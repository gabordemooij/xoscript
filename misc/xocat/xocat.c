/*
 * xocat - a tiny socat-like tool to run CLI programs (like xoscript files)
 * over TLS, for humans and agents.
 */
#define _XOPEN_SOURCE 700
#define _DEFAULT_SOURCE
#define _BSD_SOURCE
#define _NETBSD_SOURCE /* NI_MAXHOST and cfmakeraw on NetBSD */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <fcntl.h>
#include <poll.h>
#include <signal.h>
#include <termios.h>
#include <unistd.h>
#include <netdb.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <sys/ioctl.h>
#include <sys/wait.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <tls.h>

#define XOCAT_GROUPS "X25519MLKEM768"

static void xocat_helper_errexit(const char *m) { fprintf(stderr, "xocat: %s%s%s\n", m, errno ? ": " : "", errno ? strerror(errno) : ""); exit(1); }
static void xocat_helper_nonblock(int fd) { fcntl(fd, F_SETFL, fcntl(fd, F_GETFL) | O_NONBLOCK); }
static struct tls_config *xocat_helper_tls_config(void) { //TLS 1.3 with X25519MLKEM768 only, certificate checks stay on 
	struct tls_config *cfg = tls_config_new();
	if (!cfg) xocat_helper_errexit("cannot create TLS configuration");
	if (tls_config_set_protocols(cfg, TLS_PROTOCOL_TLSv1_3) < 0
		|| tls_config_set_ecdhecurves(cfg, XOCAT_GROUPS) < 0) {
		fprintf(stderr, "xocat: %s\n", tls_config_error(cfg));
		exit(1);
	}
	return cfg;
}

static struct tls *conn = NULL;
static int sock = -1;
static volatile sig_atomic_t winch = 1; /* send window size at start too */
static unsigned char ibuf[16384], obuf[16384 + 3];
static size_t ilen, ioff, olen, ooff;
static int master = -1;
static pid_t child = -1;
static char **prog;
static unsigned char hdr[3], ctrl[8];
static size_t hlen, rem, clen;
static int raw_tty = 0, sent_hello = 0, in_eof = 0;
static struct termios saved_tio;

static void xocat_helper_get_winsize(struct winsize *ws) {
	memset(ws, 0, sizeof *ws);
	if (ioctl(0, TIOCGWINSZ, ws) < 0 || ws->ws_row == 0) { ws->ws_row = 24; ws->ws_col = 80; }
}

static void xocat_spawn(unsigned rows, unsigned cols) {
	struct winsize ws = {0};
	int slave;
	if ((master = posix_openpt(O_RDWR | O_NOCTTY)) < 0 || grantpt(master) < 0 || unlockpt(master) < 0)
		xocat_helper_errexit("cannot create pty");
	if ((slave = open(ptsname(master), O_RDWR | O_NOCTTY)) < 0) xocat_helper_errexit("cannot open pty");
	ws.ws_row = rows; ws.ws_col = cols;
	ioctl(slave, TIOCSWINSZ, &ws);
	if ((child = fork()) < 0) xocat_helper_errexit("fork");
	if (child == 0) {
		setsid();
		ioctl(slave, TIOCSCTTY, 0);
		dup2(slave, 0);
		dup2(slave, 1);
		close(slave); close(master); close(sock);
		signal(SIGPIPE, SIG_DFL);
		signal(SIGCHLD, SIG_DFL);
		execvp(prog[0], prog);
		fprintf(stderr, "xocat: cannot run %s: %s\n", prog[0], strerror(errno));
		_exit(127);
	}
	close(slave);
	xocat_helper_nonblock(master);
}

static void xocat_frame_done(void) {
	unsigned char t = hdr[0];
	hlen = 0;
	if (t == 'H' && clen >= 4 && child < 0) {
		alarm(0);
		xocat_spawn((ctrl[0] << 8) | ctrl[1], (ctrl[2] << 8) | ctrl[3]);
	} else if (t == 'W' && clen >= 4 && master >= 0) {
		struct winsize ws = {0};
		ws.ws_row = (ctrl[0] << 8) | ctrl[1];
		ws.ws_col = (ctrl[2] << 8) | ctrl[3];
		ioctl(master, TIOCSWINSZ, &ws);
	} else if (t == 'E' && master >= 0) {
		char eot = 4;
		(void)!write(master, &eot, 1);
	}
}

