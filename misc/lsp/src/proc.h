/*
 * Child process helpers: run work in a forked child (to isolate the
 * XOScript lexer/parser, which may exit() on some inputs) or run an
 * external program, collecting its output with a timeout.
 */
#ifndef XOLSP_PROC_H
#define XOLSP_PROC_H

#include <stddef.h>

#define XO_PROC_OK        0
#define XO_PROC_TIMEOUT   1
#define XO_PROC_SIGNALED  2
#define XO_PROC_FAILED    3

typedef struct {
	char* out;          /* collected output (NUL terminated), caller frees */
	size_t outlen;
	int exit_code;      /* valid when status == XO_PROC_OK */
	int signal;         /* valid when status == XO_PROC_SIGNALED */
	int status;         /* XO_PROC_* */
} xo_proc_result;

/* Runs fn(arg, fd) in a forked child; whatever fn writes to fd is
 * collected. The child's stdin/stdout are /dev/null. */
int xo_proc_fork(void (*fn)(void* arg, int fd), void* arg, int timeout_ms, size_t max_output,
	xo_proc_result* res);

/* Runs argv[0] with argv, feeding input on stdin, collecting stdout and
 * stderr together. */
int xo_proc_exec(char* const argv[], const char* input, size_t inlen, int timeout_ms,
	size_t max_output, xo_proc_result* res);

/* Writes all bytes, retrying on EINTR/short writes. Returns 0 on success. */
int xo_write_all(int fd, const char* buf, size_t len);

#endif
