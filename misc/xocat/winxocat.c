#define _WIN32_WINNT 0x0600
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <tls.h>
#define WINXOCAT_GROUPS "X25519MLKEM768"
static void xocat_helper_errexit(const char *m) { fprintf(stderr, "winxocat: %s\n", m); exit(1); }
static struct tls *conn = NULL;
static SOCKET sock = INVALID_SOCKET;
static SOCKET in_sock = INVALID_SOCKET;
static HANDLE hin, hout;
static DWORD saved_in, saved_out;
static UINT saved_cp, saved_outcp;
static int console = 0, sent_hello = 0;
static unsigned rows, cols;
static unsigned char ibuf[16384], obuf[16384 + 3];
static size_t olen, ooff;
static void winxocat_helpers_get_size(unsigned *r, unsigned *c) {
	CONSOLE_SCREEN_BUFFER_INFO ci;
	*r = 24; *c = 80;
	if (GetConsoleScreenBufferInfo(hout, &ci)) {
		*r = ci.srWindow.Bottom - ci.srWindow.Top + 1;
		*c = ci.srWindow.Right - ci.srWindow.Left + 1;
	}
}
static int winxocat_helpers_out_write(const unsigned char *b, size_t len) {
	while (len > 0) {
		DWORD w;
		if (!WriteFile(hout, b, (DWORD)len, &w, NULL) || w == 0) return -1;
		b += w; len -= w;
	}
	return 0;
}

static void winxocat_helpers_restore_console(void) {
	if (!console) return;
	console = 0;
	SetConsoleMode(hin, saved_in);
	SetConsoleMode(hout, saved_out);
	SetConsoleCP(saved_cp);
	SetConsoleOutputCP(saved_outcp);
}

static DWORD WINAPI winxocat_helpers_stdin_reader(LPVOID arg) { /* stdin cannot be polled on Windows: a thread copies it to a socket */
	SOCKET s = (SOCKET)(UINT_PTR)arg;
	char b[4096];
	DWORD n;
	while (ReadFile(hin, b, sizeof b, &n, NULL) && n > 0) {
		char *p = b;
		while (n > 0) {
			int w = send(s, p, (int)n, 0);
			if (w <= 0) goto done;
			p += w; n -= w;
		}
	}
done:
	closesocket(s); /* console closed */
	return 0;
}

static void winxocat_helpers_start_stdin_reader(void) {
	struct sockaddr_in sa;
	int sl = sizeof sa;
	SOCKET l = socket(AF_INET, SOCK_STREAM, 0), w;
	memset(&sa, 0, sizeof sa);
	sa.sin_family = AF_INET;
	sa.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
	if (l == INVALID_SOCKET || bind(l, (struct sockaddr *)&sa, sizeof sa) || listen(l, 1) || getsockname(l, (struct sockaddr *)&sa, &sl)) xocat_helper_errexit("cannot create stdin socket");
	w = socket(AF_INET, SOCK_STREAM, 0);
	if (w == INVALID_SOCKET || connect(w, (struct sockaddr *)&sa, sizeof sa)) xocat_helper_errexit("cannot connect stdin socket");
	if ((in_sock = accept(l, NULL, NULL)) == INVALID_SOCKET) xocat_helper_errexit("cannot accept stdin socket");
	closesocket(l);
	if (!CreateThread(NULL, 0, winxocat_helpers_stdin_reader, (LPVOID)(UINT_PTR)w, 0, NULL)) xocat_helper_errexit("cannot start stdin thread");
}

