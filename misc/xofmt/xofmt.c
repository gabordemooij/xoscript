#include "xo.h"

/**
 * xofmt - a conservative code formatter for XOScript (.xo and .ctr files).
 *
 * The formatter uses the real lexer of XOScript (src/lexer.c, compiled with
 * the dictionary of one language edition) to split a program into tokens.
 * Everything between two tokens is a gap: whitespace and comments. The
 * formatter only rewrites gaps, tokens (including string literals) are
 * copied byte for byte. Every newline of the program is kept, so all tokens
 * stay on the same line number (error messages keep their line numbers).
 *
 * What changes:
 * - indentation of lines that begin with a token or a comment (tabs),
 * - spacing between tokens on the same line,
 * - trailing whitespace, whitespace-only lines, trailing blank lines at the
 *   end of the file and the final newline.
 *
 * After formatting, the result is lexed again and compared with the
 * original (token types, token bytes, line numbers and comments). If there
 * is any difference, or the program contains a construct the formatter does
 * not understand, the file is left untouched.
 */

#define XOFMT_VERSION "1.0"

/* language edition, set by the makefile */
#ifndef XOFMT_LANG
#define XOFMT_LANG "en"
#endif

/* globals the lexer expects from the host program (see misc/xotr/xotr.c) */
size_t ctr_program_length;
ctr_size ctr_clex_keyword_eol_len;
ctr_size ctr_clex_keyword_assignment_len;
ctr_size ctr_clex_keyword_return_len;
ctr_size ctr_clex_keyword_chain_len;

void* ctr_heap_allocate_tracked(size_t size) {
	void* p = calloc(size, 1);
	if (!p) { fprintf(stderr, "xofmt: out of memory\n"); _exit(2); }
	return p;
}

void* ctr_heap_allocate(size_t size) {
	return ctr_heap_allocate_tracked(size);
}

void* ctr_heap_reallocate(void* old, size_t size) {
	return realloc(old, size);
}

/* width of a tab when measuring the original indentation */
#define XOFMT_TABWIDTH 4

/* reasons to leave a file untouched */
#define XOFMT_OK          0
#define XOFMT_ODD_BYTES   1
#define XOFMT_NO_PROGRESS 2
#define XOFMT_UNTERMINATED_STRING 3
#define XOFMT_BRACKETS    4
#define XOFMT_VERIFY      5
#define XOFMT_LEXER_ERROR 6

static const char* xofmt_reason_text[] = {
	"ok",
	"contains NUL bytes, carriage returns or other unusual whitespace",
	"lexer made no progress",
	"unterminated string literal",
	"unbalanced or mismatched parentheses/blocks",
	"formatted program differs from the original (internal check)",
	"lexer error"
};

typedef struct {
	int type;
	size_t start; /* offset of the first byte */
	size_t end;   /* offset after the last byte */
	int line;     /* line number of the first byte (0-based) */
} xofmt_token;

typedef struct {
	xofmt_token* tokens;
	size_t count;
	size_t cap;
	/* comments, as offsets (start of #, end before newline, right-trimmed) */
	size_t* comments;
	size_t ccount;
	size_t ccap;
} xofmt_lexed;

typedef struct {
	char* data;
	size_t len;
	size_t cap;
} xofmt_buf;

static void buf_put(xofmt_buf* b, const char* s, size_t n) {
	if (b->len + n + 1 > b->cap) {
		size_t nc = (b->cap ? b->cap * 2 : 4096);
		while (nc < b->len + n + 1) nc *= 2;
		b->data = realloc(b->data, nc);
		if (!b->data) { fprintf(stderr, "xofmt: out of memory\n"); _exit(2); }
		b->cap = nc;
	}
	memcpy(b->data + b->len, s, n);
	b->len += n;
	b->data[b->len] = '\0';
}

static void buf_putc(xofmt_buf* b, char c) {
	buf_put(b, &c, 1);
}

static int xofmt_lexing = 0;

/* the lexer calls exit() on a fatal error (like a token longer than 255
 * bytes), this only happens in the child process of lex_probe() */
static void xofmt_atexit(void) {
	if (xofmt_lexing) {
		fflush(stdout);
		_exit(2);
	}
}

