/*
 * Knowledge base of the XOScript language server: built-in objects and
 * their messages (generated from the C sources by gen_data.sh), server
 * plugin objects and library objects (the .xo files in src/xo/<lang>).
 */
#ifndef XOLSP_DATA_H
#define XOLSP_DATA_H

#include <stddef.h>

#define XO_ORIGIN_CORE    0
#define XO_ORIGIN_PLUGIN  1
#define XO_ORIGIN_LIBRARY 2

typedef struct {
	const char* sel;
	const char* doc;        /* may be "" */
	int origin;
	const char* file;       /* library file, or NULL */
	int line;               /* 1-based line in library file */
} xo_kb_method;

typedef struct {
	const char* name;
	const char* cvar;       /* C variable in the sources, or NULL */
	int parent;             /* index, -1 for the root */
	int origin;
	xo_kb_method* methods;
	size_t nmethods, capmethods;
} xo_kb_object;

typedef struct {
	xo_kb_object* objects;
	size_t nobjects, capobjects;
} xo_kb;

/* Language tokens of the compiled-in edition. */
typedef struct {
	const char* self_word;
	const char* own_word;
	const char* var_word;
	const char* return_word;
	const char* assign_word;
	const char* new_word;
	const char* ondo;
	const char* quot_open;
	const char* quot_close;
	const char* end_of_line;
	const char* chain;
	const char* paren_open;
	const char* paren_close;
	const char* block_start;
	const char* block_end;
	const char* string_object;
	const char* number_object;
	const char* function_object;
	const char* object_object;
} xo_lang_tokens;

extern const xo_lang_tokens xo_tokens;

int xo_kb_init(xo_kb* kb);
void xo_kb_free(xo_kb* kb);
int xo_kb_find(const xo_kb* kb, const char* name, size_t len);
const char* xo_origin_name(int origin);

#endif
