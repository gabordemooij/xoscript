/*
 * xolint - linter for XOScript source files (.xo and .ctr)
 *
 * The linter links the real XOScript runtime (lexer, parser and world: all
 * C files of src except xo.c), so it parses exactly like xo and knows the
 * built-in objects and messages of the language edition it is compiled for
 * (-I src/i18n/<lang>). The words of the server plugin come from a table that
 * genplugin.awk extracts from the plugin sources; the library files in
 * src/xo/<lang> are embedded by embed.awk and analysed like used files.
 *
 * The linter never runs the program: it parses it and walks the syntax tree.
 */
#include "xo.h"
#include "xolint.h"
#include <limits.h>

/* globals that xo.c normally defines */
int ctr_argc;
char** ctr_argv;
char* ctr_mode_input_file;
ctr_size ctr_clex_keyword_eol_len;
ctr_size ctr_clex_keyword_assignment_len;
ctr_size ctr_clex_keyword_return_len;
ctr_size ctr_clex_keyword_chain_len;
ctr_size ctr_clex_keyword_respond_to_len;
ctr_size ctr_clex_keyword_respond_to_and_len;
ctr_size ctr_clex_keyword_respond_to_and_and_len;
ctr_size ctr_clex_keyword_respond_to_and_and_and_len;
int ctr_mode_memory_profiler;

#define SEV_ERROR 0
#define SEV_WARNING 1
#define SEV_INFO 2
static const char* sev_names[] = { "error", "warning", "info" };

/* ---------------------------------------------------------------------- */
/* checks                                                                 */
/* ---------------------------------------------------------------------- */

typedef struct {
	const char* id;
	int severity;
	int enabled;
	const char* description;
} check;

enum {
	C_SYNTAX,
	C_UNKNOWN_MESSAGE,
	C_MAYBE_UNKNOWN,
	C_UNDECLARED,
	C_ASSIGN_UNDECLARED,
	C_UNKNOWN_PROPERTY,
	C_SELF_SEND,
	C_BINARY_SELECTOR,
	C_ARITY,
	C_PROGRAM_ERROR,
	C_UNREACHABLE,
	C_TIMES_ORDER,
	C_UNUSED_VARIABLE,
	C_UNUSED_PARAMETER,
	C_USE_UNRESOLVED,
	C_COUNT
};

static check checks[C_COUNT] = {
	{ "syntax", SEV_ERROR, 1, "parse error, as xo reports it (the file cannot run)" },
	{ "unknown-message", SEV_WARNING, 1, "message that no object understands (xo ignores it silently)" },
	{ "maybe-unknown-message", SEV_INFO, 0, "unary or one-argument message that no object defines (could be a Dict key or String fill-in)" },
	{ "undeclared-variable", SEV_WARNING, 1, "use of a name that is never declared (Key not found at run time)" },
	{ "assign-undeclared", SEV_WARNING, 1, "assignment with := to a name that is never declared with >>" },
	{ "unknown-property", SEV_WARNING, 1, "read of own <name> that is never assigned anywhere" },
	{ "self-send", SEV_WARNING, 1, "method sends its own message without recursive (goes to the parent)" },
	{ "binary-selector", SEV_WARNING, 1, "one-character selector defined without parameter (it is a binary message)" },
	{ "arity", SEV_WARNING, 1, "method block has more parameters than its selector has arguments" },
	{ "program-error", SEV_WARNING, 1, "Program error: inside a block with except: (it only prints, use this-task error:)" },
	{ "unreachable-code", SEV_WARNING, 1, "statement after <- in the same block" },
	{ "times-order", SEV_WARNING, 1, "number x block: multiplies, does not run the block (write block x number)" },
	{ "unused-variable", SEV_INFO, 0, "local variable (>> in a block) that is never used" },
	{ "unused-parameter", SEV_INFO, 0, "block parameter that is never used" },
	{ "use-unresolved", SEV_INFO, 0, "Program use: file that cannot be found (some checks are skipped)" },
};

static int find_check(const char* id) {
	int i;
	for (i = 0; i < C_COUNT; i++) {
		if (strcmp(checks[i].id, id) == 0) return i;
	}
	return -1;
}

/* ---------------------------------------------------------------------- */
/* small helpers                                                          */
/* ---------------------------------------------------------------------- */

static void* xmalloc(size_t n) {
	void* p = calloc(1, n ? n : 1);
	if (!p) {
		fprintf(stderr, "xolint: out of memory\n");
		exit(2);
	}
	return p;
}

static char* xstrndup(const char* s, size_t n) {
	char* p = xmalloc(n + 1);
	memcpy(p, s, n);
	p[n] = '\0';
	return p;
}

static char* xstrdup(const char* s) {
	return xstrndup(s, strlen(s));
}

/* string set with counters */
typedef struct sitem {
	char* key;
	int count;
	struct sitem* next;
} sitem;

typedef struct {
	sitem* buckets[1024];
} sset;

static unsigned int shash(const char* s, size_t n) {
	unsigned int h = 5381;
	size_t i;
	for (i = 0; i < n; i++) h = h * 33 + (unsigned char) s[i];
	return h & 1023;
}

static sitem* sset_find(sset* set, const char* s, size_t n) {
	sitem* it = set->buckets[shash(s, n)];
	while (it) {
		if (strlen(it->key) == n && memcmp(it->key, s, n) == 0) return it;
		it = it->next;
	}
	return NULL;
}

static void sset_addn(sset* set, const char* s, size_t n) {
	sitem* it = sset_find(set, s, n);
	unsigned int h;
	if (it) {
		it->count++;
		return;
	}
	h = shash(s, n);
	it = xmalloc(sizeof(sitem));
	it->key = xstrndup(s, n);
	it->count = 1;
	it->next = set->buckets[h];
	set->buckets[h] = it;
}

static int sset_count(sset* set, const char* s, size_t n) {
	sitem* it = sset_find(set, s, n);
	return it ? it->count : 0;
}

static sset* sset_new(void) {
	return xmalloc(sizeof(sset));
}

/* pointer to line map for syntax tree nodes (from the parser's source map) */
typedef struct pitem {
	void* key;
	int line;
	struct pitem* next;
} pitem;

static pitem* node_lines[4096];

static void node_line_set(void* node, int line) {
	unsigned int h = (unsigned int) (((uintptr_t) node >> 4) & 4095);
	pitem* it = xmalloc(sizeof(pitem));
	it->key = node;
	it->line = line;
	it->next = node_lines[h];
	node_lines[h] = it;
}

static int node_line(void* node) {
	unsigned int h = (unsigned int) (((uintptr_t) node >> 4) & 4095);
	pitem* it = node_lines[h];
	while (it) {
		if (it->key == node) return it->line;
		it = it->next;
	}
	return -1;
}

/* ---------------------------------------------------------------------- */
/* knowledge about the world (built-in and plugin objects)                */
/* ---------------------------------------------------------------------- */

static sset* builtin_selectors;   /* every message of every built-in and plugin object */
static sset* world_names;         /* every global name */
static int open_arity[4];         /* arities that some core object accepts for any selector */
static ctr_object* server_object; /* the server plugin object */

static ctr_object* str(const char* s, size_t n) {
	return ctr_build_string((char*) s, n);
}

static ctr_object* world_get(const char* name, size_t n) {
	return ctr_internal_object_find_property(CtrStdWorld, str(name, n), 0);
}

static const char* world_name_of(ctr_object* o) {
	ctr_mapitem* m = CtrStdWorld->properties->head;
	while (m) {
		if (m->value == o && m->key->value.svalue->vlen > 0) {
			return xstrndup(m->key->value.svalue->value, m->key->value.svalue->vlen);
		}
		m = m->next;
	}
	return NULL;
}

static const char* respond_word(int arity) {
	switch (arity) {
		case 1: return CTR_DICT_RESPOND_TO_AND;
		case 2: return CTR_DICT_RESPOND_TO_AND_AND;
		case 3: return CTR_DICT_RESPOND_TO_AND_AND_AND;
		default: return CTR_DICT_RESPOND_TO;
	}
}

/* returns 1 if the object (or a parent) has the method */
static int has_method(ctr_object* o, const char* sel, size_t n) {
	ctr_object* key = str(sel, n);
	int depth = 0;
	while (o && depth < 64) {
		if (o->methods && ctr_internal_object_find_property(o, key, 1)) return 1;
		o = o->link;
		depth++;
	}
	return 0;
}

/* returns 1 if the object (or a parent other than Object) answers any message
 * of this arity through a respond: method */
static int has_open_respond(ctr_object* o, int arity) {
	const char* w = respond_word(arity);
	ctr_object* key = str(w, strlen(w));
	int depth = 0;
	while (o && o != CtrStdObject && depth < 64) {
		if (o->methods && ctr_internal_object_find_property(o, key, 1)) return 1;
		o = o->link;
		depth++;
	}
	return 0;
}

static void plugin_noop(void) {
}

static ctr_object* plugin_func(ctr_object* myself, ctr_argument* a) {
	(void) a;
	plugin_noop();
	return myself;
}

typedef struct pobj {
	const char* cvar;
	ctr_object* obj;
	struct pobj* next;
} pobj;

