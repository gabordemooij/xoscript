#include <stdlib.h>
#include <string.h>
#include "dictionary.h"
#include "server.h"
#include "data.h"

const xo_lang_tokens xo_tokens = {
	CTR_DICT_SELF,
	CTR_DICT_OWN,
	CTR_DICT_VAR,
	CTR_DICT_RETURN,
	CTR_DICT_ASSIGN,
	CTR_DICT_NEW,
	CTR_DICT_ONDO,
	CTR_DICT_QUOT_OPEN,
	CTR_DICT_QUOT_CLOSE,
	CTR_DICT_END_OF_LINE,
	CTR_DICT_MESSAGE_CHAIN,
	CTR_DICT_PAREN_OPEN,
	CTR_DICT_PAREN_CLOSE,
	CTR_DICT_BLOCK_START,
	CTR_DICT_BLOCK_END,
	CTR_DICT_STRING_OBJECT,
	CTR_DICT_NUMBER_OBJECT,
	CTR_DICT_FUNCTION_OBJECT,
	CTR_DICT_OBJECT_OBJECT
};

typedef struct { const char* name; const char* cvar; int plugin; } bi_obj;
typedef struct { const char* cvar; const char* parent; } bi_link;
typedef struct { const char* cvar; const char* sel; const char* doc; int plugin; } bi_mth;
typedef struct { const char* name; const char* parent; } lib_obj;
typedef struct { const char* obj; const char* sel; const char* doc; const char* file; int line; } lib_mth;

#define XO_OBJ(name, cvar, plugin)
#define XO_LINK(cvar, parent)
#define XO_MTH(cvar, sel, doc, plugin)

static const bi_obj bi_objects[] = {
#undef XO_OBJ
#define XO_OBJ(name, cvar, plugin) { name, cvar, plugin },
#include "builtins.h"
	{ NULL, NULL, 0 }
};
#undef XO_OBJ
#define XO_OBJ(name, cvar, plugin)

static const bi_link bi_links[] = {
#undef XO_LINK
#define XO_LINK(cvar, parent) { cvar, parent },
#include "builtins.h"
	{ NULL, NULL }
};
#undef XO_LINK
#define XO_LINK(cvar, parent)

static const bi_mth bi_methods[] = {
#undef XO_MTH
#define XO_MTH(cvar, sel, doc, plugin) { cvar, sel, doc, plugin },
#include "builtins.h"
	{ NULL, NULL, NULL, 0 }
};
#undef XO_MTH

#define XO_LIBOBJ(name, parent)
#define XO_LIBMTH(obj, sel, doc, file, line)

static const lib_obj lib_objects[] = {
#undef XO_LIBOBJ
#define XO_LIBOBJ(name, parent) { name, parent },
#include "library.h"
	{ NULL, NULL }
};
#undef XO_LIBOBJ
#define XO_LIBOBJ(name, parent)

static const lib_mth lib_methods[] = {
#undef XO_LIBMTH
#define XO_LIBMTH(obj, sel, doc, file, line) { obj, sel, doc, file, line },
#include "library.h"
	{ NULL, NULL, NULL, NULL, 0 }
};

int xo_kb_find(const xo_kb* kb, const char* name, size_t len) {
	size_t i;
	for (i = 0; i < kb->nobjects; i++) {
		const char* n = kb->objects[i].name;
		if (strlen(n) == len && memcmp(n, name, len) == 0) return (int) i;
	}
	return -1;
}

static int kb_add_object(xo_kb* kb, const char* name, const char* cvar, int origin) {
	xo_kb_object* o;
	if (kb->nobjects == kb->capobjects) {
		size_t ncap = kb->capobjects ? kb->capobjects * 2 : 64;
		xo_kb_object* na = realloc(kb->objects, ncap * sizeof(xo_kb_object));
		if (!na) return -1;
		kb->objects = na;
		kb->capobjects = ncap;
	}
	o = &kb->objects[kb->nobjects];
	memset(o, 0, sizeof(*o));
	o->name = name;
	o->cvar = cvar;
	o->parent = -1;
	o->origin = origin;
	return (int) kb->nobjects++;
}

static int kb_add_method(xo_kb_object* o, const char* sel, const char* doc, int origin, const char* file, int line) {
	size_t i;
	xo_kb_method* m;
	for (i = 0; i < o->nmethods; i++) {
		if (strcmp(o->methods[i].sel, sel) == 0) {
			/* the first registration wins; fill in a missing doc */
			if (o->methods[i].doc[0] == '\0' && doc[0] != '\0') o->methods[i].doc = doc;
			return 0;
		}
	}
	if (o->nmethods == o->capmethods) {
		size_t ncap = o->capmethods ? o->capmethods * 2 : 16;
		xo_kb_method* na = realloc(o->methods, ncap * sizeof(xo_kb_method));
		if (!na) return -1;
		o->methods = na;
		o->capmethods = ncap;
	}
	m = &o->methods[o->nmethods++];
	m->sel = sel;
	m->doc = doc ? doc : "";
	m->origin = origin;
	m->file = file;
	m->line = line;
	return 0;
}