static void xofmt_init(void) {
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
	ctr_clex_param_prefix_char = ':';
	atexit(xofmt_atexit);
}

static void lexed_add_token(xofmt_lexed* l, int type, size_t start, size_t end, int line) {
	if (l->count == l->cap) {
		l->cap = l->cap ? l->cap * 2 : 1024;
		l->tokens = realloc(l->tokens, l->cap * sizeof(xofmt_token));
		if (!l->tokens) { fprintf(stderr, "xofmt: out of memory\n"); _exit(2); }
	}
	l->tokens[l->count].type = type;
	l->tokens[l->count].start = start;
	l->tokens[l->count].end = end;
	l->tokens[l->count].line = line;
	l->count++;
}

static void lexed_add_comment(xofmt_lexed* l, size_t start, size_t end) {
	if (l->ccount + 2 > l->ccap) {
		l->ccap = l->ccap ? l->ccap * 2 : 256;
		l->comments = realloc(l->comments, l->ccap * sizeof(size_t));
		if (!l->comments) { fprintf(stderr, "xofmt: out of memory\n"); _exit(2); }
	}
	l->comments[l->ccount++] = start;
	l->comments[l->ccount++] = end;
}

static void lexed_free(xofmt_lexed* l) {
	free(l->tokens);
	free(l->comments);
	memset(l, 0, sizeof(*l));
}

/* end of a comment starting at s: the newline (or end), minus trailing blanks */
static size_t comment_end(const char* s, size_t pos, size_t len, size_t* raw_end) {
	size_t e = pos;
	while (e < len && s[e] != '\n') e++;
	if (raw_end) *raw_end = e;
	while (e > pos + 1 && (s[e-1] == ' ' || s[e-1] == '\t' || s[e-1] == '\v' || s[e-1] == '\f')) e--;
	return e;
}

/* collects the comments in a gap (whitespace and comments only) */
static void collect_comments(xofmt_lexed* l, const char* s, size_t from, size_t to) {
	size_t i = from;
	while (i < to) {
		if (s[i] == '#') {
			size_t raw;
			size_t e = comment_end(s, i, to, &raw);
			lexed_add_comment(l, i, e);
			i = raw;
		} else {
			i++;
		}
	}
}

/**
 * Splits a program into tokens using the real lexer.
 * The buffer must be followed by some NUL bytes (the lexer peeks ahead).
 * Returns XOFMT_OK or a reason to leave the program alone.
 */
static int xofmt_lex(char* prg, size_t len, xofmt_lexed* out) {
	int t;
	int line = 0;
	size_t lastpos = 0;
	size_t i;
	int stdout_copy;
	int result = XOFMT_OK;
	memset(out, 0, sizeof(*out));
	/* the lexer prints its fatal errors on stdout, send them to stderr */
	fflush(stdout);
	stdout_copy = dup(1);
	dup2(2, 1);
	xofmt_lexing = 1;
	ctr_program_length = len;
	ctr_clex_load(prg);
	for (;;) {
		char* p = ctr_clex_code_pointer();
		char* q = p;
		char* eof = prg + len;
		size_t start, end;
		/* find the start of the token, exactly as the lexer skips whitespace and comments */
		for (;;) {
			while (q != eof && isspace((unsigned char)*q)) q++;
			if (q != eof && *q == '#') {
				while (q != eof && *q != '\n') q++;
			} else {
				break;
			}
		}
		t = ctr_clex_tok();
		if (t == CTR_TOKEN_QUOTE) {
			char* s = ctr_clex_readstr();
			free(s);
		}
		if (t == CTR_TOKEN_FIN) {
			collect_comments(out, prg, lastpos, len);
			break;
		}
		start = (size_t)(q - prg);
		end = (size_t)(ctr_clex_code_pointer() - prg);
		if (end <= start || end > len) {
			result = XOFMT_NO_PROGRESS;
			break;
		}
		if (t == CTR_TOKEN_QUOTE) {
			size_t ql = ctr_clex_keyword_qc_len;
			if (end - start < ctr_clex_keyword_qo_len + ql
			|| memcmp(prg + end - ql, CTR_DICT_QUOT_CLOSE, ql) != 0) {
				result = XOFMT_UNTERMINATED_STRING;
				break;
			}
		}
		collect_comments(out, prg, lastpos, start);
		for (i = lastpos; i < start; i++) if (prg[i] == '\n') line++;
		lexed_add_token(out, t, start, end, line);
		for (i = start; i < end; i++) if (prg[i] == '\n') line++;
		lastpos = end;
	}
	xofmt_lexing = 0;
	fflush(stdout);
	dup2(stdout_copy, 1);
	close(stdout_copy);
	return result;
}

