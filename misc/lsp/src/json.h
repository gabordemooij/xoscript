/*
 * Tiny JSON reader (DOM) and writer for the XOScript language server.
 * Only libc is used.
 */
#ifndef XOLSP_JSON_H
#define XOLSP_JSON_H

#include <stddef.h>

typedef enum {
	JSON_NULL,
	JSON_FALSE,
	JSON_TRUE,
	JSON_NUMBER,
	JSON_STRING,
	JSON_ARRAY,
	JSON_OBJECT
} json_type;

typedef struct json_value {
	json_type type;
	double number;
	char* str;              /* JSON_STRING: decoded UTF-8, NUL terminated */
	size_t len;             /* JSON_STRING: byte length (may contain NUL) */
	char* key;              /* member name when inside an object */
	struct json_value* child;
	struct json_value* next;
} json_value;

/* Parses len bytes. Returns NULL on error and writes a reason into err. */
json_value* json_parse(const char* text, size_t len, char* err, size_t errlen);
void json_free(json_value* v);

json_value* json_get(const json_value* obj, const char* key);
json_value* json_path(const json_value* obj, const char* dotted_path);
const char* json_string(const json_value* v);             /* NULL if not a string */
int json_int(const json_value* v, long* out);              /* 1 if integral number */
int json_is_true(const json_value* v);

/* Growable string buffer used to build JSON output. */
typedef struct {
	char* data;
	size_t len;
	size_t cap;
	int oom;
} strbuf;

void sb_init(strbuf* sb);
void sb_free(strbuf* sb);
void sb_putn(strbuf* sb, const char* s, size_t n);
void sb_puts(strbuf* sb, const char* s);
void sb_putc(strbuf* sb, char c);
void sb_printf(strbuf* sb, const char* fmt, ...);
/* Writes a quoted, escaped JSON string. */
void sb_json_strn(strbuf* sb, const char* s, size_t n);
void sb_json_str(strbuf* sb, const char* s);
/* Writes a JSON value (used to echo request ids). */
void sb_json_value(strbuf* sb, const json_value* v);

#endif
