/*
 * Diagnostics/symbol backend that reuses the real XOScript lexer and
 * parser (src/lexer.c, src/parser.c). They keep global state and call
 * exit() on some errors, so all work happens in a forked child process
 * that reports its findings as tab separated records over a pipe:
 *
 *   E <line> <start> <end> <message>    syntax error (0-based line, byte offsets)
 *   V <start> <end> <name>              variable declaration (>> name)
 *   P <start> <parent>                  variable made from Parent new / a literal
 *   M <rs> <re> <ss> <se> <recv> <sel>  method definition (Recv on: ['sel'] do: ...)
 */
#include "../../../src/xo.h"
#include "analysis.h"
#include "proc.h"

/* Globals the lexer/parser expect from the host program (see misc/xotr). */
ctr_size ctr_program_length;
ctr_size ctr_clex_keyword_eol_len;
ctr_size ctr_clex_keyword_assignment_len;
ctr_size ctr_clex_keyword_return_len;
ctr_size ctr_clex_keyword_chain_len;
ctr_object* CtrStdFlow = NULL;
extern char* ctr_clex_oldptr;
extern char* ctr_code_start;

/* ---- minimal heap: every block is linked in a list so it stays reachable
 * (the child may exit() from inside the lexer; leak checkers stay quiet) */

typedef struct heap_hdr {
	struct heap_hdr* prev;
	struct heap_hdr* next;
	size_t size;
	size_t pad;
} heap_hdr;

static heap_hdr* heap_head = NULL;

void* ctr_heap_allocate(size_t size) {
	heap_hdr* h = calloc(1, sizeof(heap_hdr) + size + 1);
	if (!h) {
		/* out of memory inside the child: give up quietly */
		_exit(3);
	}
	h->size = size;
	h->next = heap_head;
	if (heap_head) heap_head->prev = h;
	heap_head = h;
	return (void*) (h + 1);
}

void* ctr_heap_allocate_tracked(size_t size) {
	return ctr_heap_allocate(size);
}

void ctr_heap_free(void* ptr) {
	heap_hdr* h;
	if (!ptr) return;
	h = ((heap_hdr*) ptr) - 1;
	if (h->prev) h->prev->next = h->next; else heap_head = h->next;
	if (h->next) h->next->prev = h->prev;
	free(h);
}

void* ctr_heap_reallocate(void* old, size_t size) {
	void* nw;
	heap_hdr* h;
	if (!old) return ctr_heap_allocate(size);
	h = ((heap_hdr*) old) - 1;
	nw = ctr_heap_allocate(size);
	memcpy(nw, old, h->size < size ? h->size : size);
	ctr_heap_free(old);
	return nw;
}

/* ---- record output ---- */

static int rec_fd = -1;

static void rec_field(char* buf, size_t* n, size_t cap, const char* s, size_t len) {
	size_t i;
	for (i = 0; i < len && *n + 2 < cap; i++) {
		unsigned char c = (unsigned char) s[i];
		buf[(*n)++] = (c < 0x20) ? ' ' : (char) c;
	}
}

static void rec_emit(char kind, const size_t* nums, int nnums, const char** strs, const size_t* lens, int nstrs) {
	char buf[2048];
	size_t n = 0;
	int i;
	buf[n++] = kind;
	for (i = 0; i < nnums; i++) {
		n += (size_t) snprintf(buf + n, sizeof(buf) - n, "\t%lu", (unsigned long) nums[i]);
		if (n >= sizeof(buf)) return;
	}
	for (i = 0; i < nstrs; i++) {
		if (n + 2 >= sizeof(buf)) return;
		buf[n++] = '\t';
		rec_field(buf, &n, sizeof(buf), strs[i], lens[i]);
	}
	buf[n++] = '\n';
	xo_write_all(rec_fd, buf, n);
}

/* ---- error capture ---- */

static int parsing = 0;
static int error_reported = 0;
static ctr_object error_dummy;