/* server: parse frames from the client, returns bytes consumed;
   0 means the program's stdin is full (wait for POLLOUT) */
static size_t xocat_server_deliver(unsigned char *b, size_t len) {
	size_t i = 0;
	while (i < len) {
		if (hlen < 3) {
			hdr[hlen++] = b[i++];
			if (hlen == 3) {
				rem = ((size_t)hdr[1] << 8) | hdr[2];
				clen = 0;
				if (rem == 0) xocat_frame_done();
			}
		} else if (hdr[0] == 'D') {
			size_t n = rem < len - i ? rem : len - i;
			ssize_t w = master >= 0 ? write(master, b + i, n) : (ssize_t)n;
			if (w < 0 && (errno == EAGAIN || errno == EINTR)) return i;
			if (w < 0) w = n; /* program closed stdin: drop */
			i += w; rem -= w;
			if (rem == 0) xocat_frame_done();
		} else {
			if (clen < sizeof ctrl) ctrl[clen++] = b[i];
			i++;
			if (--rem == 0) xocat_frame_done();
		}
	}
	return i;
}

static void xocat_helper_restore_tty(void) { if (raw_tty) tcsetattr(0, TCSAFLUSH, &saved_tio); }
static void xocat_helper_on_winch(int s) { (void)s; winch = 1; }
static void xocat_helper_put_frame(unsigned char *b, int type, size_t len) {
	b[0] = type; b[1] = len >> 8; b[2] = len & 255;
}

/*
 * client: "@@" typed at the start of a line uploads a local file. The
 * client asks for the path (the terminal is in normal mode meanwhile)
 * and sends the file as base64 lines, followed by XOCAT-UPLOAD-END.
 * Only keystrokes start it, the output of the server is never read.
 * "@>" receives a file: the client asks where to save it (a new file, it
 * never overwrites), sends the line XOCAT-DOWNLOAD and then looks in the
 * output for XOCAT-DOWNLOAD-BEGIN, the file as base64 and a dot. The server
 * cannot start this or choose the name.
 */
