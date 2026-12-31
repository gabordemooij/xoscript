/*
 * xolsp: Language Server Protocol (3.17 subset) server for XOScript.
 *
 * Transport: JSON-RPC 2.0 over stdin/stdout with Content-Length framing.
 * Diagnostics come from pluggable backends (the real XOScript parser,
 * run in a child process, and/or the external linter misc/linter).
 */
#define _POSIX_C_SOURCE 200809L
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <errno.h>
#include <unistd.h>
#include <signal.h>
#include <fcntl.h>
#include "json.h"
#include "analysis.h"
#include "data.h"
#include "scan.h"
#include "proc.h"

#ifndef XOLSP_VERSION
#define XOLSP_VERSION "0.1.0"
#endif
#ifndef XOLSP_LINTER_DEFAULT
#define XOLSP_LINTER_DEFAULT ""
#endif

#define MAX_MESSAGE ((size_t) 64 << 20)   /* largest JSON-RPC message accepted */
#define MAX_DOCUMENT ((size_t) 32 << 20)  /* largest document analysed */
#define MAX_HEADER_LINE 8192
#define MAX_COMPLETIONS 2000
#define MAX_HOVER_ENTRIES 6

/* JSON-RPC error codes */
#define RPC_PARSE_ERROR      -32700
#define RPC_INVALID_REQUEST  -32600
#define RPC_METHOD_NOT_FOUND -32601
#define RPC_INVALID_PARAMS   -32602
#define RPC_NOT_INITIALIZED  -32002

/* LSP enums */
#define CIK_METHOD   2
#define CIK_VARIABLE 6
#define CIK_CLASS    7
#define CIK_KEYWORD  14
#define SK_METHOD    6
#define SK_VARIABLE  13

typedef enum { DIAG_AUTO, DIAG_PARSER, DIAG_LINTER, DIAG_BOTH } diag_mode;

typedef struct document {
	char* uri;
	char* text;
	size_t len;
	long version;
	size_t* lines;       /* byte offset of each line start */
	size_t nlines;
	xo_analysis an;
	struct document* next;
} document;

static struct {
	int initialized;
	int shutdown;
	int utf8_positions;
	int verbose;
	diag_mode mode;
	xo_linter_config linter;
	xo_kb kb;
	document* docs;
} srv;

static void logmsg(const char* fmt, const char* arg) {
	if (!srv.verbose) return;
	fprintf(stderr, "xolsp: ");
	fprintf(stderr, fmt, arg ? arg : "");
	fprintf(stderr, "\n");
}

static char* xstrndup(const char* s, size_t n) {
	char* d = malloc(n + 1);
	if (!d) return NULL;
	memcpy(d, s, n);
	d[n] = '\0';
	return d;
}

static char* xstrdup(const char* s) {
	return xstrndup(s, strlen(s));
}

/* ------------------------------------------------------------------ */
/* transport                                                           */
/* ------------------------------------------------------------------ */

static struct {
	char buf[65536];
	size_t pos, len;
	int eof;
} in;

static int in_getc(void) {
	if (in.pos >= in.len) {
		ssize_t n;
		if (in.eof) return -1;
		do { n = read(0, in.buf, sizeof(in.buf)); } while (n < 0 && errno == EINTR);
		if (n <= 0) { in.eof = 1; return -1; }
		in.pos = 0;
		in.len = (size_t) n;
	}
	return (unsigned char) in.buf[in.pos++];
}

/* Reads one header line without the line terminator; returns its length,
 * -1 at end of input. Overlong lines are truncated. */
static long in_line(char* line, size_t cap) {
	size_t n = 0;
	int c;
	for (;;) {
		c = in_getc();
		if (c < 0) return n ? (long) n : -1;
		if (c == '\n') break;
		if (n + 1 < cap) line[n++] = (char) c;
	}
	if (n > 0 && line[n - 1] == '\r') n--;
	line[n] = '\0';
	return (long) n;
}

/* Reads (or with dst NULL skips) n body bytes. Returns 0 on success. */
static int in_body(char* dst, size_t n) {
	while (n > 0) {
		size_t avail;
		if (in.pos >= in.len) {
			if (in_getc() < 0) return -1;
			in.pos--;
		}
		avail = in.len - in.pos;
		if (avail > n) avail = n;
		if (dst) { memcpy(dst, in.buf + in.pos, avail); dst += avail; }
		in.pos += avail;
		n -= avail;
	}
	return 0;
}

static int ci_prefix(const char* s, const char* prefix) {
	while (*prefix) {
		char a = *s++, b = *prefix++;
		if (a >= 'A' && a <= 'Z') a = (char) (a - 'A' + 'a');
		if (b >= 'A' && b <= 'Z') b = (char) (b - 'A' + 'a');
		if (a != b) return 0;
	}
	return 1;
}

/* Parses a Content-Length value; returns 1 if valid. */
static int parse_length(const char* v, size_t* out) {
	size_t n = 0;
	int digits = 0;
	while (*v == ' ' || *v == '\t') v++;
	while (*v >= '0' && *v <= '9') {
		if (n > ((size_t) -1) / 10 - 10) n = (size_t) -1; /* saturate */
		else n = n * 10 + (size_t) (*v - '0');
		v++;
		digits++;
	}
	while (*v == ' ' || *v == '\t') v++;
	if (!digits || *v) return 0;
	*out = n;
	return 1;
}

/* Reads the next message body. Returns 1 with a malloc'ed body, 0 for a
 * message that was skipped (too large or without length), -1 at EOF. */
static int read_message(char** body, size_t* blen) {
	char line[MAX_HEADER_LINE];
	size_t clen = 0;
	int have_len = 0, any = 0;
	*body = NULL;
	*blen = 0;
	for (;;) {
		long n = in_line(line, sizeof(line));
		char* p;
		if (n < 0) return -1;
		if (n == 0) {
			if (!any) continue; /* stray blank line between messages */
			break;
		}
		any = 1;
		p = line;
		/* resynchronise when garbage precedes a header on the same line */
		if (!ci_prefix(p, "content-length:") && !ci_prefix(p, "content-type:")) {
			char* q = strstr(p, "Content-Length:");
			if (q) p = q;
		}
		if (ci_prefix(p, "content-length:")) {
			have_len = parse_length(p + strlen("content-length:"), &clen);
			if (!have_len) logmsg("invalid Content-Length header: %s", p);
		}
	}
	if (!have_len) {
		logmsg("message without valid Content-Length skipped%s", NULL);
		return 0;
	}
	if (clen > MAX_MESSAGE) {
		logmsg("message too large, skipped%s", NULL);
		if (in_body(NULL, clen) != 0) return -1;
		return 0;
	}
	*body = malloc(clen + 1);
	if (!*body) {
		if (in_body(NULL, clen) != 0) return -1;
		return 0;
	}
	if (in_body(*body, clen) != 0) {
		free(*body);
		*body = NULL;
		return -1;
	}
	(*body)[clen] = '\0';
	*blen = clen;
	return 1;
}