static ctr_object* plugin_object_for(pobj** list, const char* cvar) {
	pobj* p;
	static const struct { const char* name; ctr_object** obj; } core[] = {
		{ "CtrStdObject", &CtrStdObject }, { "CtrStdString", &CtrStdString },
		{ "CtrStdNumber", &CtrStdNumber }, { "CtrStdBlock", &CtrStdBlock },
		{ "CtrStdBool", &CtrStdBool }, { "CtrStdNil", &CtrStdNil },
		{ "CtrStdMap", &CtrStdMap }, { "CtrStdArray", &CtrStdArray },
		{ "CtrStdFile", &CtrStdFile }, { "CtrStdCommand", &CtrStdCommand },
		{ "CtrStdClock", &CtrStdClock }, { "CtrStdConsole", &CtrStdConsole },
		{ "CtrStdPath", &CtrStdPath }, { "CtrStdShellCommand", &CtrStdShellCommand },
		{ "CtrStdINT64", &CtrStdINT64 }, { "CtrStdFormat", &CtrStdFormat },
		{ NULL, NULL }
	};
	int i;
	for (i = 0; core[i].name; i++) {
		if (strcmp(core[i].name, cvar) == 0) return *core[i].obj;
	}
	for (p = *list; p; p = p->next) {
		if (strcmp(p->cvar, cvar) == 0) return p->obj;
	}
	p = xmalloc(sizeof(pobj));
	p->cvar = cvar;
	p->obj = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	p->obj->link = CtrStdObject;
	p->obj->info.sticky = 1;
	p->next = *list;
	*list = p;
	return p->obj;
}

static void init_world(void) {
	ctr_object* o;
	ctr_mapitem* m;
	pobj* plist = NULL;
	int i, a;
	ctr_initialize_world();
	/* arities that core objects accept for any message (Dict, String, Path...) */
	for (a = 0; a < 4; a++) open_arity[a] = 0;
	for (o = ctr_first_object; o; o = o->gnext) {
		if (o == CtrStdObject || !o->methods) continue;
		for (a = 0; a < 4; a++) {
			const char* w = respond_word(a);
			if (ctr_internal_object_find_property(o, str(w, strlen(w)), 1)) open_arity[a] = 1;
		}
	}
	/* plugin objects: real objects in the world with placeholder methods */
	for (i = 0; xolint_plugin_table[i].kind; i++) {
		const xolint_plugin_entry* e = &xolint_plugin_table[i];
		o = plugin_object_for(&plist, e->obj);
		if (e->kind == 'm') {
			ctr_internal_create_func(o, ctr_build_string_from_cstring((char*) e->word), &plugin_func);
		} else if (e->kind == 'w') {
			ctr_internal_object_add_property(CtrStdWorld, ctr_build_string_from_cstring((char*) e->word), o, 0);
		}
	}
	server_object = world_get(xolint_word_server, strlen(xolint_word_server));
	builtin_selectors = sset_new();
	world_names = sset_new();
	for (o = ctr_first_object; o; o = o->gnext) {
		if (!o->methods) continue;
		for (m = o->methods->head; m; m = m->next) {
			if (m->key->info.type == CTR_OBJECT_TYPE_OTSTRING) {
				sset_addn(builtin_selectors, m->key->value.svalue->value, m->key->value.svalue->vlen);
			}
		}
	}
	for (m = CtrStdWorld->properties->head; m; m = m->next) {
		sset_addn(world_names, m->key->value.svalue->value, m->key->value.svalue->vlen);
	}
}

/* ---------------------------------------------------------------------- */
/* source units (parsed files)                                            */
/* ---------------------------------------------------------------------- */

typedef struct unit {
	char* path;        /* as given or resolved */
	char* key;         /* realpath or library name, for caching */
	char* src;
	size_t srclen;
	ctr_tnode* ast;    /* NULL on parse error */
	int error_line;    /* 1-based line of the parse error */
	char* error_msg;
	int is_library;
	struct unit* next;
} unit;

static unit* unit_cache = NULL;
static unit* library_units = NULL;
static char** include_dirs = NULL;
static int include_count = 0;

/* The lexer ends the process on a token that is too long (it prints the
 * error and calls exit). Each file is therefore lexed first in a child
 * process; the child reports the line of such an error through a pipe. */
static int lexer_pipe = -1;

static void lexer_exit_hook(void) {
	if (lexer_pipe >= 0) {
		char buf[32];
		int n = snprintf(buf, sizeof(buf), "%d\n", ctr_clex_line_number + 1);
		if (write(lexer_pipe, buf, n) < 0) _exit(3);
	}
}

/* returns 0 if the lexer survives the whole program, else the line (1-based) */
static int lexer_check(const char* src, size_t len) {
	int fds[2];
	pid_t pid;
	int status = 0;
	char buf[32];
	ssize_t n;
	if (pipe(fds) != 0) return 0;
	fflush(stdout);
	fflush(stderr);
	pid = fork();
	if (pid < 0) {
		close(fds[0]);
		close(fds[1]);
		return 0;
	}
	if (pid == 0) {
		char* buffer;
		int t;
		close(fds[0]);
		if (!freopen("/dev/null", "w", stdout)) _exit(3);
		lexer_pipe = fds[1];
		atexit(lexer_exit_hook);
		buffer = xmalloc(len + 8);
		memcpy(buffer, src, len);
		ctr_program_length = len;
		ctr_clex_load(buffer);
		/* strings must be read as strings, like the parser does */
		while ((t = ctr_clex_tok()) != CTR_TOKEN_FIN) {
			if (t == CTR_TOKEN_QUOTE) ctr_heap_free(ctr_clex_readstr());
		}
		lexer_pipe = -1;
		_exit(0);
	}
	close(fds[1]);
	n = read(fds[0], buf, sizeof(buf) - 1);
	close(fds[0]);
	waitpid(pid, &status, 0);
	if (WIFEXITED(status) && WEXITSTATUS(status) == 0) return 0;
	if (n <= 0) return 0;
	buf[n] = '\0';
	return atoi(buf);
}

static char* clean_parse_message(const char* msg, size_t len, const char* path) {
	/* "Parse error, unexpected X ( path: N )\nhint\n" -> "Parse error, unexpected X; hint" */
	char* out = xmalloc(len + 4);
	size_t i = 0, o = 0;
	char needle[PATH_MAX + 8];
	char* p;
	char* tmp = xstrndup(msg, len);
	snprintf(needle, sizeof(needle), "( %s: ", path);
	p = strstr(tmp, needle);
	if (p) {
		char* q = strchr(p, ')');
		if (q) {
			/* drop the location, it is in the finding itself */
			memmove(p, q + 1, strlen(q + 1) + 1);
			len = strlen(tmp);
		}
	}
	for (i = 0; i < len; i++) {
		char c = tmp[i];
		if (c == '\n' || c == '\r') {
			while (o > 0 && out[o - 1] == ' ') o--;
			if (i + 1 < len && o > 0) {
				out[o++] = ';';
				out[o++] = ' ';
			}
			continue;
		}
		out[o++] = c;
	}
	while (o > 0 && (out[o - 1] == ' ' || out[o - 1] == ';')) o--;
	out[o] = '\0';
	free(tmp);
	return out;
}

/* Explains common causes of a parse error. The lexer is run again in this
 * process (safe: lexer_check has passed). Returns NULL if there is no hint. */
static char* syntax_hint(unit* u) {
	char* buffer = xmalloc(u->srclen + 8);
	int t;
	int prev[4] = { 0, 0, 0, 0 }; /* last tokens, prev[0] is the newest */
	int block_open_line = 0, params_only = 0, nparams = 0;
	char* hint = NULL;
	char buf[300];
	memcpy(buffer, u->src, u->srclen);
	ctr_program_length = u->srclen;
	ctr_clex_load(buffer);
	while ((t = ctr_clex_tok()) != CTR_TOKEN_FIN) {
		int line = ctr_clex_line_number + 1;
		if (t == CTR_TOKEN_QUOTE) {
			char* start = ctr_clex_code_pointer();
			int sline = line;
			char* end;
			ctr_heap_free(ctr_clex_readstr());
			end = ctr_clex_code_pointer();
			if (end - start < (long) ctr_clex_keyword_qc_len
				|| memcmp(end - ctr_clex_keyword_qc_len, CTR_DICT_QUOT_CLOSE, ctr_clex_keyword_qc_len) != 0) {
				snprintf(buf, sizeof(buf), "the string that starts on line %d is not closed with %s (note: %s inside a string opens a nested string)",
					sline, CTR_DICT_QUOT_CLOSE, CTR_DICT_QUOT_OPEN);
				hint = xstrdup(buf);
				break;
			}
		}
		if (t == CTR_TOKEN_BLOCKOPEN) {
			block_open_line = line;
			params_only = 1;
			nparams = 0;
		} else if (params_only && t == CTR_TOKEN_COLON) {
			/* parameter prefix */
		} else if (params_only && t == CTR_TOKEN_REF && prev[0] == CTR_TOKEN_COLON) {
			nparams++;
		} else if (params_only && t == CTR_TOKEN_BLOCKCLOSE) {
			if (line == u->error_line) {
				if (nparams == 0) {
					snprintf(buf, sizeof(buf), "a block needs at least one statement (%s %s is not allowed)", CTR_DICT_BLOCK_START, CTR_DICT_BLOCK_END);
				} else {
					snprintf(buf, sizeof(buf), "a block needs at least one statement after its parameters (block opened on line %d)", block_open_line);
				}
				hint = xstrdup(buf);
				break;
			}
			params_only = 0;
		} else {
			params_only = 0;
		}
		prev[3] = prev[2]; prev[2] = prev[1]; prev[1] = prev[0]; prev[0] = t;
	}
	free(buffer);
	return hint;
}

