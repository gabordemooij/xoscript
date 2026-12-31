#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdarg.h>
#include <math.h>
#include "json.h"

#define JSON_MAX_DEPTH 128

typedef struct {
	const char* p;
	const char* end;
	char* err;
	size_t errlen;
	int depth;
} json_parser;

static void jp_error(json_parser* jp, const char* msg) {
	if (jp->err && jp->errlen && jp->err[0] == '\0') {
		snprintf(jp->err, jp->errlen, "%s", msg);
	}
}

static void jp_ws(json_parser* jp) {
	while (jp->p < jp->end && (*jp->p == ' ' || *jp->p == '\t' || *jp->p == '\n' || *jp->p == '\r')) jp->p++;
}

static json_value* jv_new(json_type t) {
	json_value* v = calloc(1, sizeof(json_value));
	if (v) v->type = t;
	return v;
}

void json_free(json_value* v) {
	while (v) {
		json_value* next = v->next;
		json_free(v->child);
		free(v->str);
		free(v->key);
		free(v);
		v = next;
	}
}

static int hexval(char c) {
	if (c >= '0' && c <= '9') return c - '0';
	if (c >= 'a' && c <= 'f') return c - 'a' + 10;
	if (c >= 'A' && c <= 'F') return c - 'A' + 10;
	return -1;
}

static int jp_hex4(json_parser* jp, unsigned* out) {
	unsigned v = 0;
	int i;
	if (jp->end - jp->p < 4) return 0;
	for (i = 0; i < 4; i++) {
		int h = hexval(jp->p[i]);
		if (h < 0) return 0;
		v = (v << 4) | (unsigned) h;
	}
	jp->p += 4;
	*out = v;
	return 1;
}

static size_t utf8_encode(unsigned cp, char* out) {
	if (cp < 0x80) { out[0] = (char) cp; return 1; }
	if (cp < 0x800) {
		out[0] = (char) (0xC0 | (cp >> 6));
		out[1] = (char) (0x80 | (cp & 0x3F));
		return 2;
	}
	if (cp < 0x10000) {
		out[0] = (char) (0xE0 | (cp >> 12));
		out[1] = (char) (0x80 | ((cp >> 6) & 0x3F));
		out[2] = (char) (0x80 | (cp & 0x3F));
		return 3;
	}
	out[0] = (char) (0xF0 | (cp >> 18));
	out[1] = (char) (0x80 | ((cp >> 12) & 0x3F));
	out[2] = (char) (0x80 | ((cp >> 6) & 0x3F));
	out[3] = (char) (0x80 | (cp & 0x3F));
	return 4;
}

/* Parses a string starting at the opening quote. The decoded result is
 * never longer than the source, so one allocation is enough. */
static char* jp_string(json_parser* jp, size_t* outlen) {
	const char* start;
	char* buf;
	size_t n = 0;
	jp->p++; /* opening quote */
	start = jp->p;
	while (jp->p < jp->end && *jp->p != '"') {
		if (*jp->p == '\\' && jp->end - jp->p >= 2) jp->p += 2;
		else if (*jp->p == '\\') jp->p = jp->end;
		else jp->p++;
	}
	if (jp->p >= jp->end) { jp_error(jp, "unterminated string"); return NULL; }
	buf = malloc((size_t) (jp->p - start) + 1);
	if (!buf) { jp_error(jp, "out of memory"); return NULL; }
	jp->p = start;
	while (*jp->p != '"') {
		unsigned char c = (unsigned char) *jp->p;
		if (c < 0x20) { free(buf); jp_error(jp, "control character in string"); return NULL; }
		if (c != '\\') { buf[n++] = (char) c; jp->p++; continue; }
		jp->p++;
		c = (unsigned char) *jp->p++;
		switch (c) {
			case '"': buf[n++] = '"'; break;
			case '\\': buf[n++] = '\\'; break;
			case '/': buf[n++] = '/'; break;
			case 'b': buf[n++] = '\b'; break;
			case 'f': buf[n++] = '\f'; break;
			case 'n': buf[n++] = '\n'; break;
			case 'r': buf[n++] = '\r'; break;
			case 't': buf[n++] = '\t'; break;
			case 'u': {
				unsigned cp, lo;
				if (!jp_hex4(jp, &cp)) { free(buf); jp_error(jp, "bad \\u escape"); return NULL; }
				if (cp >= 0xD800 && cp <= 0xDBFF) {
					if (jp->end - jp->p >= 6 && jp->p[0] == '\\' && jp->p[1] == 'u') {
						jp->p += 2;
						if (!jp_hex4(jp, &lo) || lo < 0xDC00 || lo > 0xDFFF) {
							free(buf); jp_error(jp, "bad surrogate pair"); return NULL;
						}
						cp = 0x10000 + ((cp - 0xD800) << 10) + (lo - 0xDC00);
					} else {
						cp = 0xFFFD;
					}
				} else if (cp >= 0xDC00 && cp <= 0xDFFF) {
					cp = 0xFFFD;
				}
				/* \uXXXX takes 6 source bytes, the UTF-8 form at most 4 */
				n += utf8_encode(cp, buf + n);
				break;
			}
			default:
				free(buf);
				jp_error(jp, "bad escape");
				return NULL;
		}
	}
	jp->p++; /* closing quote */
	buf[n] = '\0';
	*outlen = n;
	return buf;
}