static void send_raw(strbuf* sb) {
	char hdr[64];
	int n;
	if (sb->oom || !sb->data) return;
	n = snprintf(hdr, sizeof(hdr), "Content-Length: %lu\r\n\r\n", (unsigned long) sb->len);
	if (xo_write_all(1, hdr, (size_t) n) != 0 || xo_write_all(1, sb->data, sb->len) != 0) {
		/* the client is gone */
		xo_linter_cleanup();
		_exit(1);
	}
}

static void begin_response(strbuf* sb, const json_value* id) {
	sb_init(sb);
	sb_puts(sb, "{\"jsonrpc\":\"2.0\",\"id\":");
	sb_json_value(sb, id);
	sb_puts(sb, ",\"result\":");
}

static void end_message(strbuf* sb) {
	sb_putc(sb, '}');
	send_raw(sb);
	sb_free(sb);
}

static void send_error(const json_value* id, int code, const char* message) {
	strbuf sb;
	sb_init(&sb);
	sb_puts(&sb, "{\"jsonrpc\":\"2.0\",\"id\":");
	sb_json_value(&sb, id);
	sb_printf(&sb, ",\"error\":{\"code\":%d,\"message\":", code);
	sb_json_str(&sb, message);
	sb_puts(&sb, "}}");
	send_raw(&sb);
	sb_free(&sb);
}

static void send_null_result(const json_value* id) {
	strbuf sb;
	begin_response(&sb, id);
	sb_puts(&sb, "null");
	end_message(&sb);
}

/* ------------------------------------------------------------------ */
/* documents and positions                                             */
/* ------------------------------------------------------------------ */

static void doc_index_lines(document* d) {
	size_t i, n = 1;
	for (i = 0; i < d->len; i++) if (d->text[i] == '\n') n++;
	free(d->lines);
	d->lines = malloc(n * sizeof(size_t));
	d->nlines = 0;
	if (!d->lines) return;
	d->lines[d->nlines++] = 0;
	for (i = 0; i < d->len; i++) if (d->text[i] == '\n') d->lines[d->nlines++] = i + 1;
}

static size_t line_end(const document* d, size_t line) {
	size_t e = (line + 1 < d->nlines) ? d->lines[line + 1] - 1 : d->len;
	if (e > d->lines[line] && d->text[e - 1] == '\r') e--;
	return e;
}

/* Size of the UTF-8 sequence at p (1 for invalid bytes). */
static size_t u8len(const char* p, size_t avail) {
	unsigned char c = (unsigned char) p[0];
	size_t n = 1, k;
	if (c >= 0xF0 && c < 0xF8) n = 4;
	else if (c >= 0xE0) n = 3;
	else if (c >= 0xC0) n = 2;
	if (c >= 0xF8) n = 1;
	if (n > avail) return 1;
	for (k = 1; k < n; k++) if (((unsigned char) p[k] & 0xC0) != 0x80) return 1;
	return n;
}

static size_t units_of(size_t bytes) {
	if (srv.utf8_positions) return bytes;
	return bytes == 4 ? 2 : 1;
}

static size_t line_of(const document* d, size_t off) {
	size_t lo = 0, hi = d->nlines;
	if (!d->lines || d->nlines == 0) return 0;
	while (hi - lo > 1) {
		size_t mid = (lo + hi) / 2;
		if (d->lines[mid] <= off) lo = mid; else hi = mid;
	}
	return lo;
}

static void offset_to_pos(const document* d, size_t off, size_t* line, size_t* ch) {
	size_t l, i, units = 0;
	if (off > d->len) off = d->len;
	if (!d->lines) { *line = 0; *ch = 0; return; }
	l = line_of(d, off);
	for (i = d->lines[l]; i < off; ) {
		size_t n = u8len(d->text + i, d->len - i);
		if (i + n > off) n = off - i;
		units += units_of(n);
		i += n;
	}
	*line = l;
	*ch = units;
}

static size_t pos_to_offset(const document* d, long line, long ch) {
	size_t i, e, units = 0;
	if (!d->lines || line < 0) return 0;
	if ((size_t) line >= d->nlines) return d->len;
	i = d->lines[line];
	e = line_end(d, (size_t) line);
	while (i < e && ch > 0 && units < (size_t) ch) {
		size_t n = u8len(d->text + i, e - i);
		units += units_of(n);
		i += n;
	}
	return i;
}

static document* doc_find(const char* uri) {
	document* d;
	for (d = srv.docs; d; d = d->next) if (strcmp(d->uri, uri) == 0) return d;
	return NULL;
}

static void doc_free(document* d) {
	free(d->uri);
	free(d->text);
	free(d->lines);
	xo_analysis_free(&d->an);
	free(d);
}

static int hexv(char c) {
	if (c >= '0' && c <= '9') return c - '0';
	if (c >= 'a' && c <= 'f') return c - 'a' + 10;
	if (c >= 'A' && c <= 'F') return c - 'A' + 10;
	return -1;
}

/* Decoded file system path of a file:// URI (malloc'ed), or NULL. */
static char* uri_path(const char* uri) {
	const char* p;
	char* out;
	size_t n = 0;
	if (strncmp(uri, "file://", 7) != 0) return NULL;
	p = uri + 7;
	if (*p != '/') { p = strchr(p, '/'); if (!p) return NULL; }
	out = malloc(strlen(p) + 1);
	if (!out) return NULL;
	while (*p && *p != '?' && *p != '#') {
		if (*p == '%' && hexv(p[1]) >= 0 && hexv(p[2]) >= 0) {
			char c = (char) (hexv(p[1]) * 16 + hexv(p[2]));
			if (c == '\0') c = '_';
			out[n++] = c;
			p += 3;
		} else {
			out[n++] = *p++;
		}
	}
	out[n] = '\0';
	return out;
}

static char* uri_basename(const char* uri) {
	char* path = uri_path(uri);
	const char* b;
	char* r;
	if (!path) {
		b = strrchr(uri, '/');
		return xstrdup(b ? b + 1 : uri);
	}
	b = strrchr(path, '/');
	r = xstrdup(b ? b + 1 : path);
	free(path);
	return r;
}

static char* uri_dirname(const char* uri) {
	char* path = uri_path(uri);
	char* slash;
	if (!path) return NULL;
	slash = strrchr(path, '/');
	if (slash && slash != path) *slash = '\0';
	else if (slash) slash[1] = '\0';
	return path;
}

/* ------------------------------------------------------------------ */
/* analysis and diagnostics                                            */
/* ------------------------------------------------------------------ */

static int is_blank(char c) {
	return c == ' ' || c == '\t' || c == '\r' || c == '\n';
}

/* Byte offset of a code point column in a line. */
static size_t col_to_offset(const document* d, size_t line, int col) {
	size_t i = d->lines[line], e = line_end(d, line);
	while (i < e && col > 0) {
		i += u8len(d->text + i, e - i);
		col--;
	}
	return i;
}