static void parse_unit(unit* u) {
	ctr_source_map* m;
	char* buffer;
	int lexline = lexer_check(u->src, u->srclen);
	if (lexline > 0) {
		u->ast = NULL;
		u->error_line = lexline;
		u->error_msg = xstrdup(CTR_ERR_TOKBUFF);
		return;
	}
	buffer = xmalloc(u->srclen + 8);
	memcpy(buffer, u->src, u->srclen);
	ctr_program_length = u->srclen;
	CtrStdFlow = NULL;
	ctr_source_map_head = NULL;
	ctr_source_mapping = 1;
	u->ast = ctr_cparse_parse(buffer, u->path);
	if (CtrStdFlow != NULL || u->ast == NULL) {
		u->error_line = ctr_clex_line_number + 1;
		if (CtrStdFlow && CtrStdFlow->info.type == CTR_OBJECT_TYPE_OTSTRING) {
			u->error_msg = clean_parse_message(CtrStdFlow->value.svalue->value, CtrStdFlow->value.svalue->vlen, u->path);
		} else {
			u->error_msg = xstrdup("parse error");
		}
		u->ast = NULL;
		{
			char* hint = syntax_hint(u);
			if (hint) {
				size_t ml = strlen(u->error_msg) + strlen(hint) + 8;
				char* m = xmalloc(ml);
				snprintf(m, ml, "%s (%s)", u->error_msg, hint);
				u->error_msg = m;
			}
		}
	}
	CtrStdFlow = NULL;
	for (m = ctr_source_map_head; m; m = m->next) {
		node_line_set(m->node, m->line + 1);
	}
	ctr_source_map_head = NULL;
}

static char* read_file(const char* path, size_t* len) {
	FILE* f = fopen(path, "rb");
	char* buf;
	size_t cap = 4096, n = 0, r;
	if (!f) return NULL;
	buf = xmalloc(cap + 8);
	while ((r = fread(buf + n, 1, cap - n, f)) > 0) {
		n += r;
		if (n == cap) {
			char* nb;
			cap *= 2;
			nb = realloc(buf, cap + 8);
			if (!nb) {
				fprintf(stderr, "xolint: out of memory\n");
				exit(2);
			}
			buf = nb;
		}
	}
	fclose(f);
	memset(buf + n, 0, 8);
	*len = n;
	return buf;
}

static int is_regular_file(const char* path) {
	struct stat st;
	return stat(path, &st) == 0 && S_ISREG(st.st_mode);
}

static unit* load_unit(const char* path) {
	char real[PATH_MAX + 1];
	unit* u;
	size_t len;
	char* src;
	if (!realpath(path, real)) return NULL;
	for (u = unit_cache; u; u = u->next) {
		if (strcmp(u->key, real) == 0) return u;
	}
	src = read_file(path, &len);
	if (!src) return NULL;
	u = xmalloc(sizeof(unit));
	u->path = xstrdup(path);
	u->key = xstrdup(real);
	u->src = src;
	u->srclen = len;
	parse_unit(u);
	u->next = unit_cache;
	unit_cache = u;
	return u;
}

static void load_libraries(void) {
	int i, j;
	unit* last = NULL;
	for (i = 0; xolint_libraries[i].name; i++) {
		size_t len = 0, pos = 0;
		unit* u;
		char name[300];
		for (j = 0; xolint_libraries[i].lines[j]; j++) len += strlen(xolint_libraries[i].lines[j]);
		u = xmalloc(sizeof(unit));
		u->src = xmalloc(len + 8);
		for (j = 0; xolint_libraries[i].lines[j]; j++) {
			size_t l = strlen(xolint_libraries[i].lines[j]);
			memcpy(u->src + pos, xolint_libraries[i].lines[j], l);
			pos += l;
		}
		u->srclen = len;
		snprintf(name, sizeof(name), "<library %s>", xolint_libraries[i].name);
		u->path = xstrdup(name);
		u->key = xstrdup(name);
		u->is_library = 1;
		parse_unit(u);
		if (last) last->next = u; else library_units = u;
		last = u;
	}
}

/* resolves the path of Program use: relative to the using file, the current
 * directory and the -I directories */
static unit* resolve_use(const char* from, const char* target) {
	char buf[PATH_MAX * 2 + 2];
	char* dir;
	char* slash;
	int i;
	if (target[0] == '/') {
		return is_regular_file(target) ? load_unit(target) : NULL;
	}
	dir = xstrdup(from);
	slash = strrchr(dir, '/');
	if (slash) {
		*slash = '\0';
		snprintf(buf, sizeof(buf), "%s/%s", dir, target);
	} else {
		snprintf(buf, sizeof(buf), "%s", target);
	}
	free(dir);
	if (is_regular_file(buf)) return load_unit(buf);
	if (is_regular_file(target)) return load_unit(target);
	for (i = 0; i < include_count; i++) {
		snprintf(buf, sizeof(buf), "%s/%s", include_dirs[i], target);
		if (is_regular_file(buf)) return load_unit(buf);
	}
	/* a library of this edition (en/webtools.xo, webtools.xo...) */
	{
		const char* base = strrchr(target, '/');
		unit* lib;
		base = base ? base + 1 : target;
		for (lib = library_units; lib; lib = lib->next) {
			char name[300];
			snprintf(name, sizeof(name), "<library %s>", base);
			if (strcmp(lib->key, name) == 0) return lib;
		}
	}
	return NULL;
}

/* ---------------------------------------------------------------------- */
/* findings                                                               */
/* ---------------------------------------------------------------------- */

typedef struct {
	int line;
	int col;
	int check;
	char* msg;
} finding;

static finding* findings = NULL;
static int findings_count = 0;
static int findings_cap = 0;
static int per_check_total[C_COUNT];

static void report(int check_id, int line, int col, const char* fmt, ...) {
	va_list ap;
	char buf[1024];
	if (!checks[check_id].enabled) return;
	va_start(ap, fmt);
	vsnprintf(buf, sizeof(buf), fmt, ap);
	va_end(ap);
	if (findings_count == findings_cap) {
		finding* nf;
		findings_cap = findings_cap ? findings_cap * 2 : 64;
		nf = realloc(findings, findings_cap * sizeof(finding));
		if (!nf) {
			fprintf(stderr, "xolint: out of memory\n");
			exit(2);
		}
		findings = nf;
	}
	findings[findings_count].line = line;
	findings[findings_count].col = col;
	findings[findings_count].check = check_id;
	findings[findings_count].msg = xstrdup(buf);
	findings_count++;
}

static int finding_cmp(const void* a, const void* b) {
	const finding* x = a;
	const finding* y = b;
	if (x->line != y->line) return x->line - y->line;
	if (x->col != y->col) return x->col - y->col;
	return x->check - y->check;
}

/* inline suppression: "# lint: ignore id,id" (or without ids: all checks)
 * on a line with code applies to that line, on a line of its own to the next
 * line; "# lint: ignore-file id,id" applies to the whole file */
typedef struct {
	int line;      /* 0 = whole file */
	char ids[256]; /* empty = all */
} suppression;

static suppression* sups = NULL;
static int sups_count = 0;

static void parse_suppressions(const char* src, size_t len) {
	size_t i = 0;
	int line = 1;
	sups_count = 0;
	while (i < len) {
		size_t start = i, end;
		const char* p;
		while (i < len && src[i] != '\n') i++;
		end = i;
		p = NULL;
		{
			size_t k;
			for (k = start; k + 7 <= end; k++) {
				if (memcmp(src + k, "# lint:", 7) == 0) { p = src + k; break; }
			}
		}
		if (p) {
			const char* q = p + 7;
			int whole = 0, only_comment = 1;
			size_t k;
			for (k = start; src + k < p; k++) {
				if (!isspace((unsigned char) src[k])) only_comment = 0;
			}
			while (q < src + end && *q == ' ') q++;
			if ((size_t) (src + end - q) >= 11 && memcmp(q, "ignore-file", 11) == 0) {
				whole = 1;
				q += 11;
			} else if ((size_t) (src + end - q) >= 6 && memcmp(q, "ignore", 6) == 0) {
				q += 6;
			} else {
				q = NULL;
			}
			if (q) {
				suppression* s;
				size_t n;
				sups = realloc(sups, (sups_count + 1) * sizeof(suppression));
				s = &sups[sups_count++];
				s->line = whole ? 0 : (only_comment ? line + 1 : line);
				while (q < src + end && (*q == ' ' || *q == '\t')) q++;
				n = (size_t) (src + end - q);
				if (n > sizeof(s->ids) - 3) n = sizeof(s->ids) - 3;
				s->ids[0] = ',';
				for (k = 0; k < n; k++) s->ids[k + 1] = (q[k] == ' ' || q[k] == '\t') ? ',' : q[k];
				s->ids[n + 1] = ',';
				s->ids[n + 2] = '\0';
				if (n == 0 || strspn(s->ids, ",") == strlen(s->ids)) s->ids[0] = '\0';
			}
		}
		i++;
		line++;
	}
}