static size_t skip_blank(size_t pos) {
	while (pos < ctr_program_length) {
		char c = ctr_code_start[pos];
		if (c == ' ' || c == '\t' || c == '\r' || c == '\n') { pos++; continue; }
		if (c == '#') {
			while (pos < ctr_program_length && ctr_code_start[pos] != '\n') pos++;
			continue;
		}
		break;
	}
	return pos;
}

static void report_error(const char* msg) {
	size_t nums[3];
	const char* strs[1];
	size_t lens[1];
	size_t end, start;
	if (error_reported) return;
	error_reported = 1;
	end = (size_t) (ctr_clex_code_pointer() - ctr_code_start);
	start = end;
	if (ctr_clex_oldptr && ctr_clex_oldptr >= ctr_code_start && ctr_clex_oldptr <= ctr_code_start + end) {
		start = skip_blank((size_t) (ctr_clex_oldptr - ctr_code_start));
		if (start > end) start = end;
	}
	nums[0] = (size_t) (ctr_clex_line_number < 0 ? 0 : ctr_clex_line_number);
	nums[1] = start;
	nums[2] = end;
	strs[0] = msg;
	lens[0] = strlen(msg);
	rec_emit('E', nums, 3, strs, lens, 1);
}

/* Called by the parser for every syntax error. */
ctr_object* ctr_error_text(const char* error_string) {
	report_error(error_string);
	return &error_dummy;
}

/* The lexer exit()s when a token exceeds its buffer. */
static void child_atexit(void) {
	if (parsing && !error_reported) report_error(CTR_ERR_TOKBUFF);
}

/* ---- symbol scan with the real lexer ---- */

#define TOK_STRING 1000
#define RING 6

typedef struct {
	int t;
	size_t s, e;
	size_t vlen;
	char v[256];
} tokrec;

static int tok_is(const tokrec* r, int t, const char* word) {
	size_t wl;
	if (r->t != t) return 0;
	if (!word) return 1;
	wl = strlen(word);
	return r->vlen == wl && memcmp(r->v, word, wl) == 0;
}

static void ondo_parts(char* on, char* dopart, size_t cap) {
	const char* ondo = CTR_DICT_ONDO;
	const char* c1 = strchr(ondo, ':');
	const char* c2;
	size_t l1, l2;
	on[0] = dopart[0] = '\0';
	if (!c1) return;
	c2 = strchr(c1 + 1, ':');
	if (!c2) return;
	l1 = (size_t) (c1 - ondo);
	l2 = (size_t) (c2 - c1 - 1);
	if (l1 >= cap || l2 >= cap) return;
	memcpy(on, ondo, l1); on[l1] = '\0';
	memcpy(dopart, c1 + 1, l2); dopart[l2] = '\0';
}

