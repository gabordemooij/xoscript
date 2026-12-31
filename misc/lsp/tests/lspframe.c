/*
 * Test helper for the xolsp test suite.
 *
 *   lspframe encode < session.in > framed
 *       Every line that starts with '{' or '[' is sent as one JSON-RPC
 *       message with a correct Content-Length header. A line
 *       "RAW <text>" sends <text> verbatim after unescaping \r \n \t \\
 *       and \xHH. Empty lines and lines starting with '#' are ignored.
 *       "@uri" in JSON lines is replaced by the value of the environment
 *       variable LSPFRAME_URI (if set).
 *
 *   lspframe decode < output > lines
 *       Checks the Content-Length framing of the server output strictly
 *       and prints each message body on its own line.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int hexv(int c) {
	if (c >= '0' && c <= '9') return c - '0';
	if (c >= 'a' && c <= 'f') return c - 'a' + 10;
	if (c >= 'A' && c <= 'F') return c - 'A' + 10;
	return -1;
}

static char* read_line(FILE* f, size_t* len) {
	size_t cap = 256, n = 0;
	char* buf = malloc(cap);
	int c;
	if (!buf) exit(2);
	while ((c = getc(f)) != EOF && c != '\n') {
		if (n + 2 >= cap) {
			cap *= 2;
			buf = realloc(buf, cap);
			if (!buf) exit(2);
		}
		buf[n++] = (char) c;
	}
	if (c == EOF && n == 0) { free(buf); return NULL; }
	buf[n] = '\0';
	*len = n;
	return buf;
}

static int encode(void) {
	char* line;
	size_t len;
	const char* uri = getenv("LSPFRAME_URI");
	while ((line = read_line(stdin, &len)) != NULL) {
		if (len == 0 || line[0] == '#') { free(line); continue; }
		if (strncmp(line, "RAW ", 4) == 0) {
			size_t i;
			for (i = 4; i < len; i++) {
				if (line[i] == '\\' && i + 1 < len) {
					char e = line[++i];
					if (e == 'r') putchar('\r');
					else if (e == 'n') putchar('\n');
					else if (e == 't') putchar('\t');
					else if (e == '\\') putchar('\\');
					else if (e == 'x' && i + 2 < len && hexv(line[i + 1]) >= 0 && hexv(line[i + 2]) >= 0) {
						putchar(hexv(line[i + 1]) * 16 + hexv(line[i + 2]));
						i += 2;
					} else { putchar('\\'); putchar(e); }
				} else {
					putchar(line[i]);
				}
			}
		} else {
			/* substitute @uri */
			char* out = NULL;
			const char* p = line;
			size_t total = 0, cap = len + 1;
			const char* hit;
			out = malloc(cap);
			if (!out) exit(2);
			while (uri && (hit = strstr(p, "@uri")) != NULL) {
				size_t pre = (size_t) (hit - p), ul = strlen(uri);
				while (total + pre + ul + 1 > cap) { cap *= 2; out = realloc(out, cap); if (!out) exit(2); }
				memcpy(out + total, p, pre); total += pre;
				memcpy(out + total, uri, ul); total += ul;
				p = hit + 4;
			}
			{
				size_t rest = strlen(p);
				while (total + rest + 1 > cap) { cap *= 2; out = realloc(out, cap); if (!out) exit(2); }
				memcpy(out + total, p, rest); total += rest;
			}
			printf("Content-Length: %lu\r\n\r\n", (unsigned long) total);
			fwrite(out, 1, total, stdout);
			free(out);
		}
		free(line);
	}
	return 0;
}

static int decode(void) {
	for (;;) {
		char hdr[256];
		size_t n = 0, len = 0, got;
		int c, have = 0;
		char* body;
		/* headers */
		for (;;) {
			n = 0;
			while ((c = getc(stdin)) != EOF && c != '\n') {
				if (n + 1 < sizeof(hdr)) hdr[n++] = (char) c;
			}
			if (c == EOF) {
				if (n == 0 && !have) return 0;
				printf("FRAMING ERROR: unexpected end of output in header\n");
				return 1;
			}
			if (n == 0 || hdr[n - 1] != '\r') {
				printf("FRAMING ERROR: header line not terminated by CRLF\n");
				return 1;
			}
			hdr[n - 1] = '\0';
			if (hdr[0] == '\0') break;
			if (strncmp(hdr, "Content-Length: ", 16) == 0) {
				char* end;
				len = strtoul(hdr + 16, &end, 10);
				if (*end) { printf("FRAMING ERROR: bad Content-Length\n"); return 1; }
				have = 1;
			} else {
				printf("FRAMING ERROR: unexpected header '%s'\n", hdr);
				return 1;
			}
		}
		if (!have) { printf("FRAMING ERROR: no Content-Length\n"); return 1; }
		body = malloc(len + 1);
		if (!body) return 2;
		got = fread(body, 1, len, stdin);
		if (got != len) { printf("FRAMING ERROR: short body (%lu of %lu)\n", (unsigned long) got, (unsigned long) len); free(body); return 1; }
		body[len] = '\0';
		if (memchr(body, '\n', len)) { printf("FRAMING ERROR: raw newline in body\n"); free(body); return 1; }
		fwrite(body, 1, len, stdout);
		putchar('\n');
		free(body);
	}
}

int main(int argc, char** argv) {
	if (argc == 2 && strcmp(argv[1], "encode") == 0) return encode();
	if (argc == 2 && strcmp(argv[1], "decode") == 0) return decode();
	fprintf(stderr, "usage: lspframe encode|decode\n");
	return 2;
}