static json_value* jp_value(json_parser* jp);

static json_value* jp_container(json_parser* jp, int is_object) {
	json_value* v = jv_new(is_object ? JSON_OBJECT : JSON_ARRAY);
	json_value* last = NULL;
	char close = is_object ? '}' : ']';
	if (!v) { jp_error(jp, "out of memory"); return NULL; }
	if (++jp->depth > JSON_MAX_DEPTH) { jp_error(jp, "nesting too deep"); free(v); return NULL; }
	jp->p++;
	jp_ws(jp);
	if (jp->p < jp->end && *jp->p == close) { jp->p++; jp->depth--; return v; }
	for (;;) {
		char* key = NULL;
		size_t klen;
		json_value* item;
		jp_ws(jp);
		if (is_object) {
			if (jp->p >= jp->end || *jp->p != '"') { jp_error(jp, "expected member name"); goto fail; }
			key = jp_string(jp, &klen);
			if (!key) goto fail;
			jp_ws(jp);
			if (jp->p >= jp->end || *jp->p != ':') { free(key); jp_error(jp, "expected ':'"); goto fail; }
			jp->p++;
		}
		item = jp_value(jp);
		if (!item) { free(key); goto fail; }
		item->key = key;
		if (last) last->next = item; else v->child = item;
		last = item;
		jp_ws(jp);
		if (jp->p >= jp->end) { jp_error(jp, "unexpected end of input"); goto fail; }
		if (*jp->p == ',') { jp->p++; continue; }
		if (*jp->p == close) { jp->p++; break; }
		jp_error(jp, is_object ? "expected ',' or '}'" : "expected ',' or ']'");
		goto fail;
	}
	jp->depth--;
	return v;
fail:
	json_free(v);
	return NULL;
}

static json_value* jp_number(json_parser* jp) {
	const char* s = jp->p;
	char tmp[64];
	size_t n;
	json_value* v;
	if (jp->p < jp->end && *jp->p == '-') jp->p++;
	if (jp->p >= jp->end || !(*jp->p >= '0' && *jp->p <= '9')) { jp_error(jp, "bad number"); return NULL; }
	while (jp->p < jp->end && ((*jp->p >= '0' && *jp->p <= '9') || *jp->p == '.' || *jp->p == 'e' ||
		*jp->p == 'E' || *jp->p == '+' || *jp->p == '-')) jp->p++;
	n = (size_t) (jp->p - s);
	if (n >= sizeof(tmp)) { jp_error(jp, "number too long"); return NULL; }
	memcpy(tmp, s, n);
	tmp[n] = '\0';
	v = jv_new(JSON_NUMBER);
	if (!v) { jp_error(jp, "out of memory"); return NULL; }
	v->number = strtod(tmp, NULL);
	return v;
}

static int jp_literal(json_parser* jp, const char* word) {
	size_t n = strlen(word);
	if ((size_t) (jp->end - jp->p) >= n && memcmp(jp->p, word, n) == 0) { jp->p += n; return 1; }
	return 0;
}

