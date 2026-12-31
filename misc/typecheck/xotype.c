/*
 * xotype - small, optional type checker for XOScript.
 *
 * Reads type notes in comments, like "# :a must be String" (a parameter) and
 * "# a is a String" (a variable) and reports values that do not fit. The
 * sentences are in i18n/<language>.txt, the words of the language itself come
 * from src/i18n/<language>/dictionary.h.
 *
 * It is simple on purpose: it looks at tokens, not at the whole meaning of a
 * program. It knows the type of a literal, an object, X new and a variable;
 * the answer of any other message is unknown, and unknown is never reported.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <ctype.h>

#ifndef SRC
#define SRC "../../src"
#endif
#ifndef I18N
#define I18N "i18n"
#endif

enum { END, REF, PARAM, NUM, STR, OPEN, CLOSE, BLOCK, BLOCKEND, DOT, CHAIN, ASSIGN, COLON, RETURN, NOTE };
typedef struct { int kind, line, col, match, part; char *text, *file; } Token; /* match: other end of a block */
typedef struct { int block; char *name, *type; } Note;                         /* block: where the variable lives */
typedef struct { char *selector, *owner; int block; } Method;
#define MAXARGS 40 /* the limit of xo */

static Token* tok;
static Note* notes;
static Method* methods;
static char** words;     /* key, value, key, value... */
static char** sentences;
static int ntok, nnotes, nmethods, nwords, nsentences, found;
static const char* got; /* the type of the last value that did not fit */

/* memory is never freed: a short run */
#define PUSH(list, n, ...) do { \
	if (!((n) & ((n) - 1)) && !(list = realloc(list, ((n) ? (n) * 2 : 1) * sizeof *(list)))) die("out of memory", ""); \
	(list)[n] = __VA_ARGS__; (n)++; \
} while (0)

static void die(const char* a, const char* b) { fprintf(stderr, "xotype: %s%s\n", a, b); exit(2); }

static char* cut(const char* s, size_t n) {
	char* r = malloc(n + 1);
	if (!r) die("out of memory", "");
	memcpy(r, s, n);
	r[n] = 0;
	return r;
}

static char* readf(const char* path, int required) {
	FILE* f = fopen(path, "rb");
	char* b = NULL;
	int c, n = 0;
	if (!f && required) die("cannot read ", path);
	while (f && (c = getc(f)) != EOF) PUSH(b, n, c);
	if (f) fclose(f);
	PUSH(b, n, 0);
	return b;
}

static int starts(const char* s, const char* with) { return !strncmp(s, with, strlen(with)); }

/* ---- the words of the language ---- */

static void read_words(const char* path, int required) {
	char *s = readf(path, required), *l, *k, *v, *e;
	for (l = strtok(s, "\n"); l; l = strtok(NULL, "\n")) {
		if (!starts(l, "#define CTR_DICT_") || !(v = strchr(l, '"')) || !(e = strchr(v + 1, '"'))) continue;
		k = l + 17;
		PUSH(words, nwords, cut(k, strcspn(k, " \t")));
		PUSH(words, nwords, cut(v + 1, e - v - 1));
	}
}

static char* word(const char* key) {
	int i;
	for (i = 0; i < nwords; i += 2) if (!strcmp(words[i], key)) return words[i + 1];
	die("not in the language file: ", key);
	return NULL;
}

/* is it a word of xo, or (with end) an object of xo? */
static int known(const char* s, const char* end) {
	int i;
	for (i = 0; i < nwords; i += 2) {
		size_t n = strlen(words[i]), m = strlen(end);
		if (!strcmp(words[i + 1], s) && n >= m && !strcmp(words[i] + n - m, end)) return 1;
	}
	return 0;
}

/* ---- tokens, like src/lexer.c ---- */