static void diag_range(const document* d, const xo_diag* g, size_t* s, size_t* e) {
	size_t line;
	if (!d->lines || d->nlines == 0) { *s = *e = 0; return; }
	if (g->has_offsets && g->start <= g->end && g->end <= d->len) {
		size_t l1 = line_of(d, g->start);
		if (g->line < 0 || (size_t) g->line == l1 || g->start == d->len) {
			size_t le = line_end(d, l1);
			*s = g->start;
			*e = g->end;
			/* a range must not run over several lines for a token error */
			if (line_of(d, *e) != l1) *e = le;
			if (*s == *e) {
				/* the parser looked ahead: mark the next token on the line,
				 * or the last character before the position */
				size_t k = *s;
				while (k < le && is_blank(d->text[k])) k++;
				if (k < le) {
					*s = k;
					*e = k;
					while (*e < le && !is_blank(d->text[*e])) *e += u8len(d->text + *e, le - *e);
				} else if (*s > d->lines[l1]) {
					size_t b = *s;
					while (b > d->lines[l1] && is_blank(d->text[b - 1])) b--;
					if (b > d->lines[l1]) {
						*e = b;
						*s = b - 1;
						while (*s > d->lines[l1] && ((unsigned char) d->text[*s] & 0xC0) == 0x80) *s -= 1;
					}
				}
			}
			return;
		}
	}
	line = g->line < 0 ? 0 : (size_t) g->line;
	if (line >= d->nlines) line = d->nlines - 1;
	if (g->col >= 0) {
		size_t le = line_end(d, line);
		*s = col_to_offset(d, line, g->col);
		*e = *s;
		while (*e < le && !is_blank(d->text[*e]) && d->text[*e] != '.' && d->text[*e] != ':') *e += 1;
		if (*e == *s && *e < le) *e += u8len(d->text + *e, le - *e);
		return;
	}
	*s = d->lines[line];
	*e = line_end(d, line);
	while (*s < *e && is_blank(d->text[*s])) *s += 1;
	while (*e > *s && is_blank(d->text[*e - 1])) *e -= 1;
}

static void put_position(strbuf* sb, const document* d, size_t off) {
	size_t line, ch;
	offset_to_pos(d, off, &line, &ch);
	sb_printf(sb, "{\"line\":%lu,\"character\":%lu}", (unsigned long) line, (unsigned long) ch);
}

static void put_range(strbuf* sb, const document* d, size_t s, size_t e) {
	sb_puts(sb, "{\"start\":");
	put_position(sb, d, s);
	sb_puts(sb, ",\"end\":");
	put_position(sb, d, e);
	sb_putc(sb, '}');
}

static void publish(document* d, int clear) {
	strbuf sb;
	size_t i;
	sb_init(&sb);
	sb_puts(&sb, "{\"jsonrpc\":\"2.0\",\"method\":\"textDocument/publishDiagnostics\",\"params\":{\"uri\":");
	sb_json_str(&sb, d->uri);
	if (!clear) sb_printf(&sb, ",\"version\":%ld", d->version);
	sb_puts(&sb, ",\"diagnostics\":[");
	for (i = 0; !clear && i < d->an.ndiags; i++) {
		const xo_diag* g = &d->an.diags[i];
		size_t s, e, ml;
		diag_range(d, g, &s, &e);
		if (i) sb_putc(&sb, ',');
		sb_puts(&sb, "{\"range\":");
		put_range(&sb, d, s, e);
		sb_printf(&sb, ",\"severity\":%d", g->severity);
		if (g->code) { sb_puts(&sb, ",\"code\":"); sb_json_str(&sb, g->code); }
		sb_puts(&sb, ",\"source\":");
		sb_json_str(&sb, g->source ? g->source : "xoscript");
		sb_puts(&sb, ",\"message\":");
		ml = g->message ? strlen(g->message) : 0;
		while (ml > 0 && is_blank(g->message[ml - 1])) ml--;
		sb_json_strn(&sb, g->message ? g->message : "", ml);
		sb_putc(&sb, '}');
	}
	sb_puts(&sb, "]}}");
	send_raw(&sb);
	sb_free(&sb);
}

static void analyze(document* d) {
	char* name = uri_basename(d->uri);
	char* dir = uri_dirname(d->uri);
	xo_analysis fresh;
	xo_analysis_init(&fresh);
	if (d->len > MAX_DOCUMENT) {
		xo_diag* g = xo_analysis_add_diag(&fresh);
		if (g) {
			g->line = 0;
			g->severity = XO_SEV_WARNING;
			g->source = xstrdup("xolsp");
			g->message = xstrdup("xolsp: document too large, not analysed");
		}
	} else {
		xo_parse_backend_run(d->text, d->len, name ? name : "document", &fresh);
		if (srv.mode != DIAG_PARSER && xo_linter_available(&srv.linter)) {
			xo_analysis lint;
			xo_analysis_init(&lint);
			if (xo_linter_backend_run(&srv.linter, d->text, d->len, name, dir, &lint) == 1) {
				size_t i;
				if (srv.mode != DIAG_BOTH) xo_analysis_clear_diags(&fresh);
				for (i = 0; i < lint.ndiags; i++) {
					xo_diag* g = xo_analysis_add_diag(&fresh);
					if (!g) break;
					*g = lint.diags[i];
					memset(&lint.diags[i], 0, sizeof(xo_diag));
				}
			} else if (srv.mode == DIAG_LINTER) {
				xo_diag* g = xo_analysis_add_diag(&fresh);
				if (g) {
					g->line = 0;
					g->severity = XO_SEV_WARNING;
					g->source = xstrdup("xolsp");
					g->message = xstrdup("xolsp: the linter could not be run, showing parser diagnostics");
				}
			}
			xo_analysis_free(&lint);
		}
	}
	xo_analysis_free(&d->an);
	d->an = fresh;
	free(name);
	free(dir);
}

/* ------------------------------------------------------------------ */
/* knowledge lookups                                                   */
/* ------------------------------------------------------------------ */

static int word_eq(const char* text, size_t s, size_t e, const char* w) {
	size_t n = strlen(w);
	return e - s == n && memcmp(text + s, w, n) == 0;
}

static const xo_var* doc_var(const document* d, const char* text, size_t s, size_t e) {
	size_t i;
	const xo_var* found = NULL;
	for (i = 0; i < d->an.nvars; i++) {
		if (word_eq(text, s, e, d->an.vars[i].name)) {
			found = &d->an.vars[i];
			if (found->parent) return found;
		}
	}
	return found;
}

/* Object index for a receiver name (built-in, library or a document
 * variable made from one), -1 if unknown. */
static int resolve_name(const document* d, const char* name, size_t n, int depth) {
	int o = xo_kb_find(&srv.kb, name, n);
	size_t i;
	if (o >= 0 || depth > 8) return o;
	for (i = 0; i < d->an.nvars; i++) {
		const xo_var* v = &d->an.vars[i];
		if (strlen(v->name) == n && memcmp(v->name, name, n) == 0 && v->parent) {
			if (strlen(v->parent) == n && memcmp(v->parent, name, n) == 0) continue;
			o = resolve_name(d, v->parent, strlen(v->parent), depth + 1);
			if (o >= 0) return o;
		}
	}
	return -1;
}

typedef enum { CTX_NONE, CTX_RECEIVER, CTX_MESSAGE } ctx_kind;

typedef struct {
	ctx_kind kind;
	int object;            /* receiver object, -1 unknown */
	size_t recv_s, recv_e; /* receiver word (for document methods), 0/0 if none */
	int is_self;
} msg_ctx;