/**
 * The lexer ends the process on a fatal error, so the program is lexed
 * first in a child process. Returns 1 if the lexer can handle the program.
 */
static int lex_probe(char* prg, size_t len) {
	pid_t pid;
	int wst = 0;
	fflush(stdout);
	fflush(stderr);
	pid = fork();
	if (pid < 0) return 0;
	if (pid == 0) {
		xofmt_lexed l;
		xofmt_lex(prg, len, &l);
		_exit(0);
	}
	if (waitpid(pid, &wst, 0) < 0) return 0;
	return WIFEXITED(wst) && WEXITSTATUS(wst) == 0;
}

/* bracket frame: the indentation level of the line that opened the bracket */
typedef struct {
	int type;  /* CTR_TOKEN_PAROPEN or CTR_TOKEN_BLOCKOPEN */
	int base;  /* indentation level of the opening line */
} xofmt_frame;

typedef struct {
	const char* src;
	size_t len;
	xofmt_lexed* lx;
	xofmt_buf out;
	xofmt_frame* frames;
	int depth;
	int fcap;
	int at_line_start;
	int orig_indent;     /* original indentation width of the current line */
	int have_prev;       /* previous code line known */
	int prevLevel, prevOrig;
	int curLevel;        /* indentation level of the current code line */
	int in_header;       /* inside the parameter list of a block */
	int expect_param;    /* next token is a parameter name */
	int error;
} xofmt_state;

static int is_closer(int t) {
	return t == CTR_TOKEN_PARCLOSE || t == CTR_TOKEN_BLOCKCLOSE;
}

static int indent_width(const char* s, size_t from, size_t to) {
	int w = 0;
	size_t i;
	for (i = from; i < to; i++) {
		if (s[i] == '\t') w = (w / XOFMT_TABWIDTH + 1) * XOFMT_TABWIDTH;
		else w++;
	}
	return w;
}

static void emit_indent(xofmt_state* st, int level) {
	int i;
	for (i = 0; i < level; i++) buf_putc(&st->out, '\t');
}

/* minimal level inside the innermost open bracket: the contents of a block
 * are indented one level, the contents of parentheses are not (they are
 * continuation lines of an expression) */
static int inner_level(xofmt_state* st) {
	xofmt_frame* f;
	if (st->depth == 0) return 0;
	f = &st->frames[st->depth - 1];
	return f->base + (f->type == CTR_TOKEN_BLOCKOPEN ? 1 : 0);
}

/**
 * Is the token at index i (the first token of a line, or the number of
 * tokens at the end of the program) the start of a new statement? Lines
 * that continue an expression keep the relative indentation of the author,
 * see continuation_level().
 */
static int starts_statement(xofmt_state* st, size_t i) {
	int pt;
	if (i == 0) return 1;
	pt = st->lx->tokens[i - 1].type;
	if (pt == CTR_TOKEN_DOT || pt == CTR_TOKEN_BLOCKOPEN) return 1;
	/* the parameter list of a block ends at the end of a line */
	if (st->in_header && !st->expect_param) return 1;
	return 0;
}

/**
 * Level of a continuation line with minimal level L. The author decides:
 * compared with the previous code line, a line that was indented more goes
 * one level deeper, a line with the same indentation stays at the same level
 * and a line that was indented less goes one level back (never below L).
 */
static int continuation_level(xofmt_state* st, int L, int orig) {
	int level;
	if (!st->have_prev || st->prevLevel < L) return L;
	level = st->prevLevel;
	if (orig > st->prevOrig) level++;
	else if (orig < st->prevOrig) level--;
	if (level < L) level = L;
	return level;
}