static int suppressed(const finding* f) {
	int i;
	char needle[64];
	snprintf(needle, sizeof(needle), ",%s,", checks[f->check].id);
	for (i = 0; i < sups_count; i++) {
		if (sups[i].line != 0 && sups[i].line != f->line) continue;
		if (sups[i].ids[0] == '\0' || strstr(sups[i].ids, needle)) return 1;
	}
	return 0;
}

/* length of the first part of a selector: "put:at:" -> 4 ("put:") */
static size_t first_part_len(const char* sel) {
	const char* c = strchr(sel, ctr_clex_param_prefix_char);
	return c ? (size_t) (c - sel) + 1 : strlen(sel);
}

static int is_token_boundary(char c) {
	return c == ' ' || c == '\t' || c == '\r' || c == '(' || c == ')' || c == '{' || c == '}'
		|| c == '.' || c == ',' || c == ':' || c == '[' || c == ']' || c == '\'' || c == '#';
}

/* column (in characters, 1-based) of the first occurrence of word on a line */
static int column_of(unit* u, int line, const char* word, size_t wlen) {
	size_t i = 0;
	int l = 1;
	size_t start, end, k;
	if (line < 1 || wlen == 0) return 0;
	while (i < u->srclen && l < line) {
		if (u->src[i] == '\n') l++;
		i++;
	}
	start = i;
	while (i < u->srclen && u->src[i] != '\n') i++;
	end = i;
	for (k = start; k + wlen <= end; k++) {
		if (memcmp(u->src + k, word, wlen) == 0
			&& (k == start || is_token_boundary(u->src[k - 1]))
			&& (k + wlen == end || is_token_boundary(u->src[k + wlen]) || word[wlen - 1] == ctr_clex_param_prefix_char)) {
			int col = 1;
			size_t j;
			for (j = start; j < k; j++) {
				if (((unsigned char) u->src[j] & 0xC0) != 0x80) col++;
			}
			return col;
		}
	}
	return 0;
}

/* ---------------------------------------------------------------------- */
/* analysis context                                                       */
/* ---------------------------------------------------------------------- */

typedef struct {
	sset* defined;          /* selectors defined with on:do:, learn:means:, link: */
	sset* declared;         /* names declared with >>, block parameters, link: */
	sset* assigned;         /* names that are (re)bound in any way: >>, :=, parameter */
	sset* props;            /* properties assigned with own x := */
	int dynamic_defs;       /* on:do: with a selector that is not a literal */
	int dynamic_props;      /* set:value: is used */
	int respond[4];         /* respond: methods defined on objects that are not world globals */
	sset* respond_on;       /* "<name> <arity>" for respond: methods on variables */
	sset* respond_global;   /* the same, only for world globals that are not rebound */
	int unresolved;         /* a Program use: could not be resolved */
	int uses_ffi;
	int ffi_dynamic;        /* link: with an argument that is not all literals */
	sset* sent;             /* every selector that is sent */
	sset* defs_on;          /* "<receiver name> <selector>" for on:do: on a variable */
	sset* generated;        /* string literals given to new: (files written at run time) */
	struct vbind* vbinds;   /* value of >> declarations, for simple types */
} context;

typedef struct vbind {
	char* name;
	ctr_tnode* value;
	struct vbind* next;
} vbind;

static context* ctx_new(void) {
	context* c = xmalloc(sizeof(context));
	c->defined = sset_new();
	c->declared = sset_new();
	c->assigned = sset_new();
	c->props = sset_new();
	c->sent = sset_new();
	c->defs_on = sset_new();
	c->respond_on = sset_new();
	c->respond_global = sset_new();
	c->generated = sset_new();
	return c;
}

#define NODE_IS(n, t) ((n) && (n)->type == (t))

static int sel_eq(ctr_tnode* msg, const char* word) {
	size_t l = strlen(word);
	return msg && msg->vlen == l && memcmp(msg->value, word, l) == 0;
}

static int ref_is(ctr_tnode* n, const char* word) {
	size_t l = strlen(word);
	return NODE_IS(n, CTR_AST_NODE_REFERENCE) && n->modifier == 0 && n->vlen == l && memcmp(n->value, word, l) == 0;
}

static int selector_arity(ctr_tnode* msg) {
	size_t i;
	int n = 0;
	if (msg->type == CTR_AST_NODE_BINMESSAGE) return 1;
	if (msg->type == CTR_AST_NODE_UNAMESSAGE) return 0;
	for (i = 0; i < msg->vlen; i++) if (msg->value[i] == ctr_clex_param_prefix_char) n++;
	return n;
}

static int string_arity(const char* s, size_t n) {
	size_t i;
	int a = 0;
	for (i = 0; i < n; i++) if (s[i] == ctr_clex_param_prefix_char) a++;
	if (a == 0 && ctr_getutf8len((char*) s, n) == 1) return 1; /* binary */
	return a;
}

static ctr_tnode* nth_arg(ctr_tnode* msg, int n) {
	ctr_tlistitem* li = msg->nodes;
	while (li && n > 0) {
		li = li->next;
		n--;
	}
	return li ? li->node : NULL;
}

static int block_param_count(ctr_tnode* block) {
	int n = 0;
	ctr_tlistitem* li;
	if (!NODE_IS(block, CTR_AST_NODE_CODEBLOCK) || !block->nodes || !block->nodes->node) return 0;
	for (li = block->nodes->node->nodes; li; li = li->next) n++;
	return n;
}

static void collect_strings(ctr_tnode* n, context* c) {
	ctr_tlistitem* li;
	if (!n) return;
	if (n->type == CTR_AST_NODE_LTRSTRING) {
		sset_addn(c->defined, n->value, n->vlen);
		sset_addn(c->declared, n->value, n->vlen);
		return;
	}
	for (li = n->nodes; li; li = li->next) collect_strings(li->node, c);
}

static void collect(ctr_tnode* n, context* c, unit* u, int depth);

/* 1 if the expression only contains literals (and List new ; ... chains) */
static int literal_only(ctr_tnode* n) {
	ctr_tlistitem* li;
	if (!n) return 1;
	if (n->type == CTR_AST_NODE_REFERENCE) {
		return n->modifier == 0 && n->vlen == strlen(CTR_DICT_ARRAY_OBJECT) && memcmp(n->value, CTR_DICT_ARRAY_OBJECT, n->vlen) == 0;
	}
	for (li = n->nodes; li; li = li->next) {
		if (!literal_only(li->node)) return 0;
	}
	return 1;
}

static void collect_list(ctr_tlistitem* li, context* c, unit* u, int depth) {
	for (; li; li = li->next) collect(li->node, c, u, depth);
}

static void collect_unit(unit* u, context* c, int depth);