static void symbol_scan(void) {
	tokrec ring[RING];
	int count = 0;
	char on[128], dopart[128];
	ondo_parts(on, dopart, sizeof(on));
	memset(ring, 0, sizeof(ring));
	ctr_clex_load(ctr_code_start);
	for (;;) {
		tokrec* r;
		tokrec* p1; tokrec* p2; tokrec* p3; tokrec* p4;
		int t = ctr_clex_tok();
		size_t pos;
		if (t == CTR_TOKEN_FIN) break;
		r = &ring[count % RING];
		memset(r, 0, sizeof(*r));
		r->t = t;
		pos = (size_t) (ctr_clex_code_pointer() - ctr_code_start);
		if (t == CTR_TOKEN_REF || t == CTR_TOKEN_NUMBER) {
			r->vlen = (size_t) ctr_clex_tok_value_length();
			if (r->vlen > 255) r->vlen = 255;
			memcpy(r->v, ctr_clex_tok_value(), r->vlen);
			r->e = pos;
			r->s = pos >= r->vlen ? pos - r->vlen : 0;
		} else if (t == CTR_TOKEN_QUOTE) {
			char* str;
			size_t l;
			r->t = TOK_STRING;
			r->s = pos >= ctr_clex_keyword_qo_len ? pos - ctr_clex_keyword_qo_len : 0;
			str = ctr_clex_readstr();
			l = (size_t) ctr_clex_tok_value_length();
			r->vlen = l > 255 ? 255 : l;
			memcpy(r->v, str, r->vlen);
			ctr_heap_free(str);
			r->e = (size_t) (ctr_clex_code_pointer() - ctr_code_start);
		} else {
			r->e = pos;
			r->s = ctr_clex_oldptr ? skip_blank((size_t) (ctr_clex_oldptr - ctr_code_start)) : pos;
			if (r->s > r->e) r->s = r->e;
		}
		count++;
		p1 = count >= 2 ? &ring[(count - 2) % RING] : NULL;
		p2 = count >= 3 ? &ring[(count - 3) % RING] : NULL;
		p3 = count >= 4 ? &ring[(count - 4) % RING] : NULL;
		p4 = count >= 5 ? &ring[(count - 5) % RING] : NULL;
		/* >> name */
		if (p1 && tok_is(p1, CTR_TOKEN_REF, CTR_DICT_VAR) && r->t == CTR_TOKEN_REF) {
			size_t nums[2];
			const char* strs[1];
			size_t lens[1];
			nums[0] = r->s; nums[1] = r->e;
			strs[0] = r->v; lens[0] = r->vlen;
			rec_emit('V', nums, 2, strs, lens, 1);
		}
		/* >> name := Parent new */
		if (p4 && tok_is(p4, CTR_TOKEN_REF, CTR_DICT_VAR) && tok_is(p3, CTR_TOKEN_REF, NULL) &&
			tok_is(p2, CTR_TOKEN_ASSIGNMENT, NULL) && tok_is(p1, CTR_TOKEN_REF, NULL) &&
			tok_is(r, CTR_TOKEN_REF, CTR_DICT_NEW)) {
			size_t nums[1];
			const char* strs[1];
			size_t lens[1];
			nums[0] = p3->s;
			strs[0] = p1->v; lens[0] = p1->vlen;
			rec_emit('P', nums, 1, strs, lens, 1);
		}
		/* >> name := literal */
		if (p3 && tok_is(p3, CTR_TOKEN_REF, CTR_DICT_VAR) && tok_is(p2, CTR_TOKEN_REF, NULL) &&
			tok_is(p1, CTR_TOKEN_ASSIGNMENT, NULL)) {
			const char* lit = NULL;
			if (r->t == TOK_STRING) lit = CTR_DICT_STRING_OBJECT;
			else if (r->t == CTR_TOKEN_NUMBER) lit = CTR_DICT_NUMBER_OBJECT;
			else if (r->t == CTR_TOKEN_BLOCKOPEN) lit = CTR_DICT_FUNCTION_OBJECT;
			else if (tok_is(r, CTR_TOKEN_REF, CTR_DICT_TRUE_OBJECT) || tok_is(r, CTR_TOKEN_REF, CTR_DICT_FALSE_OBJECT))
				lit = CTR_DICT_BOOLEAN_OBJECT;
			if (lit) {
				size_t nums[1];
				const char* strs[1];
				size_t lens[1];
				nums[0] = p2->s;
				strs[0] = lit; lens[0] = strlen(lit);
				rec_emit('P', nums, 1, strs, lens, 1);
			}
		}
		/* Recv on: ['selector'] do: */
		if (p4 && tok_is(p4, CTR_TOKEN_REF, NULL) && tok_is(p3, CTR_TOKEN_REF, on) &&
			tok_is(p2, CTR_TOKEN_COLON, NULL) && tok_is(p1, TOK_STRING, NULL) &&
			tok_is(r, CTR_TOKEN_REF, dopart) && p1->vlen > 0) {
			size_t nums[4];
			const char* strs[2];
			size_t lens[2];
			nums[0] = p4->s; nums[1] = p4->e; nums[2] = p1->s; nums[3] = p1->e;
			strs[0] = p4->v; lens[0] = p4->vlen;
			strs[1] = p1->v; lens[1] = p1->vlen;
			rec_emit('M', nums, 4, strs, lens, 2);
		}
	}
}