/* indentation of a line that only holds a comment, before token i */
static void emit_comment_line(xofmt_state* st, size_t next, int orig, size_t cs, size_t ce) {
	int level = inner_level(st);
	if (!starts_statement(st, next)) level = continuation_level(st, level, orig);
	emit_indent(st, level);
	buf_put(&st->out, st->src + cs, ce - cs);
}

/* begins a code line with token i */
static void begin_code_line(xofmt_state* st, size_t i) {
	xofmt_token* tk = &st->lx->tokens[i];
	int level;
	if (is_closer(tk->type) && st->depth > 0) {
		/* a closing bracket goes back to the level of the opening line */
		level = st->frames[st->depth - 1].base;
	} else {
		level = inner_level(st);
		if (!starts_statement(st, i)) level = continuation_level(st, level, st->orig_indent);
	}
	emit_indent(st, level);
	st->have_prev = 1;
	st->prevLevel = level;
	st->prevOrig = st->orig_indent;
	st->curLevel = level;
	st->at_line_start = 0;
}

/* spacing between two tokens on the same line */
static void emit_spacing(xofmt_state* st, size_t i, int had_space, int a_is_kwcolon) {
	int a = st->lx->tokens[i - 1].type;
	int b = st->lx->tokens[i].type;
	int space = had_space;
	int a_plain = (a == CTR_TOKEN_REF || a == CTR_TOKEN_QUOTE || a == CTR_TOKEN_PARCLOSE || a == CTR_TOKEN_BLOCKCLOSE);
	if (a == CTR_TOKEN_COLON) {
		space = a_is_kwcolon ? 1 : had_space;
	} else if (b == CTR_TOKEN_COLON) {
		space = had_space;
	} else if (a == CTR_TOKEN_ASSIGNMENT || b == CTR_TOKEN_ASSIGNMENT) {
		space = 1;
	} else if (b == CTR_TOKEN_CHAIN && (a_plain || a == CTR_TOKEN_NUMBER)) {
		space = 0;
	} else if (a == CTR_TOKEN_CHAIN) {
		space = 1;
	} else if (b == CTR_TOKEN_DOT && a_plain) {
		space = 0;
	} else if (a == CTR_TOKEN_RET) {
		space = 1;
	}
	if (space) buf_putc(&st->out, ' ');
}

/* track brackets and block headers after emitting token i */
static void track_token(xofmt_state* st, size_t i) {
	int t = st->lx->tokens[i].type;
	if (st->expect_param) {
		st->expect_param = 0;
	} else if (st->in_header && t == CTR_TOKEN_COLON) {
		st->expect_param = 1;
	} else {
		st->in_header = 0;
	}
	if (t == CTR_TOKEN_PAROPEN || t == CTR_TOKEN_BLOCKOPEN) {
		if (st->depth == st->fcap) {
			st->fcap = st->fcap ? st->fcap * 2 : 64;
			st->frames = realloc(st->frames, st->fcap * sizeof(xofmt_frame));
			if (!st->frames) { fprintf(stderr, "xofmt: out of memory\n"); _exit(2); }
		}
		st->frames[st->depth].type = t;
		st->frames[st->depth].base = st->curLevel;
		st->depth++;
		if (t == CTR_TOKEN_BLOCKOPEN) {
			st->in_header = 1;
			st->expect_param = 0;
		}
	} else if (is_closer(t)) {
		int want = (t == CTR_TOKEN_PARCLOSE) ? CTR_TOKEN_PAROPEN : CTR_TOKEN_BLOCKOPEN;
		if (st->depth == 0 || st->frames[st->depth - 1].type != want) {
			st->error = XOFMT_BRACKETS;
			return;
		}
		st->depth--;
	}
}

static int is_blank(char c) {
	return c == ' ' || c == '\t' || c == '\v' || c == '\f';
}

/**
 * Rewrites the gap [from, to) that precedes token next (or the end of the
 * program if next == count).
 */