static void context_of(const document* d, const scan_ctx* sc, msg_ctx* mc) {
	const tk* p = &sc->prev;
	const char* t = d->text;
	memset(mc, 0, sizeof(*mc));
	mc->object = -1;
	switch (p->kind) {
		case TK_NONE: case TK_DOT: case TK_BLOCK_OPEN: case TK_PAREN_OPEN:
		case TK_ASSIGN: case TK_RETURN: case TK_COLON:
			mc->kind = CTX_RECEIVER;
			return;
		case TK_CHAIN: case TK_PAREN_CLOSE:
			mc->kind = CTX_MESSAGE;
			return;
		case TK_STRING:
			mc->kind = CTX_MESSAGE;
			mc->object = xo_kb_find(&srv.kb, xo_tokens.string_object, strlen(xo_tokens.string_object));
			return;
		case TK_NUMBER:
			mc->kind = CTX_MESSAGE;
			mc->object = xo_kb_find(&srv.kb, xo_tokens.number_object, strlen(xo_tokens.number_object));
			return;
		case TK_BLOCK_CLOSE:
			mc->kind = CTX_MESSAGE;
			mc->object = xo_kb_find(&srv.kb, xo_tokens.function_object, strlen(xo_tokens.function_object));
			return;
		case TK_WORD:
			if (word_eq(t, p->start, p->end, xo_tokens.var_word) || word_eq(t, p->start, p->end, xo_tokens.own_word)) {
				mc->kind = CTX_NONE; /* naming a variable or property */
				return;
			}
			/* a block parameter (:name) */
			if (sc->prev2.kind == TK_COLON && sc->prev2.end == p->start) {
				mc->kind = CTX_MESSAGE;
				return;
			}
			mc->kind = CTX_MESSAGE;
			mc->recv_s = p->start;
			mc->recv_e = p->end;
			mc->is_self = word_eq(t, p->start, p->end, xo_tokens.self_word);
			mc->object = resolve_name(d, t + p->start, p->end - p->start, 0);
			return;
		default:
			mc->kind = CTX_NONE;
	}
}

/* ------------------------------------------------------------------ */
/* completion                                                          */
/* ------------------------------------------------------------------ */

typedef struct {
	strbuf* sb;
	int count;
	const char** seen;
	size_t nseen, capseen;
	const char* prefix;
	size_t plen;
} comp_out;

static int ascii_lower(int c) {
	return (c >= 'A' && c <= 'Z') ? c - 'A' + 'a' : c;
}

static int prefix_match(const char* label, const char* prefix, size_t plen) {
	size_t i;
	for (i = 0; i < plen; i++) {
		if (!label[i]) return 0;
		if (ascii_lower((unsigned char) label[i]) != ascii_lower((unsigned char) prefix[i])) return 0;
	}
	return 1;
}

static int comp_seen(comp_out* co, const char* label) {
	size_t i;
	for (i = 0; i < co->nseen; i++) if (strcmp(co->seen[i], label) == 0) return 1;
	if (co->nseen == co->capseen) {
		size_t ncap = co->capseen ? co->capseen * 2 : 128;
		const char** na = realloc((void*) co->seen, ncap * sizeof(char*));
		if (!na) return 1;
		co->seen = na;
		co->capseen = ncap;
	}
	co->seen[co->nseen++] = label;
	return 0;
}

static void put_doc_markdown(strbuf* sb, const char* title, const char* doc) {
	strbuf md;
	sb_init(&md);
	if (title && title[0]) { sb_puts(&md, title); }
	if (doc && doc[0]) {
		const char* nl = strchr(doc, '\n');
		size_t first = nl ? (size_t) (nl - doc) : strlen(doc);
		if (md.len) sb_puts(&md, "\n\n");
		if (doc[0] == '[') {
			sb_puts(&md, "```\n");
			sb_putn(&md, doc, first);
			sb_puts(&md, "\n```");
			if (nl) { sb_puts(&md, "\n"); sb_puts(&md, nl + 1); }
		} else {
			sb_puts(&md, doc);
		}
	}
	sb_puts(sb, "{\"kind\":\"markdown\",\"value\":");
	sb_json_strn(sb, md.data ? md.data : "", md.len);
	sb_putc(sb, '}');
	sb_free(&md);
}

static void comp_item(comp_out* co, const char* label, int kind, const char* detail, const char* title, const char* doc) {
	if (co->count >= MAX_COMPLETIONS) return;
	if (!prefix_match(label, co->prefix, co->plen)) return;
	if (comp_seen(co, label)) return;
	if (co->count) sb_putc(co->sb, ',');
	sb_puts(co->sb, "{\"label\":");
	sb_json_str(co->sb, label);
	sb_printf(co->sb, ",\"kind\":%d", kind);
	if (detail && detail[0]) { sb_puts(co->sb, ",\"detail\":"); sb_json_str(co->sb, detail); }
	if ((doc && doc[0]) || (title && title[0])) {
		sb_puts(co->sb, ",\"documentation\":");
		put_doc_markdown(co->sb, title, doc);
	}
	sb_putc(co->sb, '}');
	co->count++;
}

static void comp_object_methods(comp_out* co, int o) {
	int depth = 0;
	char detail[256];
	while (o >= 0 && depth++ < 64) {
		const xo_kb_object* ob = &srv.kb.objects[o];
		size_t i;
		snprintf(detail, sizeof(detail), "%s (%s)", ob->name, xo_origin_name(ob->origin));
		for (i = 0; i < ob->nmethods; i++) comp_item(co, ob->methods[i].sel, CIK_METHOD, detail, NULL, ob->methods[i].doc);
		o = ob->parent;
	}
}

static void comp_doc_methods(comp_out* co, const document* d, const msg_ctx* mc) {
	size_t i;
	char detail[300];
	for (i = 0; i < d->an.nmethods; i++) {
		const xo_method* m = &d->an.methods[i];
		int match = 1;
		if (mc->recv_e > mc->recv_s && !mc->is_self) {
			match = word_eq(d->text, mc->recv_s, mc->recv_e, m->recv);
			/* also methods of the object a variable was made from */
			if (!match && mc->object >= 0) {
				match = strcmp(m->recv, srv.kb.objects[mc->object].name) == 0;
			}
		}
		if (!match) continue;
		snprintf(detail, sizeof(detail), "%s (this document)", m->recv);
		comp_item(co, m->sel, CIK_METHOD, detail, NULL, NULL);
	}
}

