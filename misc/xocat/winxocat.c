/*
 * Windows client for xocat
 *
 *   set XOCAT_CA=cert.pem
 *   winxocat example.com 4433
 *
 * Environment:
 *   PORT        port, if not given on the command line
 *   XOCAT_CA    PEM file with trusted EC certificates (a self-signed server
 *               certificate itself works); the host must be a domain name,
 *               it is always checked against the certificate
 *
 * Interactive use only: stdin must be a console. It is put in VT mode
 * (UTF-8), keys go to the remote pty as they are, so echo, line editing,
 * password input and Ctrl-C are handled by the server.
 * The console size is checked every 250 ms (Windows has no SIGWINCH).
 *
 * Build: make windows (mingw-w64, just this file plus bearssl/src).
 */
#define _WIN32_WINNT 0x0600
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "bearssl.h"
static void winxocat_errexit(const char *m) { fprintf(stderr, "winxocat: %s\n", m); exit(1); }
typedef struct { unsigned char *data; size_t len; } buf_t;
typedef struct { char name[128]; buf_t der; } pem_t;
static void winxocat_helper_strappend(void *ctx, const void *data, size_t len) {
	buf_t *b = ctx;
	if (!(b->data = realloc(b->data, b->len + len))) winxocat_errexit("out of memory");
	memcpy(b->data + b->len, data, len);
	b->len += len;
}
static int winxocat_helper_pem_load(const char *path, pem_t **objs) {
	br_pem_decoder_context pc;
	buf_t file = {0};
	unsigned char tmp[4096];
	size_t r, off = 0;
	int n = 0;
	FILE *f;
	if (!path || !(f = fopen(path, "rb"))) {
		fprintf(stderr, "winxocat: cannot open %s\n", path ? path : "(missing env var)");
		exit(1);
	}
	while ((r = fread(tmp, 1, sizeof tmp, f)) > 0) winxocat_helper_strappend(&file, tmp, r);
	if (ferror(f)) winxocat_errexit("cannot read PEM file");
	fclose(f);
	winxocat_helper_strappend(&file, "\n", 1);
	br_pem_decoder_init(&pc);
	while (off < file.len) {
		off += br_pem_decoder_push(&pc, file.data + off, file.len - off);
		switch (br_pem_decoder_event(&pc)) {
		case BR_PEM_BEGIN_OBJ:
			if (!(*objs = realloc(*objs, (n + 1) * sizeof(pem_t)))) winxocat_errexit("out of memory");
			memset(&(*objs)[n], 0, sizeof(pem_t));
			snprintf((*objs)[n].name, sizeof (*objs)[n].name, "%s", br_pem_decoder_name(&pc));
			br_pem_decoder_setdest(&pc, winxocat_helper_strappend, &(*objs)[n].der);
			break;
		case BR_PEM_END_OBJ:
			n++;
			break;
		case BR_PEM_ERROR:
			fprintf(stderr, "winxocat: invalid PEM in %s\n", path);
			exit(1);
		}
	}
	free(file.data);
	return n;
}

static void* winxocat_helper_dup_mem(const void *p, size_t len) {
	void *d = malloc(len ? len : 1);
	if (!d) winxocat_errexit("out of memory");
	memcpy(d, p, len);
	return d;
}

static unsigned char iobuf[BR_SSL_BUFSIZE_BIDI];
static SOCKET sock = INVALID_SOCKET;
static SOCKET in_sock = INVALID_SOCKET;
static HANDLE hin, hout;
static DWORD saved_in, saved_out;
static UINT saved_cp, saved_outcp;
static int console = 0, sent_hello = 0;
static unsigned rows, cols;

static void winxocat_helper_get_size(unsigned *r, unsigned *c) {
	CONSOLE_SCREEN_BUFFER_INFO ci;
	*r = 24; *c = 80;
	if (GetConsoleScreenBufferInfo(hout, &ci)) {
		*r = ci.srWindow.Bottom - ci.srWindow.Top + 1;
		*c = ci.srWindow.Right - ci.srWindow.Left + 1;
	}
}

static int winxocat_helper_out_write(const unsigned char *b, size_t len) {
	while (len > 0) {
		DWORD w;
		if (!WriteFile(hout, b, (DWORD)len, &w, NULL) || w == 0) return -1;
		b += w; len -= w;
	}
	return 0;
}

static void winxocat_restore_console(void) {
	if (!console) return;
	console = 0;
	SetConsoleMode(hin, saved_in);
	SetConsoleMode(hout, saved_out);
	SetConsoleCP(saved_cp);
	SetConsoleOutputCP(saved_outcp);
}