static void process_gap(xofmt_state* st, size_t from, size_t to, size_t next, int kwcolon) {
	const char* s = st->src;
	size_t i = from;
	size_t ws = i;
	int saw_newline = 0;
	int at_end = (next >= st->lx->count);
	while (i < to && is_blank(s[i])) i++;
	/* comment on the rest of the current line */
	if (i < to && s[i] == '#') {
		size_t raw;
		size_t e = comment_end(s, i, to, &raw);
		if (st->at_line_start) {
			emit_comment_line(st, next, indent_width(s, ws, i), i, e);
		} else {
			if (i > ws) buf_put(&st->out, s + ws, i - ws); else buf_putc(&st->out, ' ');
			buf_put(&st->out, s + i, e - i);
		}
		i = raw;
	}
	while (i < to && s[i] == '\n') {
		saw_newline = 1;
		buf_putc(&st->out, '\n');
		i++;
		ws = i;
		while (i < to && is_blank(s[i])) i++;
		if (i < to && s[i] == '#') {
			size_t raw;
			size_t e = comment_end(s, i, to, &raw);
			emit_comment_line(st, next, indent_width(s, ws, i), i, e);
			i = raw;
		} else if (i >= to) {
			st->at_line_start = 1;
			st->orig_indent = indent_width(s, ws, i);
		}
	}
	if (i < to) {
		/* other whitespace (unexpected), give up on this file */
		st->error = XOFMT_ODD_BYTES;
		return;
	}
	if (at_end) return;
	if (st->at_line_start) {
		if (!saw_newline) st->orig_indent = indent_width(s, from, to);
		begin_code_line(st, next);
	} else if (next > 0) {
		emit_spacing(st, next, to > from, kwcolon);
	}
}

/**
 * Formats a program. Returns XOFMT_OK and the result in *result, or a
 * reason why the program is left as it is.
 */
static int xofmt_format(char* prg, size_t len, xofmt_buf* result) {
	xofmt_lexed lx;
	xofmt_state st;
	size_t i;
	size_t last_end = 0;
	size_t protect;
	int kwcolon = 0;
	int r;
	for (i = 0; i < len; i++) {
		if (prg[i] == '\0' || prg[i] == '\r') return XOFMT_ODD_BYTES;
	}
	if (!lex_probe(prg, len)) return XOFMT_LEXER_ERROR;
	r = xofmt_lex(prg, len, &lx);
	if (r != XOFMT_OK) { lexed_free(&lx); return r; }
	memset(&st, 0, sizeof(st));
	st.src = prg;
	st.len = len;
	st.lx = &lx;
	st.at_line_start = 1;
	for (i = 0; i < lx.count && !st.error; i++) {
		xofmt_token* tk = &lx.tokens[i];
		process_gap(&st, last_end, tk->start, i, kwcolon);
		if (st.error) break;
		/* a colon is a keyword colon unless it is part of a block header */
		kwcolon = (tk->type == CTR_TOKEN_COLON && !st.in_header);
		buf_put(&st.out, prg + tk->start, tk->end - tk->start);
		track_token(&st, i);
		last_end = tk->end;
	}
	if (!st.error && st.depth != 0) st.error = XOFMT_BRACKETS;
	if (st.error) {
		free(st.out.data);
		free(st.frames);
		lexed_free(&lx);
		return st.error;
	}
	protect = st.out.len;
	process_gap(&st, last_end, len, lx.count, kwcolon);
	/* exactly one newline at the end (not inside the last token), but only
	 * if the program ends with a dot: otherwise the parser reports an error
	 * at the end of the program, with the number of the last line */
	if (lx.count == 0 || lx.tokens[lx.count - 1].type == CTR_TOKEN_DOT) {
		while (st.out.len > protect && st.out.data[st.out.len - 1] == '\n') st.out.len--;
		if (st.out.len > 0) buf_putc(&st.out, '\n');
	}
	buf_put(&st.out, "", 0);
	free(st.frames);
	lexed_free(&lx);
	*result = st.out;
	return st.error;
}

/**
 * Checks that two programs have the same tokens on the same lines and the
 * same comments.
 */
