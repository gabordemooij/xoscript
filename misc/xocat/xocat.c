/*
 * xocat - a tiny socat-like tool to run CLI programs (like xoscript files)
 * over TLS, for humans and agents.
 */
#define _XOPEN_SOURCE 700
#define _DEFAULT_SOURCE
#define _BSD_SOURCE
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
	if (!readable || in_eof) return 0;
	n = read(0, b + 3, len - 3 < 65535 ? len - 3 : 65535);
	if (n < 0) return 0;
	if (n == 0) { in_eof = 1; xocat_helper_put_frame(b, 'E', 0); return 3; }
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
			else if (xocat_helper_write_all(1, ibuf + ioff, ilen - ioff) < 0) return -1;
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
		pf[0].fd = sock;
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
		raw_tty = 1;
		atexit(xocat_helper_restore_tty);
		memset(&sa, 0, sizeof sa);
		sa.sa_handler = xocat_helper_on_winch;
		sigaction(SIGWINCH, &sa, NULL);
	}
	err = xocat_pump(0);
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