typedef struct {
	const char* text;
	size_t len;
	const char* name;
} child_args;

static void lexer_init(void) {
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
}

static void child_main(void* arg, int fd) {
	child_args* a = (child_args*) arg;
	char* prg;
	ctr_tnode* program;
	rec_fd = fd;
	lexer_init();
	/* the lexer compares keywords with strncmp past the end: pad with NULs */
	prg = ctr_heap_allocate(a->len + 16);
	memcpy(prg, a->text, a->len);
	ctr_program_length = a->len;
	ctr_code_start = prg;
	atexit(child_atexit);
	parsing = 1;
	symbol_scan();
	CtrStdFlow = NULL;
	program = ctr_cparse_parse(prg, (char*) a->name);
	if (program == NULL && !error_reported) report_error(CTR_ERR_SYNTAX);
	parsing = 0;
}

static char* xstrndup(const char* s, size_t n) {
	char* d = malloc(n + 1);
	if (!d) return NULL;
	memcpy(d, s, n);
	d[n] = '\0';
	return d;
}

static char* xstrdup0(const char* s) {
	return xstrndup(s, strlen(s));
}

/* Copy of a message with runs of blanks collapsed and no trailing blanks.
 * The "( <file>: <line> )" part of parser messages is dropped, the editor
 * shows the position already. */
static char* clean_message(const char* m, const char* name) {
	char* d = malloc(strlen(m) + 1);
	char needle[300];
	const char* cut = NULL;
	const char* cut_end = NULL;
	size_t n = 0;
	if (!d) return NULL;
	snprintf(needle, sizeof(needle), "( %s: ", name);
	cut = strstr(m, needle);
	if (cut) {
		const char* p = cut + strlen(needle);
		while (*p >= '0' && *p <= '9') p++;
		if (*p == ' ' && p[1] == ')') cut_end = p + 2;
		else cut = NULL;
	}
	for (; *m; m++) {
		if (cut && m == cut) {
			const char* rest = cut_end;
			while (n > 0 && d[n - 1] == ' ') n--;
			while (*rest == ' ' || *rest == '\t') rest++;
			if (*rest && n > 0) { d[n++] = ';'; d[n++] = ' '; }
			m = rest - 1;
			continue;
		}
		if (*m == ' ' || *m == '\t') {
			if (n > 0 && d[n - 1] != ' ') d[n++] = ' ';
			continue;
		}
		d[n++] = *m;
	}
	while (n > 0 && d[n - 1] == ' ') n--;
	d[n] = '\0';
	return d;
}

/* Splits a record line into fields (in place). */
static int split_fields(char* line, char** f, int max) {
	int n = 0;
	f[n++] = line;
	while (*line && n < max) {
		if (*line == '\t') { *line = '\0'; f[n++] = line + 1; }
		line++;
	}
	return n;
}

static size_t to_size(const char* s, size_t limit) {
	unsigned long v = strtoul(s, NULL, 10);
	return (size_t) v > limit ? limit : (size_t) v;
}

static void* grow(void* arr, size_t* cap, size_t n, size_t elsize) {
	if (n < *cap) return arr;
	{
		size_t ncap = *cap ? *cap * 2 : 16;
		void* na = realloc(arr, ncap * elsize);
		if (!na) return NULL;
		*cap = ncap;
		return na;
	}
}