static void handle_completion(const json_value* id, const json_value* params) {
	const char* uri = json_string(json_path(params, "textDocument.uri"));
	long line = 0, ch = 0;
	document* d = uri ? doc_find(uri) : NULL;
	strbuf sb;
	comp_out co;
	scan_ctx sc;
	msg_ctx mc;
	size_t off, i;
	if (!uri || !json_int(json_path(params, "position.line"), &line) ||
		!json_int(json_path(params, "position.character"), &ch)) {
		send_error(id, RPC_INVALID_PARAMS, "textDocument and position required");
		return;
	}
	begin_response(&sb, id);
	sb_puts(&sb, "{\"isIncomplete\":false,\"items\":[");
	memset(&co, 0, sizeof(co));
	co.sb = &sb;
	if (d) {
		off = pos_to_offset(d, line, ch);
		scan_at(d->text, d->len, off, &sc);
		if (!sc.in_string && !sc.in_comment) {
			co.prefix = d->text + sc.cur.start;
			co.plen = (sc.cur.kind == TK_WORD && off > sc.cur.start) ? off - sc.cur.start : 0;
			context_of(d, &sc, &mc);
			if (mc.kind == CTX_RECEIVER) {
				for (i = 0; i < d->an.nvars; i++) {
					/* skip the word being typed itself */
					if (d->an.vars[i].start == sc.cur.start && sc.cur.kind == TK_WORD) continue;
					comp_item(&co, d->an.vars[i].name, CIK_VARIABLE,
						d->an.vars[i].parent ? d->an.vars[i].parent : "variable", NULL, NULL);
				}
				comp_item(&co, xo_tokens.self_word, CIK_KEYWORD, "keyword", NULL, NULL);
				comp_item(&co, xo_tokens.own_word, CIK_KEYWORD, "keyword", NULL, NULL);
				comp_item(&co, xo_tokens.var_word, CIK_KEYWORD, "declare a variable", NULL, NULL);
				for (i = 0; i < srv.kb.nobjects; i++) {
					const xo_kb_object* ob = &srv.kb.objects[i];
					char detail[128];
					snprintf(detail, sizeof(detail), "%s object", xo_origin_name(ob->origin));
					comp_item(&co, ob->name, CIK_CLASS, detail, NULL, NULL);
				}
			} else if (mc.kind == CTX_MESSAGE) {
				comp_doc_methods(&co, d, &mc);
				if (mc.object >= 0 && !mc.is_self) {
					comp_object_methods(&co, mc.object);
				} else {
					for (i = 0; i < srv.kb.nobjects; i++) comp_object_methods(&co, (int) i);
				}
			}
		}
	}
	sb_puts(&sb, "]}");
	end_message(&sb);
	free((void*) co.seen);
}

/* ------------------------------------------------------------------ */
/* hover and definition                                                */
/* ------------------------------------------------------------------ */

/* The word at the position including a directly following ':' (keyword
 * message part). Returns 0 if there is none. */
static int word_at(const document* d, const json_value* params, scan_ctx* sc, size_t* ws, size_t* we, size_t* wkey) {
	long line = 0, ch = 0;
	size_t off;
	if (!json_int(json_path(params, "position.line"), &line) ||
		!json_int(json_path(params, "position.character"), &ch)) return -1;
	off = pos_to_offset(d, line, ch);
	scan_at(d->text, d->len, off, sc);
	if (sc->in_string || sc->in_comment || sc->cur.kind != TK_WORD) return 0;
	*ws = sc->cur.start;
	*we = sc->cur.end;
	*wkey = *we;
	if (*we < d->len && d->text[*we] == ':') *wkey = *we + 1;
	return 1;
}

/* Does selector sel contain the keyword part word (with colon) or equal it? */
static int sel_matches(const char* sel, const char* w, size_t wl) {
	size_t sl = strlen(sel);
	const char* p;
	if (sl == wl && memcmp(sel, w, wl) == 0) return 2;
	if (wl == 0 || w[wl - 1] != ':') return 0;
	if (sl > wl && memcmp(sel, w, wl) == 0) return 1;
	for (p = strchr(sel, ':'); p && p[1]; p = strchr(p + 1, ':')) {
		if (strlen(p + 1) >= wl && memcmp(p + 1, w, wl) == 0) return 1;
	}
	return 0;
}

static void hover_object(strbuf* md, int o) {
	const xo_kb_object* ob = &srv.kb.objects[o];
	sb_puts(md, "**");
	sb_puts(md, ob->name);
	sb_puts(md, "** — ");
	sb_puts(md, xo_origin_name(ob->origin));
	sb_puts(md, " object");
	if (ob->parent >= 0) {
		sb_puts(md, ", inherits from **");
		sb_puts(md, srv.kb.objects[ob->parent].name);
		sb_puts(md, "**");
	}
	sb_printf(md, "\n\n%lu messages", (unsigned long) ob->nmethods);
}

static void handle_hover(const json_value* id, const json_value* params) {
	const char* uri = json_string(json_path(params, "textDocument.uri"));
	document* d = uri ? doc_find(uri) : NULL;
	scan_ctx sc;
	size_t ws, we, wk;
	strbuf md, sb;
	int r, o;
	const xo_var* v;
	if (!uri) { send_error(id, RPC_INVALID_PARAMS, "textDocument required"); return; }
	if (!d) { send_null_result(id); return; }
	r = word_at(d, params, &sc, &ws, &we, &wk);
	if (r < 0) { send_error(id, RPC_INVALID_PARAMS, "position required"); return; }
	if (r == 0) { send_null_result(id); return; }
	sb_init(&md);
	o = xo_kb_find(&srv.kb, d->text + ws, we - ws);
	v = doc_var(d, d->text, ws, we);
	if (o >= 0 && wk == we) {
		hover_object(&md, o);
	} else if (v && wk == we) {
		size_t line, ch;
		offset_to_pos(d, v->start, &line, &ch);
		sb_puts(&md, "variable **");
		sb_puts(&md, v->name);
		sb_puts(&md, "**");
		if (v->parent) { sb_puts(&md, " (");
			sb_puts(&md, v->parent);
			sb_puts(&md, ")"); }
		sb_printf(&md, "\n\ndeclared on line %lu", (unsigned long) line + 1);
	} else {
		msg_ctx mc;
		char* w = xstrndup(d->text + ws, wk - ws);
		size_t wl = wk - ws, i;
		int shown = 0, pass;
		context_of(d, &sc, &mc);
		if (w && mc.kind == CTX_MESSAGE) {
			for (i = 0; i < d->an.nmethods && shown < MAX_HOVER_ENTRIES; i++) {
				const xo_method* m = &d->an.methods[i];
				size_t line, ch;
				if (!sel_matches(m->sel, w, wl)) continue;
				offset_to_pos(d, m->sel_start, &line, &ch);
				if (shown++) sb_puts(&md, "\n\n---\n\n");
				sb_printf(&md, "**%s** ", m->recv);
				sb_puts(&md, "`");
				sb_puts(&md, m->sel);
				sb_printf(&md, "` — defined in this document on line %lu", (unsigned long) line + 1);
			}
			/* exact selector matches first, then keyword parts */
			for (pass = 2; pass >= 1; pass--) {
				size_t from = 0, to = srv.kb.nobjects;
				for (i = from; i < to && shown < MAX_HOVER_ENTRIES; i++) {
					int oi = (int) i, depth = 0;
					size_t k;
					if (mc.object >= 0 && !mc.is_self) {
						/* only the receiver chain */
						if (i > 0) break;
						oi = mc.object;
					}
					while (oi >= 0 && depth++ < 64 && shown < MAX_HOVER_ENTRIES) {
						const xo_kb_object* ob = &srv.kb.objects[oi];
						for (k = 0; k < ob->nmethods && shown < MAX_HOVER_ENTRIES; k++) {
							if (sel_matches(ob->methods[k].sel, w, wl) != pass) continue;
							if (shown++) sb_puts(&md, "\n\n---\n\n");
							sb_printf(&md, "**%s** `", ob->name);
							sb_puts(&md, ob->methods[k].sel);
							sb_puts(&md, "`");
							if (ob->origin != XO_ORIGIN_CORE) { sb_puts(&md, " ("); sb_puts(&md, xo_origin_name(ob->origin)); sb_puts(&md, ")"); }
							if (ob->methods[k].doc[0]) {
								const char* doc = ob->methods[k].doc;
								const char* nl = strchr(doc, '\n');
								size_t first = nl ? (size_t) (nl - doc) : strlen(doc);
								sb_puts(&md, "\n\n");
								if (doc[0] == '[') { sb_puts(&md, "```\n"); sb_putn(&md, doc, first); sb_puts(&md, "\n```"); if (nl) { sb_puts(&md, "\n"); sb_puts(&md, nl + 1); } }
								else sb_puts(&md, doc);
							}
						}
						if (!(mc.object >= 0 && !mc.is_self)) break;
						oi = ob->parent;
					}
				}
			}
		}
		free(w);
	}
	if (md.len == 0) {
		sb_free(&md);
		send_null_result(id);
		return;
	}
	begin_response(&sb, id);
	sb_puts(&sb, "{\"contents\":{\"kind\":\"markdown\",\"value\":");
	sb_json_strn(&sb, md.data, md.len);
	sb_puts(&sb, "},\"range\":");
	put_range(&sb, d, ws, we);
	sb_putc(&sb, '}');
	end_message(&sb);
	sb_free(&md);
}