static json_value* jp_value(json_parser* jp) {
	json_value* v;
	jp_ws(jp);
	if (jp->p >= jp->end) { jp_error(jp, "unexpected end of input"); return NULL; }
	switch (*jp->p) {
		case '{': return jp_container(jp, 1);
		case '[': return jp_container(jp, 0);
		case '"':
			v = jv_new(JSON_STRING);
			if (!v) { jp_error(jp, "out of memory"); return NULL; }
			v->str = jp_string(jp, &v->len);
			if (!v->str) { free(v); return NULL; }
			return v;
		case 't': if (jp_literal(jp, "true")) return jv_new(JSON_TRUE); break;
		case 'f': if (jp_literal(jp, "false")) return jv_new(JSON_FALSE); break;
		case 'n': if (jp_literal(jp, "null")) return jv_new(JSON_NULL); break;
		default:
			if (*jp->p == '-' || (*jp->p >= '0' && *jp->p <= '9')) return jp_number(jp);
	}
	jp_error(jp, "unexpected character");
	return NULL;
}

json_value* json_parse(const char* text, size_t len, char* err, size_t errlen) {
	json_parser jp;
	json_value* v;
	jp.p = text;
	jp.end = text + len;
	jp.err = err;
	jp.errlen = errlen;
	jp.depth = 0;
	if (err && errlen) err[0] = '\0';
	v = jp_value(&jp);
	if (!v) return NULL;
	jp_ws(&jp);
	if (jp.p != jp.end) {
		jp_error(&jp, "trailing characters");
		json_free(v);
		return NULL;
	}
	return v;
}

json_value* json_get(const json_value* obj, const char* key) {
	json_value* c;
	if (!obj || obj->type != JSON_OBJECT) return NULL;
	for (c = obj->child; c; c = c->next) {
		if (c->key && strcmp(c->key, key) == 0) return c;
	}
	return NULL;
}

json_value* json_path(const json_value* obj, const char* path) {
	char part[128];
	const json_value* cur = obj;
	while (cur && *path) {
		size_t n = strcspn(path, ".");
		if (n >= sizeof(part)) return NULL;
		memcpy(part, path, n);
		part[n] = '\0';
		cur = json_get(cur, part);
		path += n;
		if (*path == '.') path++;
	}
	return (json_value*) cur;
}

const char* json_string(const json_value* v) {
	return (v && v->type == JSON_STRING) ? v->str : NULL;
}

int json_int(const json_value* v, long* out) {
	if (!v || v->type != JSON_NUMBER) return 0;
	if (!(v->number >= -2147483648.0 && v->number <= 2147483647.0)) return 0;
	if (floor(v->number) != v->number) return 0;
	*out = (long) v->number;
	return 1;
}

int json_is_true(const json_value* v) {
	return v && v->type == JSON_TRUE;
}

/* ---- writer ---- */

void sb_init(strbuf* sb) {
	sb->data = NULL;
	sb->len = 0;
	sb->cap = 0;
	sb->oom = 0;
}

void sb_free(strbuf* sb) {
	free(sb->data);
	sb_init(sb);
}

static int sb_reserve(strbuf* sb, size_t extra) {
	size_t need;
	char* nd;
	size_t ncap;
	if (sb->oom) return 0;
	need = sb->len + extra + 1;
	if (need <= sb->cap) return 1;
	ncap = sb->cap ? sb->cap : 256;
	while (ncap < need) ncap *= 2;
	nd = realloc(sb->data, ncap);
	if (!nd) { sb->oom = 1; return 0; }
	sb->data = nd;
	sb->cap = ncap;
	return 1;
}

void sb_putn(strbuf* sb, const char* s, size_t n) {
	if (!sb_reserve(sb, n)) return;
	memcpy(sb->data + sb->len, s, n);
	sb->len += n;
	sb->data[sb->len] = '\0';
}

void sb_puts(strbuf* sb, const char* s) {
	sb_putn(sb, s, strlen(s));
}

void sb_putc(strbuf* sb, char c) {
	sb_putn(sb, &c, 1);
}