static void collect(ctr_tnode* n, context* c, unit* u, int depth) {
	ctr_tlistitem* li;
	if (!n) return;
	switch (n->type) {
		case CTR_AST_NODE_EXPRASSIGNMENT: {
			ctr_tnode* target = n->nodes->node;
			if (target->modifier == 1) {
				sset_addn(c->props, target->value, target->vlen);
			} else {
				if (target->modifier == 2) {
					vbind* b = xmalloc(sizeof(vbind));
					sset_addn(c->declared, target->value, target->vlen);
					b->name = xstrndup(target->value, target->vlen);
					b->value = n->nodes->next->node;
					b->next = c->vbinds;
					c->vbinds = b;
				}
				sset_addn(c->assigned, target->value, target->vlen);
			}
			collect(n->nodes->next->node, c, u, depth);
			return;
		}
		case CTR_AST_NODE_CODEBLOCK: {
			if (n->nodes && n->nodes->node) {
				for (li = n->nodes->node->nodes; li; li = li->next) {
					sset_addn(c->declared, li->node->value, li->node->vlen);
					sset_addn(c->assigned, li->node->value, li->node->vlen);
				}
			}
			if (n->nodes && n->nodes->next) collect(n->nodes->next->node, c, u, depth);
			return;
		}
		case CTR_AST_NODE_EXPRMESSAGE: {
			ctr_tnode* recv = n->nodes->node;
			collect(recv, c, u, depth);
			for (li = n->nodes->next; li; li = li->next) {
				ctr_tnode* msg = li->node;
				sset_addn(c->sent, msg->value, msg->vlen);
				if (sel_eq(msg, CTR_DICT_ONDO) || sel_eq(msg, CTR_DICT_LEARN)) {
					ctr_tnode* s = nth_arg(msg, 0);
					if (NODE_IS(s, CTR_AST_NODE_LTRSTRING)) {
						int r;
						sset_addn(c->defined, s->value, s->vlen);
						if (li == n->nodes->next && NODE_IS(recv, CTR_AST_NODE_REFERENCE) && recv->modifier == 0) {
							char key[600];
							snprintf(key, sizeof(key), "%.*s %.*s", (int) recv->vlen, recv->value, (int) s->vlen, s->value);
							sset_addn(c->defs_on, key, strlen(key));
						}
						for (r = 0; r < 4; r++) {
							const char* w = respond_word(r);
							if (s->vlen == strlen(w) && memcmp(s->value, w, s->vlen) == 0) {
								/* respond: on a variable: decided in finish_context */
								if (li == n->nodes->next && NODE_IS(recv, CTR_AST_NODE_REFERENCE) && recv->modifier == 0) {
									char key[300];
									snprintf(key, sizeof(key), "%.*s %d", (int) recv->vlen, recv->value, r);
									sset_addn(c->respond_on, key, strlen(key));
								} else {
									c->respond[r] = 1;
								}
							}
						}
					} else {
						c->dynamic_defs = 1;
					}
				} else if (sel_eq(msg, CTR_DICT_VALUE_SET)) {
					c->dynamic_props = 1;
				} else if (sel_eq(msg, xolint_word_link)) {
					c->uses_ffi = 1;
					if (!literal_only(nth_arg(msg, 0))) c->ffi_dynamic = 1;
					collect_strings(nth_arg(msg, 0), c);
				} else if (sel_eq(msg, CTR_DICT_USE_SET) && li == n->nodes->next && ref_is(recv, CTR_DICT_PROGRAM_OBJECT)) {
					ctr_tnode* p = nth_arg(msg, 0);
					unit* used = NULL;
					if (NODE_IS(p, CTR_AST_NODE_LTRSTRING) && !u->is_library) {
						char* path = xstrndup(p->value, p->vlen);
						used = resolve_use(u->path, path);
						free(path);
					}
					if (NODE_IS(p, CTR_AST_NODE_LTRSTRING) && sset_count(c->generated, p->value, p->vlen)) {
						used = NULL; /* written by the program itself at run time */
					}
					if (used && used->ast) {
						collect_unit(used, c, depth + 1);
					} else if (!u->is_library) {
						c->unresolved = 1;
					}
				}
				collect_list(msg->nodes, c, u, depth);
			}
			return;
		}
		default:
			collect_list(n->nodes, c, u, depth);
			return;
	}
}

/* respond: on a global of the world that the program does not rebind (Object,
 * String...) opens that object only; on any other variable it opens every
 * receiver that is not a literal or a global itself */
static void finish_context(context* c) {
	int b;
	sitem* it;
	for (b = 0; b < 1024; b++) {
		for (it = c->respond_on->buckets[b]; it; it = it->next) {
			char* sp = strrchr(it->key, ' ');
			size_t nl = (size_t) (sp - it->key);
			int r = atoi(sp + 1);
			if (sset_count(world_names, it->key, nl) && !sset_count(c->assigned, it->key, nl)) {
				sset_addn(c->respond_global, it->key, strlen(it->key));
			} else if (r >= 0 && r < 4) {
				c->respond[r] = 1;
			}
		}
	}
}

/* units already collected for the current context (avoids cycles) */
static unit* collected[256];
static int collected_count = 0;

/* string literals passed to new: (File new: ['/tmp/x.ctr']): a used file with
 * such a name is written by the program itself, its content is unknown */
static void collect_generated(ctr_tnode* n, context* c) {
	ctr_tlistitem* li;
	if (!n) return;
	if ((n->type == CTR_AST_NODE_KWMESSAGE) && sel_eq(n, CTR_DICT_NEW_SET)) {
		ctr_tnode* a = nth_arg(n, 0);
		if (NODE_IS(a, CTR_AST_NODE_LTRSTRING)) sset_addn(c->generated, a->value, a->vlen);
	}
	for (li = n->nodes; li; li = li->next) collect_generated(li->node, c);
}

static void collect_unit(unit* u, context* c, int depth) {
	int i;
	int ffi_before = c->ffi_dynamic;
	if (!u || !u->ast || depth > 50) return;
	for (i = 0; i < collected_count; i++) if (collected[i] == u) return;
	if (collected_count < 256) collected[collected_count++] = u;
	collect_generated(u->ast, c);
	collect(u->ast, c, u, depth);
	/* link: with a computed specification: any string may name an FFI
	 * object or message */
	if (c->ffi_dynamic && !ffi_before) collect_strings(u->ast, c);
}

/* ---------------------------------------------------------------------- */
/* checks over the syntax tree                                            */
/* ---------------------------------------------------------------------- */

typedef struct {
	unit* u;
	context* c;
	const char* method_sel;     /* selector of the enclosing on:do: method */
	char* method_recv;          /* its receiver, if that is a variable */
	size_t method_sel_len;
	int method_has_recursive;
	int in_except;              /* inside a block that receives except: */
	int block_depth;
	sset* used_names;           /* references in this file (for unused checks) */
} walk_state;

static int contains_message(ctr_tnode* n, const char* word) {
	ctr_tlistitem* li;
	if (!n) return 0;
	if ((n->type == CTR_AST_NODE_UNAMESSAGE || n->type == CTR_AST_NODE_KWMESSAGE || n->type == CTR_AST_NODE_BINMESSAGE) && sel_eq(n, word)) return 1;
	for (li = n->nodes; li; li = li->next) {
		if (contains_message(li->node, word)) return 1;
	}
	return 0;
}

static void collect_uses(ctr_tnode* n, sset* used) {
	ctr_tlistitem* li;
	if (!n) return;
	if (n->type == CTR_AST_NODE_EXPRASSIGNMENT) {
		collect_uses(n->nodes->next->node, used);
		return;
	}
	if (n->type == CTR_AST_NODE_REFERENCE && n->modifier == 0) {
		sset_addn(used, n->value, n->vlen);
		return;
	}
	for (li = n->nodes; li; li = li->next) collect_uses(li->node, used);
}

/* static type of an expression: a prototype object of the world, or NULL;
 * *exact is set to 0 if the value may be an instance with methods of its own
 * (a variable or the result of new) */
static ctr_object* type_of(ctr_tnode* n, walk_state* w, int* exact) {
	ctr_object* t;
	ctr_tlistitem* li;
	static int depth = 0;
	if (!n) return NULL;
	switch (n->type) {
		case CTR_AST_NODE_LTRSTRING: return CtrStdString;
		case CTR_AST_NODE_LTRNUM: return CtrStdNumber;
		case CTR_AST_NODE_CODEBLOCK: return CtrStdBlock;
		case CTR_AST_NODE_NESTED: return type_of(n->nodes->node, w, exact);
		case CTR_AST_NODE_REFERENCE:
			if (n->modifier != 0) return NULL;
			if (sset_count(w->c->assigned, n->value, n->vlen) == 1 && depth < 8) {
				/* a variable that is bound exactly once, with >> x := value */
				vbind* b;
				for (b = w->c->vbinds; b; b = b->next) {
					if (strlen(b->name) == n->vlen && memcmp(b->name, n->value, n->vlen) == 0) {
						depth++;
						t = type_of(b->value, w, exact);
						depth--;
						*exact = 0;
						return t;
					}
				}
				return NULL;
			}
			if (sset_count(w->c->assigned, n->value, n->vlen)) return NULL;
			return world_get(n->value, n->vlen);
		case CTR_AST_NODE_EXPRMESSAGE:
			t = type_of(n->nodes->node, w, exact);
			for (li = n->nodes->next; li && t; li = li->next) {
				if (!sel_eq(li->node, CTR_DICT_NEW)) return NULL;
				*exact = 0;
			}
			return t;
		default:
			return NULL;
	}
}

static int is_respond_word(const char* s, size_t n) {
	int r;
	for (r = 0; r < 4; r++) {
		const char* w = respond_word(r);
		if (n == strlen(w) && memcmp(s, w, n) == 0) return 1;
	}
	return 0;
}

/* " (contains U+XXXX)" for characters that look like a space, else "" */
static const char* space_hint(const char* s, size_t n) {
	static char buf[64];
	size_t i;
	buf[0] = '\0';
	for (i = 0; i + 1 < n; i++) {
		unsigned char a = (unsigned char) s[i], b = (unsigned char) s[i + 1];
		unsigned int cp = 0;
		if (a == 0xC2 && b == 0xA0) cp = 0xA0;
		else if (i + 2 < n && a == 0xE2 && b == 0x80) {
			unsigned char c = (unsigned char) s[i + 2];
			if ((c >= 0x80 && c <= 0x8F) || c == 0xAF) cp = 0x2000 + (c - 0x80);
		} else if (i + 2 < n && a == 0xE2 && b == 0x81 && (unsigned char) s[i + 2] == 0x9F) cp = 0x205F;
		else if (i + 2 < n && a == 0xE3 && b == 0x80 && (unsigned char) s[i + 2] == 0x80) cp = 0x3000;
		else if (i + 2 < n && a == 0xEF && b == 0xBB && (unsigned char) s[i + 2] == 0xBF) cp = 0xFEFF;
		if (cp) {
			snprintf(buf, sizeof(buf), " (contains U+%04X, not a space for xo)", cp);
			break;
		}
	}
	return buf;
}