static void put_location(strbuf* sb, const document* d, size_t s, size_t e) {
	sb_puts(sb, "{\"uri\":");
	sb_json_str(sb, d->uri);
	sb_puts(sb, ",\"range\":");
	put_range(sb, d, s, e);
	sb_putc(sb, '}');
}

static void handle_definition(const json_value* id, const json_value* params) {
	const char* uri = json_string(json_path(params, "textDocument.uri"));
	document* d = uri ? doc_find(uri) : NULL;
	scan_ctx sc;
	size_t ws, we, wk, i;
	strbuf sb;
	int r, n = 0;
	char* w;
	if (!uri) { send_error(id, RPC_INVALID_PARAMS, "textDocument required"); return; }
	if (!d) { send_null_result(id); return; }
	r = word_at(d, params, &sc, &ws, &we, &wk);
	if (r < 0) { send_error(id, RPC_INVALID_PARAMS, "position required"); return; }
	if (r == 0) { send_null_result(id); return; }
	w = xstrndup(d->text + ws, wk - ws);
	if (!w) { send_null_result(id); return; }
	begin_response(&sb, id);
	sb_putc(&sb, '[');
	if (wk == we) {
		for (i = 0; i < d->an.nvars; i++) {
			const xo_var* v = &d->an.vars[i];
			if (!word_eq(d->text, ws, we, v->name)) continue;
			if (n++) sb_putc(&sb, ',');
			put_location(&sb, d, v->start, v->end);
		}
	}
	if (n == 0) {
		for (i = 0; i < d->an.nmethods; i++) {
			const xo_method* m = &d->an.methods[i];
			if (!sel_matches(m->sel, w, wk - ws)) continue;
			if (n++) sb_putc(&sb, ',');
			put_location(&sb, d, m->sel_start, m->sel_end);
		}
	}
	free(w);
	if (n == 0) {
		sb_free(&sb);
		send_null_result(id);
		return;
	}
	sb_putc(&sb, ']');
	end_message(&sb);
}

static void handle_symbols(const json_value* id, const json_value* params) {
	const char* uri = json_string(json_path(params, "textDocument.uri"));
	document* d = uri ? doc_find(uri) : NULL;
	strbuf sb;
	size_t i;
	int n = 0;
	if (!uri) { send_error(id, RPC_INVALID_PARAMS, "textDocument required"); return; }
	begin_response(&sb, id);
	sb_putc(&sb, '[');
	for (i = 0; d && i < d->an.nvars; i++) {
		const xo_var* v = &d->an.vars[i];
		if (n++) sb_putc(&sb, ',');
		sb_puts(&sb, "{\"name\":");
		sb_json_str(&sb, v->name);
		if (v->parent) { sb_puts(&sb, ",\"detail\":"); sb_json_str(&sb, v->parent); }
		sb_printf(&sb, ",\"kind\":%d,\"range\":", SK_VARIABLE);
		put_range(&sb, d, v->start, v->end);
		sb_puts(&sb, ",\"selectionRange\":");
		put_range(&sb, d, v->start, v->end);
		sb_putc(&sb, '}');
	}
	for (i = 0; d && i < d->an.nmethods; i++) {
		const xo_method* m = &d->an.methods[i];
		if (n++) sb_putc(&sb, ',');
		sb_puts(&sb, "{\"name\":");
		sb_json_str(&sb, m->sel);
		sb_puts(&sb, ",\"detail\":");
		sb_json_str(&sb, m->recv);
		sb_printf(&sb, ",\"kind\":%d,\"range\":", SK_METHOD);
		put_range(&sb, d, m->recv_start, m->sel_end);
		sb_puts(&sb, ",\"selectionRange\":");
		put_range(&sb, d, m->sel_start, m->sel_end);
		sb_putc(&sb, '}');
	}
	sb_putc(&sb, ']');
	end_message(&sb);
}

/* ------------------------------------------------------------------ */
/* lifecycle and synchronisation                                       */
/* ------------------------------------------------------------------ */

static void apply_options(const json_value* opts) {
	const char* mode;
	const char* path;
	const char* args;
	if (!opts || opts->type != JSON_OBJECT) return;
	mode = json_string(json_get(opts, "diagnostics"));
	if (mode) {
		if (strcmp(mode, "parser") == 0) srv.mode = DIAG_PARSER;
		else if (strcmp(mode, "linter") == 0) srv.mode = DIAG_LINTER;
		else if (strcmp(mode, "both") == 0) srv.mode = DIAG_BOTH;
		else srv.mode = DIAG_AUTO;
	}
	path = json_string(json_path(opts, "linter.path"));
	if (path) { free(srv.linter.path); srv.linter.path = xstrdup(path); }
	args = json_string(json_path(opts, "linter.args"));
	if (args) { free(srv.linter.args); srv.linter.args = xstrdup(args); }
}

