/*
 * Document analysis for the XOScript language server: diagnostics and
 * symbols. Positions are byte offsets into the document text, or a
 * (line, column) pair when a backend only reports those.
 */
#ifndef XOLSP_ANALYSIS_H
#define XOLSP_ANALYSIS_H

#include <stddef.h>

#define XO_SEV_ERROR   1
#define XO_SEV_WARNING 2
#define XO_SEV_INFO    3
#define XO_SEV_HINT    4

typedef struct {
	/* Either a byte range (has_offsets) or a line with optional column. */
	int has_offsets;
	size_t start, end;      /* byte offsets */
	int line;               /* 0-based line, -1 if unknown */
	int col;                /* 0-based column in Unicode code points, -1 if unknown */
	int severity;           /* XO_SEV_* */
	char* code;             /* check id, may be NULL */
	char* source;           /* "xoscript" or "xolint" */
	char* message;
} xo_diag;

typedef struct {
	size_t start, end;      /* name token */
	char* name;
	char* parent;           /* object it was made from (>> x := Parent new), may be NULL */
} xo_var;

typedef struct {
	size_t recv_start, recv_end;
	size_t sel_start, sel_end;  /* selector string literal including quotes */
	char* recv;
	char* sel;
} xo_method;

typedef struct {
	xo_diag* diags;
	size_t ndiags, capdiags;
	xo_var* vars;
	size_t nvars, capvars;
	xo_method* methods;
	size_t nmethods, capmethods;
} xo_analysis;

void xo_analysis_init(xo_analysis* a);
void xo_analysis_free(xo_analysis* a);
xo_diag* xo_analysis_add_diag(xo_analysis* a);
void xo_analysis_clear_diags(xo_analysis* a);

/* Backend (a): the real XOScript lexer/parser, run in a child process.
 * Fills diagnostics (syntax errors) and symbols. Returns 0 on success. */
int xo_parse_backend_run(const char* text, size_t len, const char* display_name, xo_analysis* out);

/* Backend (b): external linter (misc/linter, xolint-<lang>).
 * Expected output, one finding per line (gcc style):
 *   <file>:<line>:<col>: <severity>: <message> [<check-id>]
 *   <file>:<line>: <severity>: <message> [<check-id>]
 * with 1-based line and column (column counted in code points) and
 * severity error, warning or info. Other lines are ignored. */
typedef struct {
	char* path;             /* linter executable, NULL = disabled */
	char* args;             /* extra arguments, space separated, may be NULL */
	int timeout_ms;
} xo_linter_config;

/* Returns 1 if the linter ran and its output was parsed, 0 if it is not
 * available, -1 on failure. Appends diagnostics. doc_dir (may be NULL) is
 * passed as -I so Program use: can be resolved. */
int xo_linter_backend_run(const xo_linter_config* cfg, const char* text, size_t len,
	const char* display_name, const char* doc_dir, xo_analysis* out);
void xo_linter_cleanup(void);
int xo_linter_available(const xo_linter_config* cfg);

/* Language tokens of the edition compiled in. */
const char* xo_lang_name(void);

#endif