static int xofmt_same_program(char* a, size_t alen, char* b, size_t blen) {
	xofmt_lexed la, lb;
	size_t i;
	int same = 1;
	if (xofmt_lex(a, alen, &la) != XOFMT_OK) same = 0;
	if (xofmt_lex(b, blen, &lb) != XOFMT_OK) same = 0;
	if (same && (la.count != lb.count || la.ccount != lb.ccount)) same = 0;
	for (i = 0; same && i < la.count; i++) {
		xofmt_token* x = &la.tokens[i];
		xofmt_token* y = &lb.tokens[i];
		if (x->type != y->type || x->line != y->line
		|| (x->end - x->start) != (y->end - y->start)
		|| memcmp(a + x->start, b + y->start, x->end - x->start) != 0) {
			same = 0;
		}
	}
	/* a program that does not end with a dot has a parse error at the end,
	 * on the last line: the number of lines must be the same */
	if (same && la.count > 0 && la.tokens[la.count - 1].type != CTR_TOKEN_DOT) {
		size_t na = 0, nb = 0;
		for (i = 0; i < alen; i++) if (a[i] == '\n') na++;
		for (i = 0; i < blen; i++) if (b[i] == '\n') nb++;
		if (na != nb) same = 0;
	}
	for (i = 0; same && i < la.ccount; i += 2) {
		size_t xl = la.comments[i+1] - la.comments[i];
		size_t yl = lb.comments[i+1] - lb.comments[i];
		if (xl != yl || memcmp(a + la.comments[i], b + lb.comments[i], xl) != 0) same = 0;
	}
	lexed_free(&la);
	lexed_free(&lb);
	return same;
}

/* reads a whole file (or stdin), padded with NUL bytes for the lexer */
static char* read_all(FILE* fp, size_t* len) {
	size_t cap = 65536;
	size_t n = 0;
	size_t got;
	char* d = malloc(cap);
	if (!d) return NULL;
	for (;;) {
		if (cap - n < 16) {
			cap *= 2;
			d = realloc(d, cap);
			if (!d) return NULL;
		}
		got = fread(d + n, 1, cap - n - 16, fp);
		n += got;
		if (got == 0) break;
	}
	if (ferror(fp)) { free(d); return NULL; }
	memset(d + n, 0, 16);
	*len = n;
	return d;
}

/* prints the lines that differ (the line structure is kept, so line i of
 * the original corresponds to line i of the result) */
static void print_summary(const char* path, const char* a, size_t alen, const char* b, size_t blen) {
	size_t ia = 0, ib = 0;
	int line = 1;
	printf("--- %s\n+++ %s (formatted)\n", path, path);
	while (ia < alen || ib < blen) {
		size_t ea = ia, eb = ib;
		while (ea < alen && a[ea] != '\n') ea++;
		while (eb < blen && b[eb] != '\n') eb++;
		if (ia >= alen) {
			printf("@@ line %d @@\n+%.*s\n", line, (int)(eb - ib), b + ib);
		} else if (ib >= blen) {
			printf("@@ line %d @@\n-%.*s\n", line, (int)(ea - ia), a + ia);
		} else if ((ea - ia) != (eb - ib) || memcmp(a + ia, b + ib, ea - ia) != 0
		|| (ea == alen) != (eb == blen)) {
			printf("@@ line %d @@\n-%.*s\n+%.*s\n", line, (int)(ea - ia), a + ia, (int)(eb - ib), b + ib);
			if (ea == alen && eb < blen) printf("\\ no newline at end of file\n");
		}
		ia = (ea < alen) ? ea + 1 : alen;
		ib = (eb < blen) ? eb + 1 : blen;
		line++;
	}
}

/* writes a file in place (keeps owner, mode, links); if writing fails,
 * tries to restore the original content */
static int write_file(const char* path, const char* data, size_t len, const char* orig, size_t olen) {
	FILE* fp = fopen(path, "wb");
	int ok = 1;
	if (!fp) return 0;
	if (len && fwrite(data, 1, len, fp) != len) ok = 0;
	if (fclose(fp) != 0) ok = 0;
	if (!ok) {
		int saved = errno;
		fp = fopen(path, "wb");
		if (fp) {
			if (olen) fwrite(orig, 1, olen, fp);
			fclose(fp);
		}
		errno = saved;
	}
	return ok;
}

static void usage(void) {
	printf(
	"Usage: xofmt [options] [file ...]\n"
	"Formats XOScript programs (%s edition). Without files, reads stdin.\n"
	"By default the formatted program is written to stdout.\n"
	"  -c, --check      do not write, list the changes, exit 1 if a file would change\n"
	"  -w, --write      write the result back into the files (in place)\n"
	"  -h, --help       show this help\n"
	"  -v, --version    show the version\n"
	"Exit status: 0 ok, 1 changes found (--check), 2 error.\n",
	XOFMT_LANG);
}

