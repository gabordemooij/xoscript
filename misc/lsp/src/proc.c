#define _POSIX_C_SOURCE 200809L
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <unistd.h>
#include <fcntl.h>
#include <poll.h>
#include <signal.h>
#include <time.h>
#include <sys/types.h>
#include <sys/wait.h>
#include "proc.h"

int xo_write_all(int fd, const char* buf, size_t len) {
	while (len > 0) {
		ssize_t n = write(fd, buf, len);
		if (n < 0) {
			if (errno == EINTR) continue;
			return -1;
		}
		buf += n;
		len -= (size_t) n;
	}
	return 0;
}

static long now_ms(void) {
	struct timespec ts;
	clock_gettime(CLOCK_MONOTONIC, &ts);
	return (long) ts.tv_sec * 1000L + ts.tv_nsec / 1000000L;
}

static void child_stdio_null(int keep_stdin) {
	int fd = open("/dev/null", O_RDWR);
	if (fd >= 0) {
		if (!keep_stdin) dup2(fd, 0);
		dup2(fd, 1);
		if (fd > 2) close(fd);
	}
}

/* Collects output from rfd (and writes input to wfd) until EOF or timeout,
 * then reaps pid. */
static int collect(pid_t pid, int rfd, int wfd, const char* input, size_t inlen, int timeout_ms,
	size_t max_output, xo_proc_result* res) {
	size_t cap = 4096;
	size_t written = 0;
	long deadline = now_ms() + timeout_ms;
	int wstatus = 0;
	int timed_out = 0;
	res->out = malloc(cap);
	res->outlen = 0;
	if (!res->out) cap = 0;
	if (wfd >= 0) fcntl(wfd, F_SETFL, fcntl(wfd, F_GETFL) | O_NONBLOCK);
	if (wfd >= 0 && inlen == 0) { close(wfd); wfd = -1; }
	for (;;) {
		struct pollfd pfd[2];
		int nfds = 0, r, ri = -1, wi = -1;
		long left = deadline - now_ms();
		if (left <= 0) { timed_out = 1; break; }
		if (rfd >= 0) { ri = nfds; pfd[nfds].fd = rfd; pfd[nfds].events = POLLIN; pfd[nfds].revents = 0; nfds++; }
		if (wfd >= 0) { wi = nfds; pfd[nfds].fd = wfd; pfd[nfds].events = POLLOUT; pfd[nfds].revents = 0; nfds++; }
		if (nfds == 0) break;
		r = poll(pfd, (nfds_t) nfds, (int) left);
		if (r < 0) { if (errno == EINTR) continue; break; }
		if (r == 0) continue;
		if (ri >= 0 && pfd[ri].revents) {
			char buf[8192];
			ssize_t n = read(rfd, buf, sizeof(buf));
			if (n < 0 && errno == EINTR) continue;
			if (n <= 0) { close(rfd); rfd = -1; }
			else if (res->out) {
				if (res->outlen + (size_t) n + 1 > cap && res->outlen < max_output) {
					size_t ncap = cap;
					char* nb;
					while (res->outlen + (size_t) n + 1 > ncap) ncap *= 2;
					nb = realloc(res->out, ncap);
					if (nb) { res->out = nb; cap = ncap; }
				}
				if (res->outlen + (size_t) n + 1 <= cap) {
					memcpy(res->out + res->outlen, buf, (size_t) n);
					res->outlen += (size_t) n;
				}
			}
		}
		if (wi >= 0 && wfd >= 0) {
			if (pfd[wi].revents & (POLLERR | POLLHUP)) { close(wfd); wfd = -1; }
			else if (pfd[wi].revents & POLLOUT) {
				ssize_t n = write(wfd, input + written, inlen - written);
				if (n < 0 && errno != EAGAIN && errno != EINTR) { close(wfd); wfd = -1; }
				else if (n > 0) {
					written += (size_t) n;
					if (written >= inlen) { close(wfd); wfd = -1; }
				}
			}
		}
	}
	if (rfd >= 0) close(rfd);
	if (wfd >= 0) close(wfd);
	if (timed_out) kill(pid, SIGKILL);
	while (waitpid(pid, &wstatus, 0) < 0) {
		if (errno != EINTR) { wstatus = 0; break; }
	}
	if (res->out) res->out[res->outlen] = '\0';
	if (timed_out) res->status = XO_PROC_TIMEOUT;
	else if (WIFSIGNALED(wstatus)) { res->status = XO_PROC_SIGNALED; res->signal = WTERMSIG(wstatus); }
	else if (WIFEXITED(wstatus)) { res->status = XO_PROC_OK; res->exit_code = WEXITSTATUS(wstatus); }
	else res->status = XO_PROC_FAILED;
	return res->status;
}

int xo_proc_fork(void (*fn)(void* arg, int fd), void* arg, int timeout_ms, size_t max_output,
	xo_proc_result* res) {
	int p[2];
	pid_t pid;
	memset(res, 0, sizeof(*res));
	if (pipe(p) != 0) { res->status = XO_PROC_FAILED; return res->status; }
	pid = fork();
	if (pid < 0) {
		close(p[0]); close(p[1]);
		res->status = XO_PROC_FAILED;
		return res->status;
	}
	if (pid == 0) {
		close(p[0]);
		signal(SIGPIPE, SIG_DFL);
		child_stdio_null(0);
		fn(arg, p[1]);
		_exit(0);
	}
	close(p[1]);
	return collect(pid, p[0], -1, NULL, 0, timeout_ms, max_output, res);
}

int xo_proc_exec(char* const argv[], const char* input, size_t inlen, int timeout_ms,
	size_t max_output, xo_proc_result* res) {
	int out[2], in[2];
	pid_t pid;
	memset(res, 0, sizeof(*res));
	if (pipe(out) != 0) { res->status = XO_PROC_FAILED; return res->status; }
	if (pipe(in) != 0) { close(out[0]); close(out[1]); res->status = XO_PROC_FAILED; return res->status; }
	pid = fork();
	if (pid < 0) {
		close(out[0]); close(out[1]); close(in[0]); close(in[1]);
		res->status = XO_PROC_FAILED;
		return res->status;
	}
	if (pid == 0) {
		signal(SIGPIPE, SIG_DFL);
		close(out[0]);
		close(in[1]);
		dup2(in[0], 0);
		dup2(out[1], 1);
		dup2(out[1], 2);
		if (in[0] > 2) close(in[0]);
		if (out[1] > 2) close(out[1]);
		execv(argv[0], argv);
		_exit(127);
	}
	close(out[1]);
	close(in[0]);
	return collect(pid, out[0], in[1], input, inlen, timeout_ms, max_output, res);
}