/* 1 if the program defines a respond: method of this arity on the object or
 * on one of its parents */
static int user_respond_in_chain(walk_state* w, ctr_object* o, int arity) {
	int depth = 0;
	while (o && depth < 64) {
		ctr_mapitem* m;
		for (m = CtrStdWorld->properties->head; m; m = m->next) {
			if (m->value == o) {
				char key[300];
				snprintf(key, sizeof(key), "%.*s %d", (int) m->key->value.svalue->vlen, m->key->value.svalue->value, arity);
				if (sset_count(w->c->respond_global, key, strlen(key))) return 1;
			}
		}
		o = o->link;
		depth++;
	}
	return 0;
}

/* 1 if a one-character selector is a letter or digit (a name that reads as
 * a unary message), 0 for operator symbols like + or the arrows */
static int looks_like_letter(const char* s, size_t n) {
	const unsigned char* u = (const unsigned char*) s;
	unsigned int cp;
	if (n == 1) return isalnum(u[0]) ? 1 : 0;
	if (n == 2) cp = ((u[0] & 0x1F) << 6) | (u[1] & 0x3F);
	else if (n == 3) cp = ((u[0] & 0x0F) << 12) | ((u[1] & 0x3F) << 6) | (u[2] & 0x3F);
	else return 1;
	if (cp == 0xA7 || cp == 0xAC || cp == 0xB1 || cp == 0xB7 || cp == 0xD7 || cp == 0xF7) return 0;
	if (cp >= 0x2000 && cp <= 0x2BFF) return 0;
	if (cp >= 0x3000 && cp <= 0x303F) return 0;
	return 1;
}

static int is_user_defined(walk_state* w, const char* sel, size_t n) {
	return sset_count(w->c->defined, sel, n) > 0;
}

static void check_message(walk_state* w, ctr_object* recv_type, int exact, ctr_tnode* msg) {
	int arity = selector_arity(msg);
	int ra = arity > 3 ? 0 : arity;
	int line = node_line(msg);
	char* sel;
	if (!checks[C_UNKNOWN_MESSAGE].enabled && !checks[C_MAYBE_UNKNOWN].enabled) return;
	if (w->c->unresolved || w->c->dynamic_defs) return;
	if (is_user_defined(w, msg->value, msg->vlen)) return;
	if ((!recv_type || !exact) && w->c->respond[ra]) return;
	/* "Server init." is the documented way to load the plugin: referring to
	 * Server loads it, the (unary) message itself does nothing on purpose;
	 * translated editions use their own word for init */
	if (recv_type && recv_type == server_object && msg->type == CTR_AST_NODE_UNAMESSAGE) return;
	sel = xstrndup(msg->value, msg->vlen);
	if (recv_type) {
		if (!has_method(recv_type, msg->value, msg->vlen) && !has_open_respond(recv_type, ra)
			&& !user_respond_in_chain(w, recv_type, ra)) {
			const char* name = world_name_of(recv_type);
			if (!name) {
				if (recv_type == CtrStdString) name = CTR_DICT_STRING_OBJECT;
				else if (recv_type == CtrStdNumber) name = CTR_DICT_NUMBER_OBJECT;
				else if (recv_type == CtrStdBlock) name = CTR_DICT_FUNCTION_OBJECT;
			}
			if (sset_count(builtin_selectors, msg->value, msg->vlen)) {
				report(C_UNKNOWN_MESSAGE, line, column_of(w->u, line, sel, first_part_len(sel)),
					"%s does not understand '%s' (xo ignores it)", name ? name : "receiver", sel);
			} else {
				report(C_UNKNOWN_MESSAGE, line, column_of(w->u, line, sel, first_part_len(sel)),
					"unknown message '%s'%s (no object understands it; xo ignores it)", sel, space_hint(sel, strlen(sel)));
			}
		}
	} else if (!sset_count(builtin_selectors, msg->value, msg->vlen)) {
		if (!open_arity[ra]) {
			report(C_UNKNOWN_MESSAGE, line, column_of(w->u, line, sel, first_part_len(sel)),
				"unknown message '%s'%s (no object understands it; xo ignores it)", sel, space_hint(sel, strlen(sel)));
		} else {
			report(C_MAYBE_UNKNOWN, line, column_of(w->u, line, sel, first_part_len(sel)),
				"message '%s' is not defined by any object (unless the receiver is a Dict key lookup or String fill-in)", sel);
		}
	}
	free(sel);
}

static void walk(ctr_tnode* n, walk_state* w);

static void walk_statements(ctr_tlistitem* li, walk_state* w) {
	int returned = 0;
	for (; li; li = li->next) {
		ctr_tnode* s = li->node;
		if (!s || s->type == CTR_AST_NODE_ENDOFPROGRAM) continue;
		if (returned == 1) {
			int line = node_line(s);
			if (s->type == CTR_AST_NODE_EXPRMESSAGE || s->type == CTR_AST_NODE_EXPRASSIGNMENT) {
				int l2 = node_line(s->nodes->node);
				if (l2 > 0) line = l2;
			}
			report(C_UNREACHABLE, line, 0, "statement after <- is never run");
			returned = 2;
		}
		if (s->type == CTR_AST_NODE_RETURNFROMBLOCK && returned == 0) returned = 1;
		walk(s, w);
	}
}

static void walk_block(ctr_tnode* block, walk_state* w) {
	ctr_tlistitem* li;
	w->block_depth++;
	if (checks[C_UNUSED_PARAMETER].enabled && block->nodes && block->nodes->node) {
		for (li = block->nodes->node->nodes; li; li = li->next) {
			ctr_tnode* p = li->node;
			/* a name starting with _ marks a parameter that is not used on purpose */
			if (p->vlen > 0 && p->value[0] != '_' && !sset_count(w->used_names, p->value, p->vlen)) {
				char* name = xstrndup(p->value, p->vlen);
				int line = node_line(p);
				report(C_UNUSED_PARAMETER, line, column_of(w->u, line, name, strlen(name)), "parameter '%s' is never used", name);
				free(name);
			}
		}
	}
	if (block->nodes && block->nodes->next && block->nodes->next->node) {
		walk_statements(block->nodes->next->node->nodes, w);
	}
	w->block_depth--;
}

/* hint for a name that is probably not meant as one name */
static const char* name_hint(const char* name) {
	static char buf[200];
	static const char* ops[] = {
		CTR_DICT_GREATER, CTR_DICT_LESS, CTR_DICT_PLUS, CTR_DICT_MINUS, CTR_DICT_SYMBOL_EQUALS,
		CTR_DICT_MULTIPLIER, CTR_DICT_DIVISION, CTR_DICT_GREATER_OR_EQUAL_SYMBOL,
		CTR_DICT_LESS_OR_EQUAL_SYMBOL, CTR_DICT_UNEQUALS_SYMBOL, "*", "/", NULL
	};
	int i;
	size_t rl = strlen(CTR_DICT_RETURN);
	if (strncmp(name, CTR_DICT_RETURN, rl) == 0) {
		snprintf(buf, sizeof(buf), "; %s is only a return when a space follows it", CTR_DICT_RETURN);
		return buf;
	}
	for (i = 0; ops[i]; i++) {
		const char* p = strstr(name, ops[i]);
		if (p && p > name && p[strlen(ops[i])] != '\0') {
			snprintf(buf, sizeof(buf), "; without spaces '%s' is one name, write a space around %s", name, ops[i]);
			return buf;
		}
	}
	return "";
}

static void check_reference(ctr_tnode* n, walk_state* w) {
	char* name;
	int line;
	if (n->modifier == 1) {
		if (!checks[C_UNKNOWN_PROPERTY].enabled || w->c->unresolved || w->c->dynamic_props) return;
		if (sset_count(w->c->props, n->value, n->vlen)) return;
		name = xstrndup(n->value, n->vlen);
		line = node_line(n);
		report(C_UNKNOWN_PROPERTY, line, column_of(w->u, line, name, strlen(name)),
			"property '%s' is read but never assigned (own %s := ...)", name, name);
		free(name);
		return;
	}
	if (n->modifier != 0) return;
	if (w->c->unresolved) return;
	if (sset_count(w->c->declared, n->value, n->vlen)) return;
	if (sset_count(world_names, n->value, n->vlen)) return;
	if (sset_count(w->c->assigned, n->value, n->vlen)) return; /* reported by assign-undeclared */
	name = xstrndup(n->value, n->vlen);
	if (strcmp(name, CTR_DICT_SELF) == 0 || strcmp(name, CTR_DICT_CURRENT_TASK) == 0 || strcmp(name, CTR_DICT_OWN) == 0) {
		free(name);
		return;
	}
	line = node_line(n);
	report(C_UNDECLARED, line, column_of(w->u, line, name, strlen(name)),
		"'%s'%s is never declared (Key not found at run time)%s", name, space_hint(name, strlen(name)), name_hint(name));
	free(name);
}