static int kb_find_cvar(const xo_kb* kb, const char* cvar) {
	size_t i;
	for (i = 0; i < kb->nobjects; i++) {
		if (kb->objects[i].cvar && strcmp(kb->objects[i].cvar, cvar) == 0) return (int) i;
	}
	return -1;
}

int xo_kb_init(xo_kb* kb) {
	size_t i, j;
	int root;
	memset(kb, 0, sizeof(*kb));
	for (i = 0; bi_objects[i].name; i++) {
		if (xo_kb_find(kb, bi_objects[i].name, strlen(bi_objects[i].name)) >= 0) continue;
		if (kb_add_object(kb, bi_objects[i].name, bi_objects[i].cvar,
			bi_objects[i].plugin ? XO_ORIGIN_PLUGIN : XO_ORIGIN_CORE) < 0) return -1;
	}
	root = xo_kb_find(kb, CTR_DICT_OBJECT_OBJECT, strlen(CTR_DICT_OBJECT_OBJECT));
	for (i = 0; bi_links[i].cvar; i++) {
		int p = kb_find_cvar(kb, bi_links[i].parent);
		for (j = 0; j < kb->nobjects; j++) {
			if (kb->objects[j].cvar && strcmp(kb->objects[j].cvar, bi_links[i].cvar) == 0 && (int) j != p)
				kb->objects[j].parent = p;
		}
	}
	for (i = 0; bi_methods[i].cvar; i++) {
		for (j = 0; j < kb->nobjects; j++) {
			if (kb->objects[j].cvar && strcmp(kb->objects[j].cvar, bi_methods[i].cvar) == 0) {
				if (kb_add_method(&kb->objects[j], bi_methods[i].sel, bi_methods[i].doc,
					bi_methods[i].plugin ? XO_ORIGIN_PLUGIN : XO_ORIGIN_CORE, NULL, 0) < 0) return -1;
			}
		}
	}
	for (i = 0; lib_objects[i].name; i++) {
		if (xo_kb_find(kb, lib_objects[i].name, strlen(lib_objects[i].name)) >= 0) continue;
		if (kb_add_object(kb, lib_objects[i].name, NULL, XO_ORIGIN_LIBRARY) < 0) return -1;
	}
	for (i = 0; lib_objects[i].name; i++) {
		int o = xo_kb_find(kb, lib_objects[i].name, strlen(lib_objects[i].name));
		int p = xo_kb_find(kb, lib_objects[i].parent, strlen(lib_objects[i].parent));
		if (o >= 0 && p >= 0 && o != p && kb->objects[o].origin == XO_ORIGIN_LIBRARY && kb->objects[o].parent < 0)
			kb->objects[o].parent = p;
	}
	for (i = 0; lib_methods[i].obj; i++) {
		int o = xo_kb_find(kb, lib_methods[i].obj, strlen(lib_methods[i].obj));
		if (o < 0) {
			o = kb_add_object(kb, lib_methods[i].obj, NULL, XO_ORIGIN_LIBRARY);
			if (o < 0) return -1;
		}
		if (kb_add_method(&kb->objects[o], lib_methods[i].sel, lib_methods[i].doc, XO_ORIGIN_LIBRARY,
			lib_methods[i].file, lib_methods[i].line) < 0) return -1;
	}
	/* everything without an explicit parent inherits from Object */
	for (i = 0; i < kb->nobjects; i++) {
		if (kb->objects[i].parent < 0 && (int) i != root) kb->objects[i].parent = root;
	}
	/* guard against cycles in the generated data */
	for (i = 0; i < kb->nobjects; i++) {
		int p = kb->objects[i].parent;
		size_t steps = 0;
		while (p >= 0 && steps <= kb->nobjects) { p = kb->objects[p].parent; steps++; }
		if (steps > kb->nobjects) kb->objects[i].parent = ((int) i == root) ? -1 : root;
	}
	return 0;
}

void xo_kb_free(xo_kb* kb) {
	size_t i;
	for (i = 0; i < kb->nobjects; i++) free(kb->objects[i].methods);
	free(kb->objects);
	memset(kb, 0, sizeof(*kb));
}

const char* xo_origin_name(int origin) {
	switch (origin) {
		case XO_ORIGIN_CORE: return "built-in";
		case XO_ORIGIN_PLUGIN: return "server plugin";
		case XO_ORIGIN_LIBRARY: return "library";
	}
	return "";
}