static void lex(char* file) {
	char *s = readf(file, 1), *bol = s, *b;
	const char *qo = word("QUOT_OPEN"), *qc = word("QUOT_CLOSE");
	const char* sym[] = { word("PAREN_OPEN"), word("PAREN_CLOSE"), word("BLOCK_START"), word("BLOCK_END"), word("END_OF_LINE"),
		word("MESSAGE_CHAIN"), word("ASSIGN"), word("PARAMETER_PREFIX"), qo, " ", "\t", "\r", "\n", "#" };
	int line = 1, i, nest;
	while (*s) {
		Token t = { REF, 0, 0, 0, 0, "", NULL };
		if (*s == '\n') { line++; bol = s + 1; }
		if (isspace((unsigned char) *s)) { s++; continue; }
		t.line = line; t.col = (int) (s - bol) + 1; t.file = file;
		b = s;
		for (i = 0; i < 8 && !starts(s, sym[i]); i++) ;
		if (*s == '#') {
			s += strcspn(s, "\n");
			t.kind = NOTE;
			t.text = cut(b + 1, s - b - 1);
		} else if (i < 8) {
			t.kind = OPEN + i;
			s += strlen(sym[i]);
		} else if (starts(s, word("RETURN")) && isspace((unsigned char) s[strlen(word("RETURN"))])) {
			t.kind = RETURN;
			s += strlen(word("RETURN"));
		} else if (starts(s, qo)) {
			t.kind = STR;
			for (s += strlen(qo), nest = 0; *s && (nest || !starts(s, qc)); s++) {
				if (*s == '\\' && s[1]) s++;
				else if (starts(s, qo)) nest++;
				else if (starts(s, qc)) nest--;
				if (*s == '\n') { line++; bol = s + 1; }
			}
			t.text = cut(b + strlen(qo), s - b - strlen(qo));
			if (*s) s += strlen(qc);
		} else if (isdigit((unsigned char) *s) || (*s == '-' && isdigit((unsigned char) s[1]))) {
			t.kind = NUM;
			do s++; while (isdigit((unsigned char) *s) || (*s == '.' && isdigit((unsigned char) s[1])));
		} else {
			do { /* a name ends at a symbol, but { and } can be part of it */
				s++;
				for (i = 0; i < 14 && ((i == 2 || i == 3) || !starts(s, sym[i])); i++) ;
			} while (*s && i == 14);
			t.text = cut(b, s - b);
		}
		PUSH(tok, ntok, t);
	}
}

static int is(int i, const char* key) { return i >= 0 && tok[i].kind == REF && !strcmp(tok[i].text, word(key)); }

/* skips the notes: they can be anywhere */
static int next(int i) { if (tok[i].kind != END) do i++; while (tok[i].kind == NOTE); return i; }
static int prev(int i) { do i--; while (i > 0 && tok[i].kind == NOTE); return i; }

/* ---- blocks and variables ---- */

/* the block around a token, 0 is the whole program */
static int around(int i) {
	while (--i > 0) {
		if (tok[i].kind == BLOCKEND) i = tok[i].match;
		else if (tok[i].kind == BLOCK) return i;
	}
	return 0;
}

static void find_blocks(void) {
	int i, open = 0, p;
	for (i = 1; i < ntok; i++) {
		if (tok[i].kind == BLOCK) {
			tok[i].match = open;
			open = i;
			for (p = next(i); tok[p].kind == COLON && tok[next(p)].kind == REF; p = next(p)) { p = next(p); tok[p].kind = PARAM; }
		} else if (tok[i].kind == BLOCKEND || tok[i].kind == END) {
			if (!open != (tok[i].kind == END)) {
				fprintf(stderr, "%s:%d: error: { and } do not match, not checked\n", tok[open ? open : i].file, tok[open ? open : i].line);
				exit(2);
			}
			p = tok[open].match;
			tok[open].match = i;
			tok[i].match = open;
			open = p;
		}
	}
}

/* does this block itself have a parameter or variable (>>) with this name? */
static int declares(int block, const char* name, int params_only) {
	int i;
	for (i = block + 1; i < tok[block].match; i++) {
		if (tok[i].kind == PARAM && !strcmp(tok[i].text, name)) return 1;
		if (!params_only && tok[i].kind == REF && !strcmp(tok[i].text, name) && is(prev(i), "VAR")) return 1;
		if (tok[i].kind == BLOCK) i = tok[i].match;
	}
	return 0;
}