static const char b64[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
static FILE *up_file = NULL;
static FILE *dn_file = NULL;
static char dn_path[4096];
static size_t dn_match;
static unsigned dn_acc, dn_bits;
static int at_bol = 1, held_at = 0;
static struct termios raw_tio;
static unsigned char kbuf[8192];

static void xocat_upload_ask(void) {
	char path[4096];
	size_t n;
	tcsetattr(0, TCSANOW, &saved_tio);
	fprintf(stderr, "\nxocat upload (empty: cancel): ");
	if (fgets(path, sizeof path, stdin) && (n = strcspn(path, "\r\n")) > 0) {
		path[n] = 0;
		if (!(up_file = fopen(path, "rb"))) fprintf(stderr, "xocat: %s: %s\n", path, strerror(errno));
	}
	tcsetattr(0, TCSANOW, &raw_tio);
	at_bol = 1;
}

static void xocat_download_end(int ok) {
	if (ferror(dn_file)) ok = 0;
	if (fclose(dn_file) != 0) ok = 0;
	dn_file = NULL;
	if (!ok) remove(dn_path);
	fprintf(stderr, "\r\nxocat: %s\r\n", ok ? "file received" : "download failed, file removed");
}

static int xocat_download_ask(void) {
	int fd;
	if (dn_file) xocat_download_end(0);
	tcsetattr(0, TCSANOW, &saved_tio);
	fprintf(stderr, "\nxocat save as (empty: cancel): ");
	if (fgets(dn_path, sizeof dn_path, stdin) && (dn_path[strcspn(dn_path, "\r\n")] = 0, dn_path[0])) {
		if ((fd = open(dn_path, O_WRONLY | O_CREAT | O_EXCL, 0666)) < 0 || !(dn_file = fdopen(fd, "wb")))
			fprintf(stderr, "xocat: %s: %s\n", dn_path, strerror(errno));
	}
	tcsetattr(0, TCSANOW, &raw_tio);
	at_bol = 1;
	dn_match = dn_acc = dn_bits = 0;
	return dn_file != NULL;
}

/* takes the file out of the output of the program, answers what is left for the screen */
static size_t xocat_download_consume(unsigned char *b, size_t n) {
	static const char m[] = "XOCAT-DOWNLOAD-BEGIN";
	size_t i, o = 0;
	const char *p;
	for (i = 0; i < n; i++) {
		if (!dn_file) b[o++] = b[i];
		else if (dn_match < sizeof m - 1) {
			dn_match = b[i] == m[dn_match] ? dn_match + 1 : b[i] == m[0];
			b[o++] = b[i];
		}
		else if (b[i] == '\r' || b[i] == '\n' || b[i] == '=') continue;
		else if (b[i] && (p = strchr(b64, b[i]))) {
			dn_acc = dn_acc << 6 | (unsigned)(p - b64);
			if ((dn_bits += 6) >= 8) putc(dn_acc >> (dn_bits -= 8) & 255, dn_file);
		}
		else { /* a dot ends the file, anything else is an error */
			xocat_download_end(b[i] == '.');
			if (b[i] != '.') b[o++] = b[i];
		}
	}
	return o;
}

/* filters the keys: holds an "@" at the start of a line, a second one asks for a file, ">" receives one */
static size_t xocat_client_keys(const unsigned char *k, size_t n, unsigned char *out) {
	size_t i, o = 0;
	for (i = 0; i < n; i++) {
		if (held_at) {
			held_at = 0;
			if (k[i] == '@') { xocat_upload_ask(); return o; } /* the rest of this read is dropped */
			if (k[i] == '>') {
				if (!xocat_download_ask()) return o;
				memcpy(out + o, "XOCAT-DOWNLOAD\n", 15);
				return o + 15;
			}
			out[o++] = '@';
		}
		if (k[i] == '@' && at_bol) { held_at = 1; at_bol = 0; continue; }
		out[o++] = k[i];
		at_bol = (k[i] == '\r' || k[i] == '\n');
	}
	return o;
}

static size_t xocat_upload_produce(unsigned char *b, size_t len) {
	unsigned char raw[57];
	size_t o = 3, n = 0, i;
	while (o + 80 < len && (n = fread(raw, 1, sizeof raw, up_file)) > 0) {
		for (i = 0; i < n; i += 3) {
			unsigned long v = (unsigned long)raw[i] << 16 | (i + 1 < n ? raw[i + 1] << 8 : 0) | (i + 2 < n ? raw[i + 2] : 0);
			b[o++] = b64[v >> 18 & 63];
			b[o++] = b64[v >> 12 & 63];
			b[o++] = i + 1 < n ? b64[v >> 6 & 63] : '=';
			b[o++] = i + 2 < n ? b64[v & 63] : '=';
		}
		b[o++] = '\n';
	}
	if (n == 0 && o + 40 < len) {
		/* after a read error the FAILED line (no base64) makes the receiver refuse it */
		if (ferror(up_file)) { memcpy(b + o, "XOCAT-UPLOAD-FAILED\n", 20); o += 20; }
		memcpy(b + o, "XOCAT-UPLOAD-END\n", 17);
		o += 17;
		fprintf(stderr, "xocat: %s\r\n", ferror(up_file) ? "read error, upload incomplete" : "upload sent");
		fclose(up_file);
		up_file = NULL;
		at_bol = 1;
	}
	xocat_helper_put_frame(b, 'D', o - 3);
	return o;
}

static size_t xocat_client_produce(unsigned char *b, size_t len, int readable) {
	struct winsize ws;
	ssize_t n;
	if (!sent_hello) {
		xocat_helper_get_winsize(&ws);
		xocat_helper_put_frame(b, 'H', 4);
		b[3] = ws.ws_row >> 8; b[4] = ws.ws_row & 255;
		b[5] = ws.ws_col >> 8; b[6] = ws.ws_col & 255;
		sent_hello = 1; winch = 0;
		return 7;
	}
	if (winch && raw_tty) {
		winch = 0;
		xocat_helper_get_winsize(&ws);
		xocat_helper_put_frame(b, 'W', 4);
		b[3] = ws.ws_row >> 8; b[4] = ws.ws_row & 255;
		b[5] = ws.ws_col >> 8; b[6] = ws.ws_col & 255;
		return 7;
	}
	if (up_file) return xocat_upload_produce(b, len);
	if (!readable || in_eof) return 0;
	n = read(0, raw_tty ? kbuf : b + 3, raw_tty ? sizeof kbuf : (len - 3 < 65535 ? len - 3 : 65535));
	if (n < 0) return 0;
	if (n == 0) { in_eof = 1; xocat_helper_put_frame(b, 'E', 0); return 3; }
	if (raw_tty && (n = xocat_client_keys(kbuf, n, b + 3)) == 0) return up_file ? xocat_upload_produce(b, len) : 0;
	xocat_helper_put_frame(b, 'D', n);
	return n + 3;
}

static int xocat_helper_write_all(int fd, const unsigned char *b, size_t len) {
	while (len > 0) {
		ssize_t w = write(fd, b, len);
		if (w < 0 && errno == EINTR) continue;
		if (w <= 0) return -1;
		b += w; len -= w;
	}
	return 0;
}

static void xocat_helper_wait(ssize_t want) {
	struct pollfd pf;
	pf.fd = sock;
	pf.events = want == TLS_WANT_POLLOUT ? POLLOUT : POLLIN;
	while (poll(&pf, 1, -1) < 0 && errno == EINTR)
		;
}

static int xocat_handshake(void) {
	ssize_t r;
	while ((r = tls_handshake(conn)) == TLS_WANT_POLLIN || r == TLS_WANT_POLLOUT) xocat_helper_wait(r);
	return r < 0 ? -1 : 0;
}

static int xocat_pump(int server) {
	int out_closed = 0, in_ready = 0;
	for (;;) {
		struct pollfd pf[3];
		int np = 1, ip = -1, progress = 0, sock_ev = 0;
		ssize_t n;
		if (ioff < ilen) {
			if (server) n = xocat_server_deliver(ibuf + ioff, ilen - ioff);
			else if (xocat_helper_write_all(1, ibuf, xocat_download_consume(ibuf, ilen)) < 0) return -1;
			else n = ilen - ioff;
			if (n > 0) { ioff += n; progress = 1; }
		}
		if (ioff == ilen) {
			n = tls_read(conn, ibuf, sizeof ibuf);
			if (n > 0) { ilen = n; ioff = 0; progress = 1; }
			else if (n == 0) return 0;
			else if (n == TLS_WANT_POLLIN) sock_ev |= POLLIN;
			else if (n == TLS_WANT_POLLOUT) sock_ev |= POLLOUT;
			else return -1;
		}
		if (ooff == olen && !out_closed) {
			ooff = olen = 0;
			if (!server) olen = xocat_client_produce(obuf, sizeof obuf, in_ready);
			else if (in_ready && master >= 0) {
				n = read(master, obuf, sizeof obuf);
				if (n > 0) olen = n;
				else if (n == 0 || (errno != EAGAIN && errno != EINTR)) out_closed = 1;
			}
			in_ready = 0;
			if (olen) progress = 1;
		}
		if (ooff < olen) {
			n = tls_write(conn, obuf + ooff, olen - ooff);
			if (n > 0) { ooff += n; progress = 1; }
			else if (n == TLS_WANT_POLLIN) sock_ev |= POLLIN;
			else if (n == TLS_WANT_POLLOUT) sock_ev |= POLLOUT;
			else return -1;
		}
		if (out_closed && ooff == olen) {
			while ((n = tls_close(conn)) == TLS_WANT_POLLIN || n == TLS_WANT_POLLOUT)
				xocat_helper_wait(n);
			return 0;
		}
		if (progress) continue;
		/* input the program does not read yet: do not wait for more from the socket,
		 * it is ready all the time and that made this loop spin (100% CPU) */
		pf[0].fd = (ioff < ilen && !sock_ev) ? -1 : sock;
		pf[0].events = sock_ev ? sock_ev : POLLIN;
		if (server && ioff < ilen && master >= 0) {
			pf[np].fd = master; pf[np++].events = POLLOUT;
		}
		if (ooff == olen && !out_closed) {
			int fd = server ? master : (in_eof ? -1 : 0);
			if (fd >= 0) { ip = np; pf[np].fd = fd; pf[np++].events = POLLIN; }
		}
		if (poll(pf, np, -1) < 0) {
			if (errno == EINTR) continue;
			return -1;
		}
		if (ip >= 0 && (pf[ip].revents & (POLLIN | POLLHUP | POLLERR))) in_ready = 1;
	}
}

static int xocat_server_main(char **argv) {
	struct tls_config *cfg;
	struct tls *srv;
	struct addrinfo hints, *ai, *a;
	struct pollfd lfd[16];
	const char *port = getenv("XOCAT_PORT"), *cert = getenv("XOCAT_CERT"), *key = getenv("XOCAT_KEY");
	int n, i, nl = 0, one = 1, err;
	prog = argv;
	errno = 0;
	if (!port) xocat_helper_errexit("set XOCAT_PORT");
	if (!cert) xocat_helper_errexit("set XOCAT_CERT=cert.pem");
	cfg = xocat_helper_tls_config();
	if (tls_config_set_keypair_file(cfg, cert, key ? key : cert) < 0) {
		fprintf(stderr, "xocat: %s\n", tls_config_error(cfg));
		return 1;
	}
	if (!(srv = tls_server()) || tls_configure(srv, cfg) < 0) {
		fprintf(stderr, "xocat: %s\n", srv ? tls_error(srv) : "cannot create TLS server");
		return 1;
	}
	memset(&hints, 0, sizeof hints);
	hints.ai_family = AF_UNSPEC;
	hints.ai_socktype = SOCK_STREAM;
	hints.ai_flags = AI_PASSIVE;
	if ((err = getaddrinfo(getenv("XOCAT_BIND"), port, &hints, &ai))) {
		fprintf(stderr, "xocat: %s\n", gai_strerror(err));
		return 1;
	}
	for (a = ai; a && nl < 16; a = a->ai_next) {
		int s = socket(a->ai_family, a->ai_socktype, a->ai_protocol);
		if (s < 0) continue;
		setsockopt(s, SOL_SOCKET, SO_REUSEADDR, &one, sizeof one);
		if (a->ai_family == AF_INET6) setsockopt(s, IPPROTO_IPV6, IPV6_V6ONLY, &one, sizeof one);
		if (bind(s, a->ai_addr, a->ai_addrlen) < 0 || listen(s, 16) < 0) { close(s); continue; }
		lfd[nl].fd = s; lfd[nl++].events = POLLIN;
	}
	freeaddrinfo(ai);
	if (!nl) xocat_helper_errexit("cannot listen");
	signal(SIGCHLD, SIG_IGN);
	for (;;) {
		struct sockaddr_storage ss;
		socklen_t sl = sizeof ss;
		char host[NI_MAXHOST] = "?";
		if (poll(lfd, nl, -1) < 0) continue;
		for (i = 0; i < nl; i++) {
			if (!(lfd[i].revents & POLLIN)) continue;
			sl = sizeof ss;
			if ((sock = accept(lfd[i].fd, (struct sockaddr *)&ss, &sl)) < 0) continue;
			if (fork() != 0) { close(sock); continue; }
			for (n = 0; n < nl; n++) close(lfd[n].fd);
			/* a client that disappears without closing (laptop asleep, no network)
			 * is noticed by the system, otherwise its program runs forever */
			setsockopt(sock, SOL_SOCKET, SO_KEEPALIVE, &one, sizeof one);
			signal(SIGCHLD, SIG_DFL);
			alarm(30);
			getnameinfo((struct sockaddr *)&ss, sl, host, sizeof host, NULL, 0, NI_NUMERICHOST);
			fprintf(stderr, "xocat: connection from %s\n", host);
			xocat_helper_nonblock(sock);
			if (tls_accept_socket(srv, &conn, sock) < 0 || xocat_handshake() < 0)
				fprintf(stderr, "xocat: %s: %s\n", host, tls_error(conn ? conn : srv));
			else if (xocat_pump(1) < 0 && tls_error(conn))
				fprintf(stderr, "xocat: %s: %s\n", host, tls_error(conn));
			if (child > 0) kill(-child, SIGHUP);
			_exit(0);
		}
	}
}

static int xocat_client_main(const char *host) {
	struct tls_config *cfg;
	struct addrinfo hints, *ai, *a;
	unsigned char addr[16];
	const char *ca = getenv("XOCAT_CA"), *port = getenv("XOCAT_PORT");
	int err;
	errno = 0;
	if (!port) xocat_helper_errexit("set XOCAT_PORT");
	if (!ca) xocat_helper_errexit("set XOCAT_CA=file.pem (for testing: demo/cert.pem)");
	if (inet_pton(AF_INET, host, addr) == 1 || inet_pton(AF_INET6, host, addr) == 1)
		xocat_helper_errexit("use a host name, not an IP address");
	cfg = xocat_helper_tls_config();
	if (tls_config_set_ca_file(cfg, ca) < 0) {
		fprintf(stderr, "xocat: %s\n", tls_config_error(cfg));
		return 1;
	}
	if (!(conn = tls_client()) || tls_configure(conn, cfg) < 0) {
		fprintf(stderr, "xocat: %s\n", conn ? tls_error(conn) : "cannot create TLS client");
		return 1;
	}
	memset(&hints, 0, sizeof hints);
	hints.ai_family = AF_UNSPEC;
	hints.ai_socktype = SOCK_STREAM;
	if ((err = getaddrinfo(host, port, &hints, &ai))) {
		fprintf(stderr, "xocat: %s\n", gai_strerror(err));
		return 1;
	}
	for (a = ai; a; a = a->ai_next) {
		if ((sock = socket(a->ai_family, a->ai_socktype, a->ai_protocol)) < 0) continue;
		if (connect(sock, a->ai_addr, a->ai_addrlen) == 0) break;
		close(sock);
		sock = -1;
	}
	freeaddrinfo(ai);
	if (sock < 0) xocat_helper_errexit("cannot connect");
	xocat_helper_nonblock(sock);
	if (tls_connect_socket(conn, sock, host) < 0 || xocat_handshake() < 0) {
		fprintf(stderr, "xocat: %s\n", tls_error(conn));
		return 1;
	}
	if (isatty(0) && tcgetattr(0, &saved_tio) == 0) {
		struct termios t = saved_tio;
		struct sigaction sa;
		cfmakeraw(&t);
		tcsetattr(0, TCSAFLUSH, &t);
		raw_tio = t;
		raw_tty = 1;
		atexit(xocat_helper_restore_tty);
		memset(&sa, 0, sizeof sa);
		sa.sa_handler = xocat_helper_on_winch;
		sigaction(SIGWINCH, &sa, NULL);
	}
	err = xocat_pump(0);
	if (dn_file) xocat_download_end(0);
	xocat_helper_restore_tty();
	raw_tty = 0;
	if (err < 0 && tls_error(conn)) {
		fprintf(stderr, "xocat: %s\n", tls_error(conn));
		return 1;
	}
	return err < 0 ? 1 : 0;
}

int main(int argc, char **argv) {
	signal(SIGPIPE, SIG_IGN);
	if (argc >= 3 && !strcmp(argv[1], "server")) return xocat_server_main(argv + 2);
	if (argc == 3 && !strcmp(argv[1], "client")) return xocat_client_main(argv[2]);
	fprintf(stderr,
		"usage: XOCAT_PORT=n XOCAT_CERT=cert.pem XOCAT_KEY=key.pem xocat server program [args...]\n"
		"       XOCAT_PORT=n XOCAT_CA=cert.pem xocat client hostname\n");
	return 2;
}
