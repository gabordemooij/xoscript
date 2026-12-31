/*
 * Lightweight scanner used for completion and hover: finds the token at
 * or before a position, honouring comments and string literals of the
 * compiled-in language edition.
 */
#ifndef XOLSP_SCAN_H
#define XOLSP_SCAN_H

#include <stddef.h>

typedef enum {
	TK_NONE = 0,
	TK_WORD,
	TK_NUMBER,
	TK_STRING,
	TK_PAREN_OPEN,
	TK_PAREN_CLOSE,
	TK_BLOCK_OPEN,
	TK_BLOCK_CLOSE,
	TK_DOT,
	TK_CHAIN,
	TK_COLON,
	TK_ASSIGN,
	TK_RETURN,
	TK_COMMENT
} tk_kind;

typedef struct {
	tk_kind kind;
	size_t start, end;
} tk;

typedef struct {
	int in_string;      /* position is inside a string literal */
	int in_comment;     /* position is inside a comment */
	tk cur;             /* token that contains/ends at the position (TK_NONE if none) */
	tk prev;            /* significant token before cur (or before the position) */
	tk prev2;           /* token before prev */
} scan_ctx;

/* Scans text[0..len) up to pos. */
void scan_at(const char* text, size_t len, size_t pos, scan_ctx* ctx);

#endif