/* the block where the variable lives, seen from token i; -1: not found */
static int home(int i, const char* name) {
	for (;;) {
		i = around(i);
		if (declares(i, name, 0)) return i;
		if (!i) return -1;
	}
}

static char* note_of(int block, const char* name) {
	int i;
	for (i = 0; i < nnotes; i++) if (notes[i].block == block && !strcmp(notes[i].name, name)) return notes[i].type;
	return NULL;
}

/* ---- types ---- */

/* the last token of an argument or value that starts at i if it is simple (a literal,
 * a name, X new or a block), 0 if it is not */
static int simple(int i) {
	int e = i, n;
	if (tok[i].kind == BLOCK) e = tok[i].match;
	else if (tok[i].kind != REF && tok[i].kind != NUM && tok[i].kind != STR) return 0;
	n = next(e);
	if (tok[i].kind == REF && is(n, "NEW")) n = next(n);
	return tok[n].kind == DOT || tok[n].kind == CHAIN || tok[n].kind == CLOSE || (tok[n].kind == REF && tok[next(n)].kind == COLON);
}

/* takes the next word of a list of types, like: String or None */
static char* take(char** t) {
	size_t n;
	*t += strspn(*t, " \t|");
	n = strcspn(*t, " \t|");
	*t += n;
	return n ? cut(*t - n, n) : NULL;
}

static int has(char* types, const char* name) {
	char* w;
	while ((w = take(&types))) if (!strcmp(w, name)) return 1;
	return 0;
}

/* an object of xo or of the program; a variable with a note is no type */
static int is_type(const char* w) { return known(w, "_OBJECT") || (declares(0, w, 0) && !note_of(0, w)); }

static int value_fits(int i, char* types, int depth);

/* Does something with this name, seen from token i, fit one of the types?
 * 1: yes, 0: no, -1: not known */
static int name_fits(const char* name, int i, char* types, int depth) {
	int h, k, r = -1, value = 0;
	char *note, *w;
	if (depth > 10) return -1; /* depends on itself */
	if (!strcmp(name, word("TRUE_OBJECT")) || !strcmp(name, word("FALSE_OBJECT"))) name = word("BOOLEAN_OBJECT");
	if (has(types, name) || has(types, word("OBJECT_OBJECT"))) return 1;
	if (!depth || strcmp(name, word("OBJECT_OBJECT"))) got = name;
	if ((h = home(i, name)) < 0) return known(name, "_OBJECT") ? 0 : -1;
	if ((note = note_of(h, name))) { /* one of its types is enough */
		char* t = note;
		while (r < 1 && (w = take(&t))) if (is_type(w)) r = name_fits(w, 1, types, depth + 1);
		got = note;
		return r;
	}
	if (declares(h, name, 1)) return -1;
	/* the value it gets, only if there is one in the whole program */
	for (k = 1; k < ntok; k++) if (tok[k].kind == REF && !strcmp(tok[k].text, name) && tok[next(k)].kind == ASSIGN && !is(prev(k), "OWN")) {
		if (value) return -1;
		value = next(next(k));
	}
	return value && simple(value) ? value_fits(value, types, depth + 1) : -1;
}

static int value_fits(int i, char* types, int depth) {
	if (tok[i].kind == REF) return name_fits(tok[i].text, i, types, depth);
	got = word(tok[i].kind == NUM ? "NUMBER_OBJECT" : tok[i].kind == STR ? "STRING_OBJECT" : "FUNCTION_OBJECT");
	return has(types, got) || has(types, word("OBJECT_OBJECT"));
}

static void warn(int i, const char* fmt, ...) {
	va_list ap;
	printf("%s:%d:%d: ", tok[i].file, tok[i].line, tok[i].col);
	va_start(ap, fmt);
	vprintf(fmt, ap);
	va_end(ap);
	puts("");
	found = 1;
}

/* ---- notes ---- */

