/*
 * Diagnostics backend that runs the external XOScript linter
 * (misc/linter/xolint-<lang>) and parses its gcc style output. The
 * linter reads files, so the document text is written to a private
 * temporary directory (created once per server process, removed at exit)
 * under the basename of the document.
 */
#define _POSIX_C_SOURCE 200809L
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include "analysis.h"
#include "proc.h"

static char tmp_dir[512] = "";
static char tmp_file[1024] = "";

int xo_linter_available(const xo_linter_config* cfg) {
	if (!cfg || !cfg->path || !cfg->path[0]) return 0;
	return access(cfg->path, X_OK) == 0;
}

void xo_linter_cleanup(void) {
	if (tmp_file[0]) { unlink(tmp_file); tmp_file[0] = '\0'; }
	if (tmp_dir[0]) { rmdir(tmp_dir); tmp_dir[0] = '\0'; }
}

static int ensure_tmp_dir(void) {
	const char* base;
	if (tmp_dir[0]) return 0;
	base = getenv("TMPDIR");
	if (!base || !base[0] || strlen(base) > 400) base = "/tmp";
	snprintf(tmp_dir, sizeof(tmp_dir), "%s/xolsp-XXXXXX", base);
	if (!mkdtemp(tmp_dir)) { tmp_dir[0] = '\0'; return -1; }
	return 0;
}

static int write_tmp(const char* display_name, const char* text, size_t len) {
	const char* base = display_name ? strrchr(display_name, '/') : NULL;
	char name[256];
	int fd;
	base = base ? base + 1 : (display_name ? display_name : "");
	if (!base[0] || strlen(base) > 200 || strchr(base, '/')) base = "document.xo";
	snprintf(name, sizeof(name), "%s", base);
	if (ensure_tmp_dir() != 0) return -1;
	if (tmp_file[0] && strcmp(strrchr(tmp_file, '/') + 1, name) != 0) {
		unlink(tmp_file);
		tmp_file[0] = '\0';
	}
	snprintf(tmp_file, sizeof(tmp_file), "%s/%s", tmp_dir, name);
	fd = open(tmp_file, O_WRONLY | O_CREAT | O_TRUNC, 0600);
	if (fd < 0) return -1;
	if (xo_write_all(fd, text, len) != 0) { close(fd); return -1; }
	close(fd);
	return 0;
}

static char* dupn(const char* s, size_t n) {
	char* d = malloc(n + 1);
	if (!d) return NULL;
	memcpy(d, s, n);
	d[n] = '\0';
	return d;
}

/* Parses "<file>:<line>[:<col>]: <severity>: <message> [<id>]". The file
 * name may contain ':' so the match is anchored on the temp file path. */
static int parse_line(const char* line, xo_analysis* out) {
	size_t plen = strlen(tmp_file);
	const char* p;
	char* endp;
	long ln, col = 0;
	const char* sev;
	size_t sevlen;
	int severity;
	const char* msg;
	size_t msglen;
	const char* id = NULL;
	size_t idlen = 0;
	xo_diag* d;
	if (strncmp(line, tmp_file, plen) != 0 || line[plen] != ':') return 0;
	p = line + plen + 1;
	ln = strtol(p, &endp, 10);
	if (endp == p || *endp != ':' || ln < 1) return 0;
	p = endp + 1;
	if (*p >= '0' && *p <= '9') {
		col = strtol(p, &endp, 10);
		if (*endp != ':') return 0;
		p = endp + 1;
	}
	while (*p == ' ') p++;
	sev = p;
	sevlen = strcspn(p, ":");
	if (p[sevlen] != ':') return 0;
	if (sevlen == 5 && strncmp(sev, "error", 5) == 0) severity = XO_SEV_ERROR;
	else if (sevlen == 7 && strncmp(sev, "warning", 7) == 0) severity = XO_SEV_WARNING;
	else if ((sevlen == 4 && strncmp(sev, "info", 4) == 0) || (sevlen == 4 && strncmp(sev, "note", 4) == 0)) severity = XO_SEV_INFO;
	else if (sevlen == 4 && strncmp(sev, "hint", 4) == 0) severity = XO_SEV_HINT;
	else return 0;
	p += sevlen + 1;
	while (*p == ' ') p++;
	msg = p;
	msglen = strlen(p);
	while (msglen > 0 && (msg[msglen - 1] == '\r' || msg[msglen - 1] == ' ')) msglen--;
	if (msglen > 2 && msg[msglen - 1] == ']') {
		size_t k = msglen - 1;
		while (k > 0 && msg[k] != '[') k--;
		if (msg[k] == '[' && k > 0 && msg[k - 1] == ' ') {
			id = msg + k + 1;
			idlen = msglen - k - 2;
			msglen = k - 1;
		}
	}
	d = xo_analysis_add_diag(out);
	if (!d) return 0;
	d->has_offsets = 0;
	d->line = (int) (ln - 1);
	d->col = col > 0 ? (int) (col - 1) : -1;
	d->severity = severity;
	d->code = id ? dupn(id, idlen) : NULL;
	d->source = dupn("xolint", 6);
	d->message = dupn(msg, msglen);
	return 1;
}

int xo_linter_backend_run(const xo_linter_config* cfg, const char* text, size_t len,
	const char* display_name, const char* doc_dir, xo_analysis* out) {
	char* argv[40];
	int argc = 0;
	char* argscopy = NULL;
	xo_proc_result res;
	char* line;
	char* next;
	if (!xo_linter_available(cfg)) return 0;
	if (write_tmp(display_name, text, len) != 0) return -1;
	argv[argc++] = cfg->path;
	if (cfg->args && cfg->args[0]) {
		char* tok;
		argscopy = dupn(cfg->args, strlen(cfg->args));
		if (argscopy) {
			for (tok = strtok(argscopy, " \t"); tok && argc < 32; tok = strtok(NULL, " \t")) argv[argc++] = tok;
		}
	}
	if (doc_dir && doc_dir[0]) {
		argv[argc++] = "-I";
		argv[argc++] = (char*) doc_dir;
	}
	argv[argc++] = tmp_file;
	argv[argc] = NULL;
	xo_proc_exec(argv, NULL, 0, cfg->timeout_ms > 0 ? cfg->timeout_ms : 10000, (size_t) 16 << 20, &res);
	free(argscopy);
	/* exit status 0: clean, 1: findings, anything else is a failure */
	if (res.status != XO_PROC_OK || res.exit_code > 1) {
		free(res.out);
		return -1;
	}
	for (line = res.out; line && *line; line = next) {
		next = strchr(line, '\n');
		if (next) *next++ = '\0';
		parse_line(line, out);
	}
	free(res.out);
	return 1;
}