/* parent of a variable bound once with >> X := Parent new, or NULL */
static char* parent_of(walk_state* w, const char* name) {
	vbind* b;
	if (sset_count(w->c->assigned, name, strlen(name)) != 1) return NULL;
	for (b = w->c->vbinds; b; b = b->next) {
		if (strcmp(b->name, name) == 0) {
			ctr_tnode* v = b->value;
			if (NODE_IS(v, CTR_AST_NODE_EXPRMESSAGE) && NODE_IS(v->nodes->node, CTR_AST_NODE_REFERENCE)
				&& v->nodes->node->modifier == 0 && v->nodes->next && !v->nodes->next->next
				&& sel_eq(v->nodes->next->node, CTR_DICT_NEW)) {
				return xstrndup(v->nodes->node->value, v->nodes->node->vlen);
			}
			return NULL;
		}
	}
	return NULL;
}

/* 1 if sending the selector of the current method (without recursive) can
 * only end up nowhere: xo skips the running method and looks further up */
static int self_send_lost(walk_state* w, int to_self, ctr_tnode* msg) {
	if (to_self && w->method_recv) {
		/* follow the parents of the object the method is defined on */
		char* anc = parent_of(w, w->method_recv);
		int depth = 0;
		while (anc && depth < 32) {
			char key[600];
			char* next;
			snprintf(key, sizeof(key), "%s %.*s", anc, (int) msg->vlen, msg->value);
			if (sset_count(w->c->defs_on, key, strlen(key))) { free(anc); return 0; }
			if (sset_count(world_names, anc, strlen(anc)) && !sset_count(w->c->assigned, anc, strlen(anc))) {
				ctr_object* o = world_get(anc, strlen(anc));
				int has = o && (has_method(o, msg->value, msg->vlen) || has_open_respond(o, selector_arity(msg) > 3 ? 0 : selector_arity(msg)));
				free(anc);
				/* respond: defined by the program on that global */
				if (!has && user_respond_in_chain(w, o, selector_arity(msg) > 3 ? 0 : selector_arity(msg))) has = 1;
				return !has;
			}
			next = parent_of(w, anc);
			free(anc);
			anc = next;
			depth++;
		}
		free(anc);
	}
	/* otherwise: only if no other definition and no built-in has it */
	return sset_count(w->c->defined, msg->value, msg->vlen) == 1
		&& !sset_count(builtin_selectors, msg->value, msg->vlen);
}

static void walk_message_expr(ctr_tnode* n, walk_state* w) {
	ctr_tlistitem* li;
	ctr_tnode* recv = n->nodes->node;
	ctr_object* t;
	int exact;
	ctr_tnode* prev = NULL;
	int except_here = 0;
	/* a block receiving except: (directly or later in the chain) */
	if (NODE_IS(recv, CTR_AST_NODE_CODEBLOCK)) {
		for (li = n->nodes->next; li; li = li->next) {
			if (sel_eq(li->node, CTR_DICT_CATCH)) except_here = 1;
		}
	}
	if (except_here) w->in_except++;
	walk(recv, w);
	if (except_here) w->in_except--;
	exact = 1;
	t = type_of(recv, w, &exact);
	for (li = n->nodes->next; li; li = li->next) {
		ctr_tnode* msg = li->node;
		int line = node_line(msg);
		check_message(w, t, exact, msg);
		/* 3 x { ... }: Number x multiplies, only Function x runs the block */
		if (li == n->nodes->next && msg->type == CTR_AST_NODE_BINMESSAGE
			&& (sel_eq(msg, CTR_DICT_MULTIPLIER) || sel_eq(msg, "*"))
			&& NODE_IS(recv, CTR_AST_NODE_LTRNUM) && NODE_IS(nth_arg(msg, 0), CTR_AST_NODE_CODEBLOCK)) {
			char* num = xstrndup(recv->value, recv->vlen);
			char* op = xstrndup(msg->value, msg->vlen);
			report(C_TIMES_ORDER, line, column_of(w->u, line, num, strlen(num)),
				"%s %s { ... } multiplies the number with the block (the block is not run); write { ... } %s %s",
				num, op, op, num);
			free(num);
			free(op);
		}
		/* self-send: the own selector inside the method goes to the parent */
		if (w->method_sel && msg->vlen == w->method_sel_len && memcmp(msg->value, w->method_sel, msg->vlen) == 0
			&& !w->method_has_recursive
			&& !(prev && sel_eq(prev, CTR_DICT_RECURSIVE))
			&& self_send_lost(w, li == n->nodes->next && ref_is(recv, CTR_DICT_SELF), msg)) {
			char* sel = xstrndup(msg->value, msg->vlen);
			report(C_SELF_SEND, line, column_of(w->u, line, sel, first_part_len(sel)),
				"'%s' sent inside its own method skips this method and goes to the parent, which does not have it; use '%s %s'",
				sel, CTR_DICT_RECURSIVE, sel);
			free(sel);
		}
		/* Program error: only prints */
		if (w->in_except && li == n->nodes->next && ref_is(recv, CTR_DICT_PROGRAM_OBJECT) && sel_eq(msg, CTR_DICT_ERROR)) {
			report(C_PROGRAM_ERROR, line, column_of(w->u, line, CTR_DICT_PROGRAM_OBJECT, strlen(CTR_DICT_PROGRAM_OBJECT)),
				"%s %s only writes to stderr, it does not raise an error for %s; use %s %s",
				CTR_DICT_PROGRAM_OBJECT, CTR_DICT_ERROR, CTR_DICT_CATCH, CTR_DICT_CURRENT_TASK, CTR_DICT_ERROR);
		}
		/* method definitions */
		if (sel_eq(msg, CTR_DICT_ONDO)) {
			ctr_tnode* s = nth_arg(msg, 0);
			ctr_tnode* b = nth_arg(msg, 1);
			if (NODE_IS(s, CTR_AST_NODE_LTRSTRING) && NODE_IS(b, CTR_AST_NODE_CODEBLOCK)) {
				int params = block_param_count(b);
				int colons = 0;
				size_t k;
				int blen;
				char* sel = xstrndup(s->value, s->vlen);
				for (k = 0; k < s->vlen; k++) if (s->value[k] == ctr_clex_param_prefix_char) colons++;
				blen = ctr_getutf8len(sel, s->vlen);
				if (colons == 0 && blen == 1 && params == 0 && !sset_count(w->c->sent, s->value, s->vlen)
					&& looks_like_letter(s->value, s->vlen)) {
					report(C_BINARY_SELECTOR, line, column_of(w->u, line, sel, first_part_len(sel)),
						"selector '%s' has one character, so xo parses it as a binary message that takes an argument; the method has no parameter", sel);
				} else if (params > string_arity(s->value, s->vlen) && s->vlen > 0 && !is_respond_word(s->value, s->vlen)) {
					report(C_ARITY, node_line(b) > 0 ? node_line(b) : line, 0,
						"method '%s' takes %d argument%s but its block has %d parameter%s (the extra ones are always %s)", sel,
						string_arity(s->value, s->vlen), string_arity(s->value, s->vlen) == 1 ? "" : "s", params, params == 1 ? "" : "s", CTR_DICT_NIL_OBJECT);
				}
				{
					const char* saved_sel = w->method_sel;
					size_t saved_len = w->method_sel_len;
					int saved_rec = w->method_has_recursive;
					int saved_except = w->in_except;
					ctr_tlistitem* ai;
					{
						char* saved_recv = w->method_recv;
						w->method_recv = (li == n->nodes->next && NODE_IS(recv, CTR_AST_NODE_REFERENCE) && recv->modifier == 0)
							? xstrndup(recv->value, recv->vlen) : NULL;
						w->method_sel = s->value;
						w->method_sel_len = s->vlen;
						w->in_except = 0;
						w->method_has_recursive = contains_message(b, CTR_DICT_RECURSIVE);
						for (ai = msg->nodes; ai; ai = ai->next) walk(ai->node, w);
						free(w->method_recv);
						w->method_recv = saved_recv;
					}
					w->method_sel = saved_sel;
					w->method_sel_len = saved_len;
					w->method_has_recursive = saved_rec;
					w->in_except = saved_except;
				}
				free(sel);
				prev = msg;
				continue;
			}
		}
		{
			ctr_tlistitem* ai;
			for (ai = msg->nodes; ai; ai = ai->next) walk(ai->node, w);
		}
		/* type after this message: only T new keeps the type */
		if (t && !sel_eq(msg, CTR_DICT_NEW)) t = NULL;
		if (t) exact = 0;
		prev = msg;
	}
}