/* matches a comment with a sentence; a space in it is one or more spaces */
static int matches(const char* p, const char* s, char** name, char** type) {
	size_t n;
	if (*p == '{') {
		int is_name = starts(p, "{name}");
		for (n = 1; n <= strlen(s) && !(is_name && isspace((unsigned char) s[n - 1])); n++)
			if (matches(p + 6, s + n, name, type)) { *(is_name ? name : type) = cut(s, n); return 1; }
		return 0;
	}
	if (*p == ' ') {
		if (!isspace((unsigned char) *s)) return 0;
		return matches(p + 1, s + strspn(s, " \t\r"), name, type);
	}
	if (!*p) return !s[strspn(s, " \t\r.")];
	return *p == *s && matches(p + 1, s + 1, name, type);
}

static void read_sentences(const char* path) {
	char *s = readf(path, 1), *l;
	for (l = strtok(s, "\r\n"); l; l = strtok(NULL, "\r\n")) {
		if (*l == '#') continue;
		if (!strstr(l, "{name}") || !strstr(l, "{type}")) die("a sentence needs {name} and {type}: ", l);
		PUSH(sentences, nsentences, l);
	}
}

static void read_note(int i) {
	char *name, *type, *t, *w, *s = tok[i].text + strspn(tok[i].text, " \t");
	size_t colon = strlen(word("PARAMETER_PREFIX"));
	int k, b, ok = 0, param;
	for (k = 0; k < nsentences && !matches(sentences[k], s, &name, &type); k++) ;
	if (k == nsentences) return;
	param = starts(name, word("PARAMETER_PREFIX"));
	if (param) {
		name += colon;
		/* of a block around the note, else of the next block in this statement */
		for (b = around(i); b && !declares(b, name, 1); b = around(b)) ;
		for (k = i; !b && tok[k].kind != DOT && tok[k].kind != END; k++) if (tok[k].kind == BLOCK && declares(k, name, 1)) b = k;
		if (!b) b = -1;
	} else b = home(i, name);
	for (t = type; (w = take(&t)); ) ok |= is_type(w);
	if (ok && b >= 0) PUSH(notes, nnotes, (Note) { b, name, type });
	else if (ok) warn(i, "there is no %s here", name);
	else if (b >= 0 || param) warn(i, "unknown type: %s", type); /* else it is just a sentence */
}

/* ---- checks ---- */

/* collects a message with arguments that starts at i: its selector and the
 * first token of every argument */
static char* message(int i, int* arg, int* nargs) {
	char* sel = cut("", 0);
	int depth = 0;
	*nargs = 0;
	for (; tok[i].kind != END; i = next(i)) {
		int k = tok[i].kind;
		if (k == BLOCK) i = tok[i].match;
		else if (k == OPEN) depth++;
		else if (k == CLOSE && !depth--) break;
		else if (!depth && (k == DOT || k == CHAIN || k == BLOCKEND)) break;
		else if (!depth && k == REF && tok[next(i)].kind == COLON) {
			sel = realloc(sel, strlen(sel) + strlen(tok[i].text) + strlen(word("PARAMETER_PREFIX")) + 1);
			if (!sel) die("out of memory", "");
			strcat(strcat(sel, tok[i].text), word("PARAMETER_PREFIX"));
			tok[i].part = 1;
			i = next(i);
			if (*nargs < MAXARGS) arg[(*nargs)++] = next(i);
		}
	}
	return sel;
}

/* the name of the receiver of a message at i: only if it is one name at the
 * start of an expression */
static char* receiver(int i) {
	int k = prev(i), b = prev(k);
	if (k < 1 || tok[k].kind != REF) return NULL;
	if (b < 1 || tok[b].kind == DOT || tok[b].kind == BLOCK || tok[b].kind == OPEN || tok[b].kind == ASSIGN || tok[b].kind == RETURN || tok[b].kind == PARAM) return tok[k].text;
	return NULL;
}

/* the first argument that does not fit the notes of a block, 0 if all fit */
static int wrong(int block, int* arg, int nargs, char** name, char** type) {
	int a, p = next(block);
	for (a = 0; a < nargs && tok[p].kind == COLON; a++) {
		p = next(p);
		*name = tok[p].text;
		if (simple(arg[a]) && (*type = note_of(block, *name)) && !value_fits(arg[a], *type, 0)) return arg[a];
		p = next(p);
	}
	return 0;
}

