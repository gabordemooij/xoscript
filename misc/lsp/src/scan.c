#include <string.h>
#include "scan.h"
#include "data.h"

static int starts(const char* text, size_t len, size_t i, const char* word) {
	size_t n = strlen(word);
	return n > 0 && i + n <= len && memcmp(text + i, word, n) == 0;
}

static int is_space(char c) {
	return c == ' ' || c == '\t' || c == '\r' || c == '\n' || c == '\f' || c == '\v';
}

static int is_digit(char c) {
	return c >= '0' && c <= '9';
}

/* Length of a delimiter at i, 0 if none (word characters). */
static size_t delim_len(const char* text, size_t len, size_t i) {
	char c = text[i];
	if (is_space(c) || c == ':' || c == '#') return 1;
	if (starts(text, len, i, xo_tokens.quot_open)) return strlen(xo_tokens.quot_open);
	if (starts(text, len, i, xo_tokens.paren_open)) return strlen(xo_tokens.paren_open);
	if (starts(text, len, i, xo_tokens.paren_close)) return strlen(xo_tokens.paren_close);
	if (starts(text, len, i, xo_tokens.block_start)) return strlen(xo_tokens.block_start);
	if (starts(text, len, i, xo_tokens.block_end)) return strlen(xo_tokens.block_end);
	if (starts(text, len, i, xo_tokens.end_of_line)) return strlen(xo_tokens.end_of_line);
	if (starts(text, len, i, xo_tokens.chain)) return strlen(xo_tokens.chain);
	if (starts(text, len, i, xo_tokens.assign_word)) return strlen(xo_tokens.assign_word);
	return 0;
}

/* Reads the token at i (after blanks). Returns its kind; TK_NONE at the
 * end. Comments are reported as TK_COMMENT so the caller can check the
 * position against them; unclosed strings set *open_string. */

static tk_kind next_token(const char* text, size_t len, size_t* ip, size_t* sp, int* open_string) {
	size_t i = *ip;
	size_t s;
	char c;
	*open_string = 0;
	while (i < len && is_space(text[i])) i++;
	s = i;
	*sp = s;
	if (i >= len) { *ip = i; return TK_NONE; }
	c = text[i];
	if (c == '#') {
		while (i < len && text[i] != '\n') i++;
		*ip = i;
		return TK_COMMENT;
	}
	if (starts(text, len, i, xo_tokens.quot_open)) {
		int nesting = 0, esc = 0, closed = 0;
		size_t qo = strlen(xo_tokens.quot_open), qc = strlen(xo_tokens.quot_close);
		i += qo;
		while (i < len) {
			if (esc) { esc = 0; i++; continue; }
			if (text[i] == '\\') { esc = 1; i++; continue; }
			if (starts(text, len, i, xo_tokens.quot_close)) {
				i += qc;
				if (nesting == 0) { closed = 1; break; }
				nesting--;
				continue;
			}
			if (starts(text, len, i, xo_tokens.quot_open)) { nesting++; i += qo; continue; }
			i++;
		}
		*open_string = !closed;
		*ip = i;
		return TK_STRING;
	}
#define SYM(word, kind) if (starts(text, len, i, (word))) { *ip = i + strlen(word); return (kind); }
	SYM(xo_tokens.paren_open, TK_PAREN_OPEN)
	SYM(xo_tokens.paren_close, TK_PAREN_CLOSE)
	SYM(xo_tokens.block_start, TK_BLOCK_OPEN)
	SYM(xo_tokens.block_end, TK_BLOCK_CLOSE)
	SYM(xo_tokens.assign_word, TK_ASSIGN)
	SYM(":=", TK_ASSIGN)
#undef SYM
	if (c == ':') { *ip = i + 1; return TK_COLON; }
	if (starts(text, len, i, xo_tokens.return_word)) {
		size_t rl = strlen(xo_tokens.return_word);
		if (i + rl >= len || is_space(text[i + rl])) { *ip = i + rl; return TK_RETURN; }
	}
	if (is_digit(c) || (c == '-' && i + 1 < len && is_digit(text[i + 1]))) {
		i++;
		while (i < len && is_digit(text[i])) i++;
		if (i + 1 < len && (text[i] == '.' || text[i] == ',') && is_digit(text[i + 1])) {
			i++;
			while (i < len && is_digit(text[i])) i++;
		}
		*ip = i;
		return TK_NUMBER;
	}
	if (starts(text, len, i, xo_tokens.end_of_line)) { *ip = i + strlen(xo_tokens.end_of_line); return TK_DOT; }
	if (starts(text, len, i, xo_tokens.chain)) { *ip = i + strlen(xo_tokens.chain); return TK_CHAIN; }
	while (i < len && delim_len(text, len, i) == 0) i++;
	if (i == s) i++; /* never stall */
	*ip = i;
	return TK_WORD;
}

void scan_at(const char* text, size_t len, size_t pos, scan_ctx* ctx) {
	size_t i = 0;
	tk last, before, before2;
	memset(ctx, 0, sizeof(*ctx));
	memset(&last, 0, sizeof(last));
	memset(&before, 0, sizeof(before));
	memset(&before2, 0, sizeof(before2));
	if (pos > len) pos = len;
	for (;;) {
		size_t s;
		int open_string;
		tk_kind k = next_token(text, len, &i, &s, &open_string);
		if (k == TK_NONE) break;
		if (s > pos) break;
		if (k == TK_COMMENT) {
			if (pos > s && pos <= i) { ctx->in_comment = 1; return; }
			continue;
		}
		if (k == TK_STRING && pos > s && (pos < i || (open_string && pos <= i))) {
			ctx->in_string = 1;
			return;
		}
		/* a word that ends at the position wins over a token starting there */
		if (s == pos && last.kind == TK_WORD && last.end == pos) break;
		before2 = before;
		before = last;
		last.kind = k;
		last.start = s;
		last.end = i;
	}
	if (last.kind == TK_WORD && last.start <= pos && pos <= last.end) {
		ctx->cur = last;
		ctx->prev = before;
		ctx->prev2 = before2;
	} else {
		ctx->cur.kind = TK_NONE;
		ctx->cur.start = ctx->cur.end = pos;
		ctx->prev = last;
		ctx->prev2 = before;
	}
}