static void handle_initialize(const json_value* id, const json_value* params) {
	strbuf sb;
	const json_value* enc = json_path(params, "capabilities.general.positionEncodings");
	const json_value* e;
	char version[64];
	srv.utf8_positions = 0;
	if (enc && enc->type == JSON_ARRAY) {
		for (e = enc->child; e; e = e->next) {
			const char* s = json_string(e);
			if (s && strcmp(s, "utf-8") == 0) srv.utf8_positions = 1;
		}
	}
	apply_options(json_get(params, "initializationOptions"));
	srv.initialized = 1;
	begin_response(&sb, id);
	sb_puts(&sb, "{\"capabilities\":{");
	sb_printf(&sb, "\"positionEncoding\":\"%s\",", srv.utf8_positions ? "utf-8" : "utf-16");
	sb_puts(&sb, "\"textDocumentSync\":{\"openClose\":true,\"change\":1},");
	sb_puts(&sb, "\"completionProvider\":{\"triggerCharacters\":[\" \"],\"resolveProvider\":false},");
	sb_puts(&sb, "\"hoverProvider\":true,\"definitionProvider\":true,\"documentSymbolProvider\":true},");
	snprintf(version, sizeof(version), "%s (%s)", XOLSP_VERSION, xo_lang_name());
	sb_puts(&sb, "\"serverInfo\":{\"name\":\"xolsp\",\"version\":");
	sb_json_str(&sb, version);
	sb_puts(&sb, "}}");
	end_message(&sb);
}

static void handle_did_open(const json_value* params) {
	const json_value* td = json_get(params, "textDocument");
	const char* uri = json_string(json_get(td, "uri"));
	const json_value* text = json_get(td, "text");
	long version = 0;
	document* d;
	if (!uri || !text || text->type != JSON_STRING) return;
	json_int(json_get(td, "version"), &version);
	d = doc_find(uri);
	if (!d) {
		d = calloc(1, sizeof(document));
		if (!d) return;
		d->uri = xstrdup(uri);
		if (!d->uri) { free(d); return; }
		d->next = srv.docs;
		srv.docs = d;
	}
	free(d->text);
	d->text = xstrndup(text->str, text->len);
	d->len = d->text ? text->len : 0;
	d->version = version;
	doc_index_lines(d);
	analyze(d);
	publish(d, 0);
}

static void handle_did_change(const json_value* params) {
	const char* uri = json_string(json_path(params, "textDocument.uri"));
	const json_value* changes = json_get(params, "contentChanges");
	const json_value* c;
	document* d = uri ? doc_find(uri) : NULL;
	long version = 0;
	if (!d || !changes || changes->type != JSON_ARRAY) return;
	if (json_int(json_path(params, "textDocument.version"), &version)) d->version = version;
	for (c = changes->child; c; c = c->next) {
		const json_value* text = json_get(c, "text");
		const json_value* range = json_get(c, "range");
		if (!text || text->type != JSON_STRING) continue;
		if (range && range->type == JSON_OBJECT) {
			long sl = 0, sc = 0, el = 0, ec = 0;
			size_t s, e;
			char* nt;
			if (!json_int(json_path(range, "start.line"), &sl) || !json_int(json_path(range, "start.character"), &sc) ||
				!json_int(json_path(range, "end.line"), &el) || !json_int(json_path(range, "end.character"), &ec)) continue;
			s = pos_to_offset(d, sl, sc);
			e = pos_to_offset(d, el, ec);
			if (e < s) { size_t t = s; s = e; e = t; }
			nt = malloc(d->len - (e - s) + text->len + 1);
			if (!nt) continue;
			memcpy(nt, d->text, s);
			memcpy(nt + s, text->str, text->len);
			memcpy(nt + s + text->len, d->text + e, d->len - e);
			d->len = d->len - (e - s) + text->len;
			nt[d->len] = '\0';
			free(d->text);
			d->text = nt;
		} else {
			char* nt = xstrndup(text->str, text->len);
			if (!nt) continue;
			free(d->text);
			d->text = nt;
			d->len = text->len;
		}
		doc_index_lines(d);
	}
	analyze(d);
	publish(d, 0);
}

static void handle_did_close(const json_value* params) {
	const char* uri = json_string(json_path(params, "textDocument.uri"));
	document** pp;
	if (!uri) return;
	for (pp = &srv.docs; *pp; pp = &(*pp)->next) {
		if (strcmp((*pp)->uri, uri) == 0) {
			document* d = *pp;
			*pp = d->next;
			publish(d, 1);
			doc_free(d);
			return;
		}
	}
}

static void shutdown_all(void) {
	while (srv.docs) {
		document* d = srv.docs;
		srv.docs = d->next;
		doc_free(d);
	}
	xo_kb_free(&srv.kb);
	free(srv.linter.path);
	free(srv.linter.args);
	xo_linter_cleanup();
}

/* Returns 0 to continue, 1 to stop the server. */
static int dispatch(const char* body, size_t len, int* exit_code) {
	char err[128];
	json_value* msg = json_parse(body, len, err, sizeof(err));
	const json_value* id;
	const char* method;
	const json_value* params;
	int is_request;
	if (!msg) {
		char text[200];
		snprintf(text, sizeof(text), "Parse error: %s", err);
		send_error(NULL, RPC_PARSE_ERROR, text);
		return 0;
	}
	if (msg->type != JSON_OBJECT) {
		send_error(NULL, RPC_INVALID_REQUEST, "Invalid request: not an object");
		json_free(msg);
		return 0;
	}
	id = json_get(msg, "id");
	method = json_string(json_get(msg, "method"));
	params = json_get(msg, "params");
	is_request = id != NULL;
	if (id && id->type != JSON_NUMBER && id->type != JSON_STRING && id->type != JSON_NULL) {
		send_error(NULL, RPC_INVALID_REQUEST, "Invalid request: bad id");
		json_free(msg);
		return 0;
	}
	if (!method) {
		/* a response from the client (we send no requests) or garbage */
		if (!json_get(msg, "result") && !json_get(msg, "error"))
			send_error(id, RPC_INVALID_REQUEST, "Invalid request: no method");
		json_free(msg);
		return 0;
	}
	logmsg("<- %s", method);
	if (strcmp(method, "exit") == 0) {
		*exit_code = srv.shutdown ? 0 : 1;
		json_free(msg);
		return 1;
	}
	if (strcmp(method, "initialize") == 0) {
		if (!is_request) { json_free(msg); return 0; }
		if (srv.initialized) send_error(id, RPC_INVALID_REQUEST, "already initialized");
		else handle_initialize(id, params);
		json_free(msg);
		return 0;
	}
	if (!srv.initialized) {
		if (is_request) send_error(id, RPC_NOT_INITIALIZED, "server not initialized");
		json_free(msg);
		return 0;
	}
	if (srv.shutdown) {
		if (is_request) send_error(id, RPC_INVALID_REQUEST, "server is shutting down");
		json_free(msg);
		return 0;
	}
	if (strcmp(method, "shutdown") == 0) {
		srv.shutdown = 1;
		if (is_request) send_null_result(id);
	} else if (strcmp(method, "initialized") == 0) {
		/* nothing to do */
	} else if (strcmp(method, "textDocument/didOpen") == 0) {
		handle_did_open(params);
	} else if (strcmp(method, "textDocument/didChange") == 0) {
		handle_did_change(params);
	} else if (strcmp(method, "textDocument/didClose") == 0) {
		handle_did_close(params);
	} else if (strcmp(method, "textDocument/didSave") == 0) {
		/* full sync keeps the text current, nothing to do */
	} else if (strcmp(method, "workspace/didChangeConfiguration") == 0) {
		const json_value* s = json_path(params, "settings.xoscript");
		if (s) apply_options(s);
	} else if (is_request && strcmp(method, "textDocument/completion") == 0) {
		handle_completion(id, params);
	} else if (is_request && strcmp(method, "textDocument/hover") == 0) {
		handle_hover(id, params);
	} else if (is_request && strcmp(method, "textDocument/definition") == 0) {
		handle_definition(id, params);
	} else if (is_request && strcmp(method, "textDocument/documentSymbol") == 0) {
		handle_symbols(id, params);
	} else if (is_request) {
		send_error(id, RPC_METHOD_NOT_FOUND, "method not found");
	}
	/* unknown notifications (including $/...) are ignored */
	json_free(msg);
	return 0;
}