static void find_methods(void) {
	static const char* apply[] = { "APPLY_TO", "APPLY_TO_AND", "APPLY_TO_AND_AND" };
	int i, k, n, arg[MAXARGS];
	for (i = 1; i < ntok; i++) {
		if (tok[i].kind != REF) continue;
		if (tok[next(i)].kind == ASSIGN && tok[k = next(next(i))].kind == BLOCK) {
			for (n = 0; n < 3; n++) PUSH(methods, nmethods, (Method) { word(apply[n]), tok[i].text, k });
		} else if (tok[next(i)].kind == COLON && !tok[i].part && !strcmp(message(i, arg, &n), word("ONDO")) && tok[arg[0]].kind == STR && tok[arg[1]].kind == BLOCK)
			PUSH(methods, nmethods, (Method) { tok[arg[0]].text, receiver(i), arg[1] });
	}
	for (i = 0; i < ntok; i++) tok[i].part = 0;
}

static void check_message(int i) {
	int arg[MAXARGS], n, k, w, same, at = 0;
	char *sel = message(i, arg, &n), *recv = receiver(i), *name, *type, *text = NULL;
	for (k = 0; k < nmethods; k++) {
		if (strcmp(methods[k].selector, sel)) continue;
		same = recv && methods[k].owner ? name_fits(recv, i, methods[k].owner, 0) : -1;
		/* receiver not known: skip a message that xo itself has too */
		if (!same || (same < 0 && known(sel, ""))) continue;
		/* more methods with this name: only if it is wrong for all of them */
		if (!(w = wrong(methods[k].block, arg, n, &name, &type))) return;
		at = w;
		text = malloc(strlen(name) + strlen(type) + strlen(got) + strlen(sel) + 32);
		if (!text) die("out of memory", "");
		sprintf(text, "%s of %s must be %s, not %s", name, sel, type, got);
	}
	if (at) warn(at, "%s", text);
}

static void check(void) {
	int i, h, v;
	char* type;
	for (i = 1; i < ntok; i++) {
		if (tok[i].kind != REF) continue;
		if (tok[next(i)].kind == COLON && !tok[i].part) check_message(i);
		else if (tok[next(i)].kind == ASSIGN && !is(prev(i), "OWN") && (h = home(i, tok[i].text)) >= 0
			&& (type = note_of(h, tok[i].text)) && simple(v = next(next(i))) && !value_fits(v, type, 0))
			warn(i, "%s must be %s, not %s", tok[i].text, type, got);
	}
}

int main(int argc, char** argv) {
	char path[4096];
	const char *lang = "en", *own = NULL;
	int i;
	for (i = 1; i + 1 < argc && argv[i][0] == '-'; i += 2) {
		if (!strcmp(argv[i], "-l")) lang = argv[i + 1];
		else if (!strcmp(argv[i], "-f")) own = argv[i + 1];
		else break;
	}
	if (i >= argc || argv[i][0] == '-') die("usage: xotype [-l language] [-f sentences.txt] file ...", "");
	snprintf(path, sizeof path, SRC "/i18n/%s/dictionary.h", lang);
	read_words(path, 1);
	snprintf(path, sizeof path, SRC "/plugins/server/i18n/%s/server.h", lang);
	read_words(path, 0);
	snprintf(path, sizeof path, I18N "/%s.txt", lang);
	read_sentences(own ? own : path);
	/* all files are one program, like with Program use: */
	PUSH(tok, ntok, (Token) { BLOCK, 0, 0, 0, 0, "", "" });
	for (; i < argc; i++) lex(argv[i]);
	PUSH(tok, ntok, (Token) { END, 0, 0, 0, 0, "", "" });
	find_blocks();
	for (i = 1; i < ntok; i++) if (tok[i].kind == NOTE) read_note(i);
	find_methods();
	check();
	return found;
}