static void winxocat_helpers_setup_console(void) {
	hin = GetStdHandle(STD_INPUT_HANDLE);
	hout = GetStdHandle(STD_OUTPUT_HANDLE);
	if (!GetConsoleMode(hin, &saved_in) || !GetConsoleMode(hout, &saved_out)) xocat_helper_errexit("stdin and stdout must be a console");
	saved_cp = GetConsoleCP();
	saved_outcp = GetConsoleOutputCP();
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleMode(hin, (saved_in & ~(ENABLE_ECHO_INPUT | ENABLE_LINE_INPUT | ENABLE_PROCESSED_INPUT)) | ENABLE_VIRTUAL_TERMINAL_INPUT);
	SetConsoleMode(hout, saved_out | ENABLE_PROCESSED_OUTPUT | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
	console = 1;
	atexit(winxocat_helpers_restore_console);
	winxocat_helpers_start_stdin_reader();
}

static ssize_t winxocat_helpers_sock_read(struct tls *t, void *b, size_t len, void *arg) {
	int n;
	(void)t; (void)arg;
	n = recv(sock, b, (int)(len < 65536 ? len : 65536), 0);
	if (n >= 0) return n;
	return WSAGetLastError() == WSAEWOULDBLOCK ? TLS_WANT_POLLIN : -1;
}

static ssize_t winxocat_helpers_sock_write(struct tls *t, const void *b, size_t len, void *arg) {
	int n;
	(void)t; (void)arg;
	n = send(sock, b, (int)(len < 65536 ? len : 65536), 0);
	if (n >= 0) return n;
	return WSAGetLastError() == WSAEWOULDBLOCK ? TLS_WANT_POLLOUT : -1;
}

static void winxocat_helpers_wait(ssize_t want) {
	WSAPOLLFD pf;
	pf.fd = sock;
	pf.events = want == TLS_WANT_POLLOUT ? POLLOUT : POLLIN;
	WSAPoll(&pf, 1, -1);
}

static void winxocat_helpers_put_frame(unsigned char *b, int type, size_t len) { b[0] = type; b[1] = len >> 8; b[2] = len & 255; }
static void winxocat_helpers_put_size(unsigned char *b, int type) {
	winxocat_helpers_put_frame(b, type, 4);
	b[3] = rows >> 8; b[4] = rows & 255;
	b[5] = cols >> 8; b[6] = cols & 255;
}

static int winxocat_produce(unsigned char *b, size_t len, int readable) {
	unsigned r, c;
	int n;
	if (!sent_hello) {
		winxocat_helpers_get_size(&rows, &cols);
		winxocat_helpers_put_size(b, 'H');
		sent_hello = 1;
		return 7;
	}
	winxocat_helpers_get_size(&r, &c);
	if (r != rows || c != cols) {
		rows = r; cols = c;
		winxocat_helpers_put_size(b, 'W');
		return 7;
	}
	if (!readable) return 0;
	n = recv(in_sock, (char *)b + 3, (int)(len - 3 < 65535 ? len - 3 : 65535), 0);
	if (n <= 0) return -1;
	winxocat_helpers_put_frame(b, 'D', n);
	return n + 3;
}

static int winxocat_handshake(void) {
	ssize_t r;
	while ((r = tls_handshake(conn)) == TLS_WANT_POLLIN || r == TLS_WANT_POLLOUT)
		winxocat_helpers_wait(r);
	return r < 0 ? -1 : 0;
}

static int winxocat_pump(void) {
	int in_ready = 0;
	for (;;) {
		WSAPOLLFD pf[2];
		int np = 1, ip = -1, progress = 0, n;
		short sock_ev = 0;
		ssize_t r;
		r = tls_read(conn, ibuf, sizeof ibuf);
		if (r > 0) {
			if (winxocat_helpers_out_write(ibuf, r) < 0) return -1;
			progress = 1;
		}
		else if (r == 0) return 0;
		else if (r == TLS_WANT_POLLIN) sock_ev |= POLLIN;
		else if (r == TLS_WANT_POLLOUT) sock_ev |= POLLOUT;
		else return -1;
		if (ooff == olen) {
			ooff = olen = 0;
			if ((n = winxocat_produce(obuf, sizeof obuf, in_ready)) < 0) return 0;
			olen = n;
			in_ready = 0;
			if (olen) progress = 1;
		}
		if (ooff < olen) {
			r = tls_write(conn, obuf + ooff, olen - ooff);
			if (r > 0) { ooff += r; progress = 1; }
			else if (r == TLS_WANT_POLLIN) sock_ev |= POLLIN;
			else if (r == TLS_WANT_POLLOUT) sock_ev |= POLLOUT;
			else return -1;
		}
		if (progress) continue;
		pf[0].fd = sock;
		pf[0].events = sock_ev ? sock_ev : POLLIN;
		if (ooff == olen) {
			ip = np; pf[np].fd = in_sock; pf[np++].events = POLLIN;
		}
		if ((n = WSAPoll(pf, np, 250)) < 0) return -1;
		if (n > 0 && ip >= 0 && (pf[ip].revents & (POLLIN | POLLHUP | POLLERR))) in_ready = 1;
	}
}

int main(int argc, char **argv) {
	struct tls_config *cfg;
	struct addrinfo hints, *ai, *a;
	unsigned char addr[16];
	const char *host, *port = getenv("XOCAT_PORT"), *ca = getenv("XOCAT_CA");
	int err;
	u_long one = 1;
	WSADATA wsa;
	if (argc != 2) {
		fprintf(stderr, "usage: set XOCAT_PORT=n\n       set XOCAT_CA=cert.pem\n       winxocat hostname\n");
		return 2;
	}
	host = argv[1];
	if (!port) xocat_helper_errexit("set XOCAT_PORT");
	if (!ca) xocat_helper_errexit("set XOCAT_CA=file.pem (for testing: demo\\cert.pem)");
	if (inet_pton(AF_INET, host, addr) == 1 || inet_pton(AF_INET6, host, addr) == 1)
		xocat_helper_errexit("use a host name, not an IP address");
	if (WSAStartup(MAKEWORD(2, 2), &wsa)) xocat_helper_errexit("cannot start Winsock");
	if (!(cfg = tls_config_new())) xocat_helper_errexit("cannot create TLS configuration"); //TLS 1.3 with X25519MLKEM768 only, certificate checks stay on 
	if (tls_config_set_protocols(cfg, TLS_PROTOCOL_TLSv1_3) < 0
		|| tls_config_set_ecdhecurves(cfg, WINXOCAT_GROUPS) < 0
		|| tls_config_set_ca_file(cfg, ca) < 0) {
		fprintf(stderr, "winxocat: %s\n", tls_config_error(cfg));
		return 1;
	}
	if (!(conn = tls_client()) || tls_configure(conn, cfg) < 0) {
		fprintf(stderr, "winxocat: %s\n", conn ? tls_error(conn) : "cannot create TLS client");
		return 1;
	}
	winxocat_helpers_setup_console();
	memset(&hints, 0, sizeof hints);
	hints.ai_family = AF_UNSPEC;
	hints.ai_socktype = SOCK_STREAM;
	if ((err = getaddrinfo(host, port, &hints, &ai))) {
		fprintf(stderr, "winxocat: %s\n", gai_strerrorA(err));
		return 1;
	}
	for (a = ai; a; a = a->ai_next) {
		if ((sock = socket(a->ai_family, a->ai_socktype, a->ai_protocol)) == INVALID_SOCKET) continue;
		if (connect(sock, a->ai_addr, (int)a->ai_addrlen) == 0) break;
		closesocket(sock);
		sock = INVALID_SOCKET;
	}
	freeaddrinfo(ai);
	if (sock == INVALID_SOCKET) xocat_helper_errexit("cannot connect");
	ioctlsocket(sock, FIONBIO, &one);
	if (tls_connect_cbs(conn, winxocat_helpers_sock_read, winxocat_helpers_sock_write, NULL, host) < 0
		|| winxocat_handshake() < 0) {
		winxocat_helpers_restore_console();
		fprintf(stderr, "winxocat: %s\n", tls_error(conn));
		return 1;
	}
	err = winxocat_pump();
	winxocat_helpers_restore_console();
	if (err < 0 && tls_error(conn)) {
		fprintf(stderr, "winxocat: %s\n", tls_error(conn));
		return 1;
	}
	return err < 0 ? 1 : 0;
}