/* Command line check mode: print diagnostics of files like a compiler. */
static int check_files(int argc, char** argv, int first) {
	int i, status = 0;
	for (i = first; i < argc; i++) {
		FILE* f;
		if (strcmp(argv[i], "-v") == 0) { srv.verbose = 1; continue; }
		f = fopen(argv[i], "rb");
		document d;
		size_t cap = 4096, k;
		if (!f) { fprintf(stderr, "xolsp: cannot read %s\n", argv[i]); status = 2; continue; }
		memset(&d, 0, sizeof(d));
		d.text = malloc(cap);
		while (d.text) {
			size_t n = fread(d.text + d.len, 1, cap - d.len - 1, f);
			d.len += n;
			if (n == 0) break;
			if (d.len + 1 >= cap) {
				char* nt = realloc(d.text, cap * 2);
				if (!nt) break;
				d.text = nt;
				cap *= 2;
			}
		}
		fclose(f);
		if (!d.text) { status = 2; continue; }
		d.text[d.len] = '\0';
		d.uri = malloc(strlen(argv[i]) + 8);
		if (!d.uri) { free(d.text); status = 2; continue; }
		snprintf(d.uri, strlen(argv[i]) + 8, "file://%s", argv[i]);
		srv.utf8_positions = 0;
		doc_index_lines(&d);
		analyze(&d);
		for (k = 0; k < d.an.ndiags; k++) {
			static const char* sev[] = { "", "error", "warning", "info", "hint" };
			const xo_diag* g = &d.an.diags[k];
			size_t s, e, line;
			size_t col = 0, j;
			diag_range(&d, g, &s, &e);
			line = line_of(&d, s);
			for (j = d.lines[line]; j < s; j += u8len(d.text + j, s - j)) col++;
			printf("%s:%lu:%lu: %s: ", argv[i], (unsigned long) line + 1, (unsigned long) col + 1,
				sev[g->severity >= 1 && g->severity <= 4 ? g->severity : 1]);
			{
				size_t ml = g->message ? strlen(g->message) : 0;
				const char* m = g->message ? g->message : "";
				for (j = 0; j < ml; j++) putchar(m[j] == '\n' ? ' ' : m[j]);
			}
			printf(" [%s]\n", g->code ? g->code : "");
			if (g->severity <= XO_SEV_WARNING && status == 0) status = 1;
		}
		for (k = 0; k < d.an.nvars && srv.verbose; k++)
			printf("%s: variable %s%s%s\n", argv[i], d.an.vars[k].name,
				d.an.vars[k].parent ? " := " : "", d.an.vars[k].parent ? d.an.vars[k].parent : "");
		for (k = 0; k < d.an.nmethods && srv.verbose; k++)
			printf("%s: method %s %s\n", argv[i], d.an.methods[k].recv, d.an.methods[k].sel);
		free(d.text);
		free(d.uri);
		free(d.lines);
		xo_analysis_free(&d.an);
	}
	return status;
}

static void usage(FILE* f) {
	fprintf(f,
		"usage: xolsp [--stdio] [-v] [--diagnostics auto|parser|linter|both] [--linter PATH]\n"
		"       xolsp --check [-v] FILE...\n"
		"       xolsp --version\n"
		"Language server for XOScript (%s edition). Speaks LSP on stdin/stdout.\n"
		"Environment: XOLSP_LINTER (linter path), XOLSP_LINTER_ARGS, XOLSP_DIAGNOSTICS.\n",
		xo_lang_name());
}

int main(int argc, char** argv) {
	int i, exit_code = 1, check = 0;
	const char* env;
	signal(SIGPIPE, SIG_IGN);
	memset(&srv, 0, sizeof(srv));
	srv.mode = DIAG_AUTO;
	srv.linter.timeout_ms = 10000;
	env = getenv("XOLSP_LINTER");
	srv.linter.path = xstrdup(env ? env : XOLSP_LINTER_DEFAULT);
	env = getenv("XOLSP_LINTER_ARGS");
	if (env) srv.linter.args = xstrdup(env);
	env = getenv("XOLSP_DIAGNOSTICS");
	if (env) {
		if (strcmp(env, "parser") == 0) srv.mode = DIAG_PARSER;
		else if (strcmp(env, "linter") == 0) srv.mode = DIAG_LINTER;
		else if (strcmp(env, "both") == 0) srv.mode = DIAG_BOTH;
	}
	for (i = 1; i < argc; i++) {
		if (strcmp(argv[i], "--stdio") == 0) continue;
		if (strcmp(argv[i], "-v") == 0) { srv.verbose = 1; continue; }
		if (strcmp(argv[i], "--version") == 0) {
			printf("xolsp %s (%s edition)\n", XOLSP_VERSION, xo_lang_name());
			free(srv.linter.path);
			free(srv.linter.args);
			return 0;
		}
		if (strcmp(argv[i], "--help") == 0 || strcmp(argv[i], "-h") == 0) {
			usage(stdout);
			free(srv.linter.path);
			free(srv.linter.args);
			return 0;
		}
		if (strcmp(argv[i], "--diagnostics") == 0 && i + 1 < argc) {
			const char* m = argv[++i];
			if (strcmp(m, "parser") == 0) srv.mode = DIAG_PARSER;
			else if (strcmp(m, "linter") == 0) srv.mode = DIAG_LINTER;
			else if (strcmp(m, "both") == 0) srv.mode = DIAG_BOTH;
			else srv.mode = DIAG_AUTO;
			continue;
		}
		if (strcmp(argv[i], "--linter") == 0 && i + 1 < argc) {
			free(srv.linter.path);
			srv.linter.path = xstrdup(argv[++i]);
			continue;
		}
		if (strcmp(argv[i], "--check") == 0) { check = i + 1; break; }
		usage(stderr);
		free(srv.linter.path);
		free(srv.linter.args);
		return 2;
	}
	if (xo_kb_init(&srv.kb) != 0) {
		fprintf(stderr, "xolsp: out of memory\n");
		return 1;
	}
	if (check) {
		int st = check_files(argc, argv, check);
		shutdown_all();
		return st;
	}
	for (;;) {
		char* body;
		size_t blen;
		int r = read_message(&body, &blen);
		if (r < 0) {
			/* end of input: a clean end only after shutdown */
			exit_code = srv.shutdown ? 0 : 1;
			break;
		}
		if (r == 0) continue;
		if (dispatch(body, blen, &exit_code)) { free(body); break; }
		free(body);
	}
	shutdown_all();
	return exit_code;
}