int main(int argc, char* argv[]) {
	int check = 0;
	int inplace = 0;
	int nfiles = 0;
	int status = 0;
	int i;
	int dashdash = 0;
	xofmt_init();
	for (i = 1; i < argc; i++) {
		if (!dashdash && argv[i][0] == '-' && argv[i][1] != '\0') {
			if (strcmp(argv[i], "--") == 0) dashdash = 1;
			else if (strcmp(argv[i], "-c") == 0 || strcmp(argv[i], "--check") == 0) check = 1;
			else if (strcmp(argv[i], "-w") == 0 || strcmp(argv[i], "--write") == 0) inplace = 1;
			else if (strcmp(argv[i], "-h") == 0 || strcmp(argv[i], "--help") == 0) { usage(); return 0; }
			else if (strcmp(argv[i], "-v") == 0 || strcmp(argv[i], "--version") == 0) {
				printf("xofmt %s (%s edition)\n", XOFMT_VERSION, XOFMT_LANG);
				return 0;
			} else {
				fprintf(stderr, "xofmt: unknown option %s (see --help)\n", argv[i]);
				return 2;
			}
		} else {
			nfiles++;
		}
	}
	if (check && inplace) {
		fprintf(stderr, "xofmt: --check and --write cannot be combined\n");
		return 2;
	}
	if (inplace && nfiles == 0) {
		fprintf(stderr, "xofmt: --write needs file names\n");
		return 2;
	}
	dashdash = 0;
	for (i = 1; i < argc || nfiles == 0; i++) {
		const char* path;
		FILE* fp;
		char* prg;
		size_t len = 0;
		xofmt_buf res;
		int r;
		int changed;
		if (nfiles == 0) {
			path = "-";
			nfiles = -1; /* run once for stdin */
		} else {
			if (i >= argc) break;
			if (!dashdash && strcmp(argv[i], "--") == 0) { dashdash = 1; continue; }
			if (!dashdash && argv[i][0] == '-' && argv[i][1] != '\0') continue;
			path = argv[i];
		}
		if (strcmp(path, "-") == 0) {
			fp = stdin;
		} else {
			fp = fopen(path, "rb");
		}
		if (!fp) {
			fprintf(stderr, "xofmt: %s: %s\n", path, strerror(errno));
			status = 2;
			if (nfiles < 0) break;
			continue;
		}
		prg = read_all(fp, &len);
		if (fp != stdin) fclose(fp);
		if (!prg) {
			fprintf(stderr, "xofmt: %s: read error\n", path);
			status = 2;
			if (nfiles < 0) break;
			continue;
		}
		memset(&res, 0, sizeof(res));
		r = xofmt_format(prg, len, &res);
		if (r == XOFMT_OK) {
			/* the result must have the same tokens, lines and comments */
			char* copy = malloc(res.len + 16);
			if (!copy) { fprintf(stderr, "xofmt: out of memory\n"); return 2; }
			memcpy(copy, res.data, res.len);
			memset(copy + res.len, 0, 16);
			if (!xofmt_same_program(prg, len, copy, res.len)) r = XOFMT_VERIFY;
			free(copy);
		}
		if (r != XOFMT_OK) {
			fprintf(stderr, "xofmt: %s: left unchanged: %s\n", path, xofmt_reason_text[r]);
			free(res.data);
			res.data = NULL;
			res.len = 0;
			res.cap = 0;
			buf_put(&res, prg, len);
		}
		changed = (res.len != len || memcmp(res.data, prg, len) != 0);
		if (check) {
			if (changed) {
				print_summary(path, prg, len, res.data, res.len);
				if (status == 0) status = 1;
			}
		} else if (inplace && fp != stdin) {
			if (changed && !write_file(path, res.data, res.len, prg, len)) {
				fprintf(stderr, "xofmt: %s: cannot write: %s\n", path, strerror(errno));
				status = 2;
			}
		} else {
			if (res.len && fwrite(res.data, 1, res.len, stdout) != res.len) status = 2;
		}
		free(res.data);
		free(prg);
		if (nfiles < 0) break;
	}
	if (fflush(stdout) != 0) status = 2;
	return status;
}