static DWORD WINAPI winxocat_stdin_reader(LPVOID arg) {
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
	closesocket(s);
	return 0;
}

static void winxocat_start_stdin_reader(void) {
	struct sockaddr_in sa;
	int sl = sizeof sa;
	SOCKET l = socket(AF_INET, SOCK_STREAM, 0), w;
	memset(&sa, 0, sizeof sa);
	sa.sin_family = AF_INET;
	sa.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
	if (l == INVALID_SOCKET || bind(l, (struct sockaddr *)&sa, sizeof sa) || listen(l, 1)
		|| getsockname(l, (struct sockaddr *)&sa, &sl)) winxocat_errexit("cannot create stdin socket");
	w = socket(AF_INET, SOCK_STREAM, 0);
	if (w == INVALID_SOCKET || connect(w, (struct sockaddr *)&sa, sizeof sa)) winxocat_errexit("cannot connect stdin socket");
	if ((in_sock = accept(l, NULL, NULL)) == INVALID_SOCKET) winxocat_errexit("cannot accept stdin socket");
	closesocket(l);
	if (!CreateThread(NULL, 0, winxocat_stdin_reader, (LPVOID)(UINT_PTR)w, 0, NULL)) winxocat_errexit("cannot start stdin thread");
}

static void winxocat_setup_console(void) {
	hin = GetStdHandle(STD_INPUT_HANDLE);
	hout = GetStdHandle(STD_OUTPUT_HANDLE);
	if (!GetConsoleMode(hin, &saved_in) || !GetConsoleMode(hout, &saved_out))
		winxocat_errexit("stdin and stdout must be a console");
	saved_cp = GetConsoleCP();
	saved_outcp = GetConsoleOutputCP();
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleMode(hin, (saved_in & ~(ENABLE_ECHO_INPUT | ENABLE_LINE_INPUT | ENABLE_PROCESSED_INPUT))
		| ENABLE_VIRTUAL_TERMINAL_INPUT);
	SetConsoleMode(hout, saved_out | ENABLE_PROCESSED_OUTPUT | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
	console = 1;
	atexit(winxocat_restore_console);
	winxocat_start_stdin_reader();
}

static void winxocat_helper_put_frame(unsigned char *b, int type, size_t len) {
	b[0] = type; b[1] = len >> 8; b[2] = len & 255;
}

static void winxocat_helper_put_size(unsigned char *b, int type) {
	winxocat_helper_put_frame(b, type, 4);
	b[3] = rows >> 8; b[4] = rows & 255;
	b[5] = cols >> 8; b[6] = cols & 255;
}

static int winxocat_produce(unsigned char *b, size_t len, int readable) {
	unsigned r, c;
	int n;
	if (len < 16) return 0;
	if (!sent_hello) {
		winxocat_helper_get_size(&rows, &cols);
		winxocat_helper_put_size(b, 'H');
		sent_hello = 1;
		return 7;
	}
	winxocat_helper_get_size(&r, &c);
	if (r != rows || c != cols) {
		rows = r; cols = c;
		winxocat_helper_put_size(b, 'W');
		return 7;
	}
	if (!readable) return 0;
	n = recv(in_sock, (char *)b + 3, (int)(len - 3 < 65535 ? len - 3 : 65535), 0);
	if (n <= 0) return -1;
	winxocat_helper_put_frame(b, 'D', n);
	return n + 3;
}

static int winxocat_socket_console_loop(br_ssl_engine_context *eng) {
	for (;;) {
		unsigned st = br_ssl_engine_current_state(eng);
		WSAPOLLFD pf[2];
		int np = 1, ip = -1, n;
		unsigned char *b;
		size_t len;
		if (st & BR_SSL_CLOSED) return br_ssl_engine_last_error(eng);
		if (st & BR_SSL_RECVAPP) {
			b = br_ssl_engine_recvapp_buf(eng, &len);
			if (winxocat_helper_out_write(b, len) < 0) return -1;
			br_ssl_engine_recvapp_ack(eng, len);
			continue;
		}
		if (st & BR_SSL_SENDAPP) {
			b = br_ssl_engine_sendapp_buf(eng, &len);
			if ((n = winxocat_produce(b, len, 0)) > 0) {
				br_ssl_engine_sendapp_ack(eng, n);
				br_ssl_engine_flush(eng, 0);
				continue;
			}
		}
		pf[0].fd = sock;
		pf[0].events = ((st & BR_SSL_SENDREC) ? POLLOUT : 0) | ((st & BR_SSL_RECVREC) ? POLLIN : 0);
		if (st & BR_SSL_SENDAPP) {
			ip = np; pf[np].fd = in_sock; pf[np++].events = POLLIN;
		}
		if ((n = WSAPoll(pf, np, 250)) < 0) return -1;
		if (n == 0) continue;
		if (pf[0].revents & (POLLIN | POLLHUP | POLLERR)) {
			b = br_ssl_engine_recvrec_buf(eng, &len);
			n = recv(sock, (char *)b, (int)len, 0);
			if (n == 0 || (n < 0 && WSAGetLastError() != WSAEWOULDBLOCK)) return -1;
			if (n > 0) br_ssl_engine_recvrec_ack(eng, n);
			continue;
		}
		if (pf[0].revents & POLLOUT) {
			b = br_ssl_engine_sendrec_buf(eng, &len);
			n = send(sock, (const char *)b, (int)len, 0);
			if (n < 0 && WSAGetLastError() != WSAEWOULDBLOCK) return -1;
			if (n > 0) br_ssl_engine_sendrec_ack(eng, n);
			continue;
		}
		if (ip >= 0 && (pf[ip].revents & (POLLIN | POLLHUP | POLLERR))) {
			b = br_ssl_engine_sendapp_buf(eng, &len);
			if ((n = winxocat_produce(b, len, 1)) < 0) return 0;
			if (n > 0) {
				br_ssl_engine_sendapp_ack(eng, n);
				br_ssl_engine_flush(eng, 0);
			}
		}
	}
}

int main(int argc, char **argv) {
	static br_ssl_client_context cc;
	static br_x509_minimal_context xc;
	br_x509_trust_anchor *tas = NULL;
	struct addrinfo hints, *ai, *a;
	unsigned char addr[16];
	const char *host, *port, *ca = getenv("XOCAT_CA");
	int nta = 0, i, n, err;
	u_long one = 1;
	pem_t *objs = NULL;
	WSADATA wsa;
	if (argc < 2 || argc > 3) {
		fprintf(stderr, "usage: set XOCAT_CA=cert.pem\n       winxocat host [port]\n");
		return 2;
	}
	host = argv[1];
	port = argc > 2 ? argv[2] : getenv("PORT");
	if (!port) winxocat_errexit("no port given (argument or PORT)");
	if (!ca) winxocat_errexit("set XOCAT_CA=file.pem (for testing: demo\\cert.pem)");
	if (inet_pton(AF_INET, host, addr) == 1 || inet_pton(AF_INET6, host, addr) == 1)
		winxocat_errexit("use a domain name, not an IP address");
	if (WSAStartup(MAKEWORD(2, 2), &wsa)) winxocat_errexit("cannot start Winsock");
	winxocat_setup_console();
	n = winxocat_helper_pem_load(ca, &objs);
	for (i = 0; i < n; i++) {
		br_x509_decoder_context dc;
		br_x509_pkey *pk;
		br_x509_trust_anchor *ta;
		buf_t dn = {0};
		if (!strstr(objs[i].name, "CERTIFICATE")) continue;
		br_x509_decoder_init(&dc, winxocat_helper_strappend, &dn);
		br_x509_decoder_push(&dc, objs[i].der.data, objs[i].der.len);
		if (!(pk = br_x509_decoder_get_pkey(&dc)) || pk->key_type != BR_KEYTYPE_EC)
			winxocat_errexit("XOCAT_CA must contain EC certificates");
		if (!(tas = realloc(tas, (nta + 1) * sizeof *tas))) winxocat_errexit("out of memory");
		ta = &tas[nta++];
		ta->dn.data = dn.data;
		ta->dn.len = dn.len;
		ta->flags = br_x509_decoder_isCA(&dc) ? BR_X509_TA_CA : 0;
		ta->pkey = *pk;
		ta->pkey.key.ec.q = winxocat_helper_dup_mem(pk->key.ec.q, pk->key.ec.qlen);
	}
	if (!nta) winxocat_errexit("no certificates in XOCAT_CA");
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
	if (sock == INVALID_SOCKET) winxocat_errexit("cannot connect");
	ioctlsocket(sock, FIONBIO, &one);
	br_ssl_client_init_full(&cc, &xc, tas, nta);
	br_ssl_engine_set_buffer(&cc.eng, iobuf, sizeof iobuf, 1);
	br_ssl_client_reset(&cc, host, 0);
	err = winxocat_socket_console_loop(&cc.eng);
	winxocat_restore_console();
	if (err > 0) {
		fprintf(stderr, "winxocat: TLS error %d%s\n", err, err >= 32 && err < 64 ? " (certificate not accepted, see XOCAT_CA)" : "");
		return 1;
	}
	return err < 0 && !sent_hello ? 1 : 0;
}