static void walk(ctr_tnode* n, walk_state* w) {
	ctr_tlistitem* li;
	if (!n) return;
	switch (n->type) {
		case CTR_AST_NODE_REFERENCE:
			check_reference(n, w);
			return;
		case CTR_AST_NODE_EXPRASSIGNMENT: {
			ctr_tnode* target = n->nodes->node;
			if (target->modifier == 0 && !w->c->unresolved
				&& !sset_count(w->c->declared, target->value, target->vlen)) {
				char* name = xstrndup(target->value, target->vlen);
				int line = node_line(target);
				int col = column_of(w->u, line, name, strlen(name));
				if (sset_count(world_names, target->value, target->vlen)) {
					/* assigning to a global of the world is allowed (it exists) */
				} else {
					report(C_ASSIGN_UNDECLARED, line, col,
						"assignment to '%s' that is never declared with %s (Cannot assign to undefined variable at run time)",
						name, CTR_DICT_VAR);
				}
				free(name);
			}
			if (target->modifier == 2 && w->block_depth > 0 && checks[C_UNUSED_VARIABLE].enabled
				&& !sset_count(w->used_names, target->value, target->vlen)) {
				char* name = xstrndup(target->value, target->vlen);
				int line = node_line(target);
				report(C_UNUSED_VARIABLE, line, column_of(w->u, line, name, strlen(name)), "variable '%s' is never used", name);
				free(name);
			}
			walk(n->nodes->next->node, w);
			return;
		}
		case CTR_AST_NODE_EXPRMESSAGE:
			walk_message_expr(n, w);
			return;
		case CTR_AST_NODE_CODEBLOCK:
			walk_block(n, w);
			return;
		case CTR_AST_NODE_PROGRAM:
			walk_statements(n->nodes, w);
			return;
		default:
			for (li = n->nodes; li; li = li->next) walk(li->node, w);
			return;
	}
}

/* ---------------------------------------------------------------------- */
/* driver                                                                 */
/* ---------------------------------------------------------------------- */

static int exit_status = 0;
static int show_stats = 0;
static int quiet = 0;

static void lint_unit(unit* u) {
	int i;
	findings_count = 0;
	parse_suppressions(u->src, u->srclen);
	if (!u->ast) {
		report(C_SYNTAX, u->error_line, 0, "%s", u->error_msg);
	} else {
		context* c = ctx_new();
		walk_state w;
		collected_count = 0;
		collect_unit(u, c, 0);
		/* the libraries are one package: webtools.xo uses Template */
		if (u->is_library) {
			unit* lib;
			for (lib = library_units; lib; lib = lib->next) collect_unit(lib, c, 1);
		}
		finish_context(c);
		memset(&w, 0, sizeof(w));
		w.u = u;
		w.c = c;
		w.used_names = sset_new();
		collect_uses(u->ast, w.used_names);
		if (c->unresolved) {
			report(C_USE_UNRESOLVED, 1, 0, "a file used with %s %s cannot be found; checks for unknown names and messages are skipped",
				CTR_DICT_PROGRAM_OBJECT, CTR_DICT_USE_SET);
		}
		walk(u->ast, &w);
	}
	qsort(findings, findings_count, sizeof(finding), finding_cmp);
	for (i = 0; i < findings_count; i++) {
		finding* f = &findings[i];
		if (i > 0 && f->line == findings[i - 1].line && f->check == findings[i - 1].check
			&& strcmp(f->msg, findings[i - 1].msg) == 0) continue;
		if (suppressed(f)) continue;
		per_check_total[f->check]++;
		if (checks[f->check].severity != SEV_INFO && exit_status == 0) exit_status = 1;
		if (quiet) continue;
		if (f->col > 0) {
			printf("%s:%d:%d: %s: %s [%s]\n", u->path, f->line, f->col, sev_names[checks[f->check].severity], f->msg, checks[f->check].id);
		} else {
			printf("%s:%d: %s: %s [%s]\n", u->path, f->line, sev_names[checks[f->check].severity], f->msg, checks[f->check].id);
		}
	}
}

static void usage(FILE* out) {
	fprintf(out,
		"usage: xolint [-aqsh] [-e id,...] [-d id,...] [-I dir] file ...\n"
		"  -e id,...  enable checks (also checks that are off by default)\n"
		"  -d id,...  disable checks\n"
		"  -a         enable all checks\n"
		"  -I dir     directory to search for files of Program use:\n"
		"  -l         list the checks\n"
		"  -L         lint the embedded library files\n"
		"  -q         no findings, only the exit status (and -s)\n"
		"  -s         print the number of findings per check (stderr)\n"
		"Inline: '# lint: ignore id,...' (same line, or the next line if the\n"
		"comment is on a line of its own), '# lint: ignore-file id,...'.\n"
		"Exit status: 0 clean, 1 errors or warnings, 2 usage or file error.\n"
		"Language edition: %s\n", CTRLANG_NAME);
}

static void set_checks(const char* list, int on) {
	char* copy = xstrdup(list);
	char* tok = strtok(copy, ", ");
	while (tok) {
		int id = find_check(tok);
		if (id < 0) {
			fprintf(stderr, "xolint: unknown check '%s' (see -l)\n", tok);
			exit(2);
		}
		checks[id].enabled = on;
		tok = strtok(NULL, ", ");
	}
	free(copy);
}

int ctr_init(void) {
	ctr_in_message = 0;
	ctr_callstack_index = 0;
	ctr_source_map_head = NULL;
	CtrStdFlow = NULL;
	ctr_source_mapping = 1;
	ctr_deserialize_mode = 0;
	ctr_clex_keyword_me_icon = CTR_DICT_SELF;
	ctr_clex_keyword_my_icon = CTR_DICT_OWN;
	ctr_clex_keyword_var_icon = CTR_DICT_VAR;
	ctr_clex_keyword_my_icon_len = strlen(ctr_clex_keyword_my_icon);
	ctr_clex_keyword_var_icon_len = strlen(ctr_clex_keyword_var_icon);
	ctr_clex_keyword_eol_len = strlen(CTR_DICT_END_OF_LINE);
	ctr_clex_keyword_chain_len = strlen(CTR_DICT_MESSAGE_CHAIN);
	ctr_clex_keyword_qo_len = strlen(CTR_DICT_QUOT_OPEN);
	ctr_clex_keyword_qc_len = strlen(CTR_DICT_QUOT_CLOSE);
	ctr_clex_keyword_assignment_len = strlen(CTR_DICT_ASSIGN);
	ctr_clex_keyword_return_len = strlen(CTR_DICT_RETURN);
	ctr_clex_keyword_respond_to_len = strlen(CTR_DICT_RESPOND_TO);
	ctr_clex_keyword_respond_to_and_len = strlen(CTR_DICT_RESPOND_TO_AND);
	ctr_clex_keyword_respond_to_and_and_len = strlen(CTR_DICT_RESPOND_TO_AND_AND);
	ctr_clex_keyword_respond_to_and_and_and_len = strlen(CTR_DICT_RESPOND_TO_AND_AND_AND);
	ctr_clex_param_prefix_char = CTR_DICT_PARAMETER_PREFIX[0];
	/* the linter never runs code: no memory limit for the syntax trees */
	ctr_gc_memlimit = (uint64_t) 1 << 40;
	ctr_gc_mode = 1;
	return 0;
}

int main(int argc, char* argv[]) {
	int i;
	int lint_libs = 0;
	ctr_argc = argc;
	ctr_argv = argv;
	ctr_init();
	include_dirs = xmalloc(sizeof(char*) * (argc + 1));
	for (i = 1; i < argc; i++) {
		char* a = argv[i];
		if (a[0] != '-' || a[1] == '\0') break;
		if (strcmp(a, "--") == 0) { i++; break; }
		if (strcmp(a, "-e") == 0 || strcmp(a, "-d") == 0 || strcmp(a, "-I") == 0) {
			if (i + 1 >= argc) { usage(stderr); return 2; }
			if (a[1] == 'e') set_checks(argv[++i], 1);
			else if (a[1] == 'd') set_checks(argv[++i], 0);
			else include_dirs[include_count++] = argv[++i];
			continue;
		}
		{
			char* f;
			for (f = a + 1; *f; f++) {
				switch (*f) {
					case 'a': { int k; for (k = 0; k < C_COUNT; k++) checks[k].enabled = 1; break; }
					case 'q': quiet = 1; break;
					case 's': show_stats = 1; break;
					case 'L': lint_libs = 1; break;
					case 'h': usage(stdout); return 0;
					case 'l': {
						int k;
						for (k = 0; k < C_COUNT; k++) {
							printf("%-20s %-8s %-4s %s\n", checks[k].id, sev_names[checks[k].severity],
								checks[k].enabled ? "on" : "off", checks[k].description);
						}
						return 0;
					}
					default: usage(stderr); return 2;
				}
			}
		}
	}
	if (i >= argc && !lint_libs) {
		usage(stderr);
		return 2;
	}
	ctr_heap_init();
	init_world();
	load_libraries();
	if (lint_libs) {
		unit* lib;
		for (lib = library_units; lib; lib = lib->next) lint_unit(lib);
	}
	for (; i < argc; i++) {
		unit* u = load_unit(argv[i]);
		if (!u) {
			fprintf(stderr, "xolint: cannot read %s\n", argv[i]);
			exit_status = 2;
			continue;
		}
		/* report under the name as given on the command line */
		u->path = argv[i];
		/* a library file of this edition given by path: lint it as part of
		 * the library package, like -L */
		{
			unit* lib;
			for (lib = library_units; lib; lib = lib->next) {
				if (lib->srclen == u->srclen && memcmp(lib->src, u->src, u->srclen) == 0) u->is_library = 1;
			}
		}
		lint_unit(u);
	}
	if (show_stats) {
		int k;
		for (k = 0; k < C_COUNT; k++) {
			if (per_check_total[k]) fprintf(stderr, "%-20s %d\n", checks[k].id, per_check_total[k]);
		}
	}
	fflush(stdout);
	return exit_status;
}