void sb_printf(strbuf* sb, const char* fmt, ...) {
	char tmp[256];
	va_list ap;
	int n;
	va_start(ap, fmt);
	n = vsnprintf(tmp, sizeof(tmp), fmt, ap);
	va_end(ap);
	if (n < 0) return;
	if ((size_t) n < sizeof(tmp)) {
		sb_putn(sb, tmp, (size_t) n);
		return;
	}
	if (!sb_reserve(sb, (size_t) n)) return;
	va_start(ap, fmt);
	vsnprintf(sb->data + sb->len, (size_t) n + 1, fmt, ap);
	va_end(ap);
	sb->len += (size_t) n;
}

/* Escapes control characters and quotes; invalid UTF-8 bytes are replaced
 * by U+FFFD so the output is always valid JSON in UTF-8. */
void sb_json_strn(strbuf* sb, const char* s, size_t n) {
	size_t i = 0;
	sb_putc(sb, '"');
	while (i < n) {
		unsigned char c = (unsigned char) s[i];
		if (c == '"') { sb_puts(sb, "\\\""); i++; continue; }
		if (c == '\\') { sb_puts(sb, "\\\\"); i++; continue; }
		if (c == '\n') { sb_puts(sb, "\\n"); i++; continue; }
		if (c == '\r') { sb_puts(sb, "\\r"); i++; continue; }
		if (c == '\t') { sb_puts(sb, "\\t"); i++; continue; }
		if (c < 0x20 || c == 0x7F) { sb_printf(sb, "\\u%04x", c); i++; continue; }
		if (c < 0x80) { sb_putc(sb, (char) c); i++; continue; }
		{
			size_t need = 0, k;
			unsigned cp = 0;
			int ok = 1;
			if ((c & 0xE0) == 0xC0) { need = 1; cp = c & 0x1F; }
			else if ((c & 0xF0) == 0xE0) { need = 2; cp = c & 0x0F; }
			else if ((c & 0xF8) == 0xF0) { need = 3; cp = c & 0x07; }
			else ok = 0;
			if (ok) {
				for (k = 1; k <= need; k++) {
					if (i + k >= n || ((unsigned char) s[i + k] & 0xC0) != 0x80) { ok = 0; break; }
					cp = (cp << 6) | ((unsigned char) s[i + k] & 0x3F);
				}
			} else {
				ok = 0;
			}
			if (ok) {
				if ((need == 1 && cp < 0x80) || (need == 2 && cp < 0x800) || (need == 3 && cp < 0x10000) ||
					cp > 0x10FFFF || (cp >= 0xD800 && cp <= 0xDFFF)) ok = 0;
			}
			if (ok) {
				sb_putn(sb, s + i, need + 1);
				i += need + 1;
			} else {
				sb_puts(sb, "\xEF\xBF\xBD");
				i++;
			}
		}
	}
	sb_putc(sb, '"');
}

void sb_json_str(strbuf* sb, const char* s) {
	sb_json_strn(sb, s, strlen(s));
}

void sb_json_value(strbuf* sb, const json_value* v) {
	const json_value* c;
	if (!v) { sb_puts(sb, "null"); return; }
	switch (v->type) {
		case JSON_NULL: sb_puts(sb, "null"); break;
		case JSON_TRUE: sb_puts(sb, "true"); break;
		case JSON_FALSE: sb_puts(sb, "false"); break;
		case JSON_NUMBER:
			if (floor(v->number) == v->number && fabs(v->number) < 1e15) sb_printf(sb, "%.0f", v->number);
			else sb_printf(sb, "%.17g", v->number);
			break;
		case JSON_STRING: sb_json_strn(sb, v->str, v->len); break;
		case JSON_ARRAY:
		case JSON_OBJECT:
			sb_putc(sb, v->type == JSON_ARRAY ? '[' : '{');
			for (c = v->child; c; c = c->next) {
				if (c != v->child) sb_putc(sb, ',');
				if (v->type == JSON_OBJECT) { sb_json_str(sb, c->key ? c->key : ""); sb_putc(sb, ':'); }
				sb_json_value(sb, c);
			}
			sb_putc(sb, v->type == JSON_ARRAY ? ']' : '}');
			break;
	}
}