int xo_parse_backend_run(const char* text, size_t len, const char* display_name, xo_analysis* out) {
	child_args a;
	xo_proc_result res;
	char* line;
	char* save;
	a.text = text;
	a.len = len;
	a.name = display_name ? display_name : "document";
	xo_proc_fork(child_main, &a, 5000, (size_t) 64 << 20, &res);
	if (res.out) {
		for (line = res.out; line && *line; line = save) {
			char* f[8];
			int nf;
			save = strchr(line, '\n');
			if (save) *save++ = '\0';
			nf = split_fields(line, f, 8);
			if (f[0][0] == 'E' && nf >= 5) {
				xo_diag* d = xo_analysis_add_diag(out);
				if (!d) continue;
				d->has_offsets = 1;
				d->line = (int) to_size(f[1], 1u << 30);
				d->start = to_size(f[2], len);
				d->end = to_size(f[3], len);
				d->col = -1;
				d->severity = XO_SEV_ERROR;
				d->code = xstrdup0("syntax");
				d->source = xstrdup0("xoscript");
				d->message = clean_message(f[4], a.name);
			} else if (f[0][0] == 'V' && nf >= 4) {
				xo_var* v;
				xo_var* na = grow(out->vars, &out->capvars, out->nvars, sizeof(xo_var));
				if (!na) continue;
				out->vars = na;
				v = &out->vars[out->nvars++];
				memset(v, 0, sizeof(*v));
				v->start = to_size(f[1], len);
				v->end = to_size(f[2], len);
				v->name = xstrdup0(f[3]);
			} else if (f[0][0] == 'P' && nf >= 3) {
				size_t s = to_size(f[1], len);
				size_t i;
				for (i = out->nvars; i > 0; i--) {
					if (out->vars[i - 1].start == s) {
						free(out->vars[i - 1].parent);
						out->vars[i - 1].parent = xstrdup0(f[2]);
						break;
					}
				}
			} else if (f[0][0] == 'M' && nf >= 7) {
				xo_method* m;
				xo_method* na = grow(out->methods, &out->capmethods, out->nmethods, sizeof(xo_method));
				if (!na) continue;
				out->methods = na;
				m = &out->methods[out->nmethods++];
				m->recv_start = to_size(f[1], len);
				m->recv_end = to_size(f[2], len);
				m->sel_start = to_size(f[3], len);
				m->sel_end = to_size(f[4], len);
				m->recv = xstrdup0(f[5]);
				m->sel = xstrdup0(f[6]);
			}
		}
		free(res.out);
	}
	if (res.status == XO_PROC_TIMEOUT || res.status == XO_PROC_SIGNALED) {
		xo_diag* d = xo_analysis_add_diag(out);
		if (d) {
			char msg[160];
			if (res.status == XO_PROC_TIMEOUT) snprintf(msg, sizeof(msg), "xolsp: the parser did not finish in time");
			else snprintf(msg, sizeof(msg), "xolsp: the parser stopped with signal %d", res.signal);
			d->has_offsets = 0;
			d->line = 0;
			d->col = -1;
			d->severity = XO_SEV_WARNING;
			d->code = xstrdup0("internal");
			d->source = xstrdup0("xolsp");
			d->message = xstrdup0(msg);
		}
		return -1;
	}
	return res.status == XO_PROC_OK ? 0 : -1;
}

void xo_analysis_init(xo_analysis* a) {
	memset(a, 0, sizeof(*a));
}

void xo_analysis_clear_diags(xo_analysis* a) {
	size_t i;
	for (i = 0; i < a->ndiags; i++) {
		free(a->diags[i].code);
		free(a->diags[i].source);
		free(a->diags[i].message);
	}
	a->ndiags = 0;
}

void xo_analysis_free(xo_analysis* a) {
	size_t i;
	xo_analysis_clear_diags(a);
	free(a->diags);
	for (i = 0; i < a->nvars; i++) { free(a->vars[i].name); free(a->vars[i].parent); }
	free(a->vars);
	for (i = 0; i < a->nmethods; i++) { free(a->methods[i].recv); free(a->methods[i].sel); }
	free(a->methods);
	memset(a, 0, sizeof(*a));
}

xo_diag* xo_analysis_add_diag(xo_analysis* a) {
	xo_diag* d;
	xo_diag* na = grow(a->diags, &a->capdiags, a->ndiags, sizeof(xo_diag));
	if (!na) return NULL;
	a->diags = na;
	d = &a->diags[a->ndiags++];
	memset(d, 0, sizeof(*d));
	d->line = -1;
	d->col = -1;
	return d;
}

const char* xo_lang_name(void) {
#ifdef XOLSP_LANG
	return XOLSP_LANG;
#else
	return "en";
#endif
}
