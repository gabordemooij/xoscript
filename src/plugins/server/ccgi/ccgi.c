/**
 * C CGI Library version 1.2b
 *
 * Original Author: Stephen C. Losen
 * Patched and integrated by: Gabor de Mooij
 *
 * Copyright 2015 Stephen C. Losen.  Distributed under the terms
 * of the GNU Lesser General Public License (LGPL 2.1)
 *
 * This is a modified version of CCGIlib, with
 * additional security patches and integrated as xoscript
 * plugin (part of the server plugin) through the http object.
 *
 * This library is not exposed to the user directly but
 * is to be indirectly accessed through the HTTP-Request object.
 *
 * Only CGI is supported. This patched version is intended
 * to be used in a CGI environment where each requests spawns its
 * own process, independent of other requests/processes and
 * isolated from other requests/processes as well as the webserver
 * process. Upon security violations, this patched version may
 * therefore exit directly, causing a HTTP 500 error.
 *
 * List of patches:
 *
 * - Upload paths templates are set by the calling library and
 * cannot be set by the user or uploader, thus mitigating any
 * user input related security issues through upload paths in
 * the file upload code.
 *
 * - Custom malloc (mymalloc) is implemented as
 * ctr_heap_allocate which honors memory limits of the script
 * environment. Note that ctr_heap_allocate exits automatically
 * if memory allocation fails and zeroes the returned memory
 * block (like calloc).
 *
 * - Content length is enforced through CGI_set_max_contentlength
 * which is set by the calling code and not directly exposed to the
 * xoscript developer. This is a global, per process variable by design.
 * Content length value is checked not be \0, > INT_MAX or less than 0.
 *
 * - Max post fields is enforced through CGI_set_max_postfields
 * which is set by the calling code and not directly exposed to the
 * xoscript developer. This is a global, per process variable by design.
 *
 * - Time limits are set through the CGI webserver and/or through
 * the alarm-system of xoscript which will create a child process,
 * watch it and kill it after the specified time has elapsed. The
 * IO operations in this code may therefore remain blocking, since
 * even blocking IO requests will be stopped after receiving a KILL
 * signal (in case of an attack designed to exhaust all server
 * resources).
 *
 * - CGI_free_varlist has been removed since the request data
 * will remain for the entire lifespan of the process.
 *
 * - Non-CGI server version has been removed.
 *
 * - Multipart boundary limits of 70 are enforced (RFC 2046).
 *
 * - Only valid boundary chars are accepted as part of a
 * boundary (RFC 2046)
 *
 * - CGI_parse_url: URL parser with fixed length return parameters has been
 * added.
 *
 * - Chars in scanner have been cast to unsigned char
 * before passing them to isalnum() to avoid undefined behavior
 * with negative values.
 *
 * - Returnvalues of mkstemp, fdopen etc are now checked, also
 * upload is chmodded 0600.
 *
 * - CCGI_MAX_FIELD_SIZE to cap field size
 *
 * - sb_get protected against integer overflow
 *
 */

/*
 * C CGI Library version 1.2
 *
 * Author:  Stephen C. Losen,  University of Virginia
 *
 * Copyright 2015 Stephen C. Losen.  Distributed under the terms
 * of the GNU Lesser General Public License (LGPL 2.1)
 *
 * C CGI is a C language library for parsing, decoding, storing and
 * retrieving data passed from a web browser to a CGI program.  C CGI
 * supports URL encoded form data (application/x-www-form-urlencoded)
 * and multipart (mutlipart/form-data), including file uploads. HTML
 * cookies can also be stored and retrieved.
 *
 * The library builds one or more "variable lists" of type
 * CGI_varlist.  A list entry consists of a name (null terminated
 * string) and one or more values (also null terminated strings)
 * associated with the name.  We allow multiple values because 1)
 * some HTML form elements (such as checkboxes and selections)
 * allow the form user to select multiple values and 2) different
 * form elements may be given the same name.
 *
 * The library function CGI_lookup_all() searches a variable list for
 * an entry with the specified name and returns the values in a
 * null terminated array of pointers to null terminated strings.
 *
 * Variable list entries can be obtained iteratively with
 * CGI_lookup_all().
 *
 * For a file upload, the user provides a filename template that
 * is passed to mkstemp() to create a new file to hold the data.
 */

#include <stdlib.h>
#include <unistd.h>
#include <ctype.h>
#include <string.h>
#include <stdarg.h>
#include <stdio.h>
#include <limits.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <poll.h>

#include "ccgi.h"
#include "../../../xo.h"

#define RFC_SAFE_BOUNDARY_CHARS "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789'()+_,-./:=?"

size_t CCGI_MAX_POSTFIELDS = 0;
size_t CCGI_MAX_CONTENTLENGTH = 0;
size_t CCGI_MAX_FIELD_SIZE = 65536;
int CCGI_MAX_TIME = 5000;

static size_t postfieldcount = 0;
static size_t contentlengthcount = 0;

/*
 * Real uploads only, filled by read_multipart after creating the temp file.
 * In the normal list a client can send plain fields that look like an upload
 * and choose the temp path that the script will then open.
 */
CGI_varlist *CGI_uploads = NULL;

/*
 * Temporary upload files are removed when the process ends, otherwise every
 * request with a file (also to a script that does not use it) leaves a file
 * in /tmp. A script that wants to keep an upload has to move or copy it.
 * Plain malloc: this runs after xoscript has freed its own memory.
 */
static char** ccgi_upload_paths = NULL;
static size_t ccgi_upload_count = 0;

static void ccgi_remove_uploads(void) {
	for (size_t i = 0; i < ccgi_upload_count; i++) {
		unlink(ccgi_upload_paths[i]);
		free(ccgi_upload_paths[i]);
	}
	free(ccgi_upload_paths);
	ccgi_upload_paths = NULL;
	ccgi_upload_count = 0;
}

static void ccgi_remember_upload(const char* path) {
	char** grown = realloc(ccgi_upload_paths, (ccgi_upload_count + 1) * sizeof(char*));
	char* copy = strdup(path);
	if (grown == NULL || copy == NULL) {
		/* cannot track it: remove the file now rather than leave it behind */
		unlink(path);
		free(copy);
		if (grown) ccgi_upload_paths = grown;
		return;
	}
	/* limitation: atexit, so after SIGKILL (like the alarm watchdog or the web
	 * server) or a crash temporary uploads stay behind (clean /tmp regularly) */
	if (ccgi_upload_count == 0) atexit(ccgi_remove_uploads);
	ccgi_upload_paths = grown;
	ccgi_upload_paths[ccgi_upload_count++] = copy;
}

void CGI_set_max_postfields(size_t n) {
	CCGI_MAX_POSTFIELDS = n;
}

void CGI_set_max_contentlength(size_t n) {
	CCGI_MAX_CONTENTLENGTH = n;
}

void CGI_set_max_fieldsize(size_t n) {
	CCGI_MAX_FIELD_SIZE = n;
}

void CGI_set_max_time(int n) {
	CCGI_MAX_TIME = n;
}

size_t  ccgi_tgetc_pos = 0;
size_t  ccgi_tgetc_len = 0;
int64_t ccgi_tgetc_lim = 0;
unsigned char ccgi_tgetc_buf[4096];
int ccgi_tgetc_fd = -1;

/**
 * CCGI TGETC
 * drop-in replacement for getc() to allow hard deadlines for
 * stdin reading.
 */
int64_t ccgi_now_ms() {
	struct timespec ts;
	clock_gettime(CLOCK_MONOTONIC, &ts);
	int64_t now_ms = (int64_t)ts.tv_sec * 1000 + ts.tv_nsec / 1000000;
	return now_ms;
}

void ccgi_log_stderr(const char *msg) {
	fwrite(msg, 1, strlen(msg), stderr);
	fwrite("\n", 1, 1, stderr);
	fflush(stderr);
}

void ccgi_tgetc_setup(int fd) {
	/* no O_NONBLOCK: poll() already enforces the deadline before every read
	 * (read only runs when data or EOF is ready), and the flag (on the shared
	 * file description of stdin) made Program ask and input return at once in
	 * every script that loads this plugin (like an xocat app) */
	ccgi_tgetc_fd = fd;
}

int ccgi_tgetc(FILE* unused) {
	ssize_t n = 0;
	if (ccgi_tgetc_pos < ccgi_tgetc_len) {
		return ccgi_tgetc_buf[ccgi_tgetc_pos++];
	}
	int64_t remain;
	/* the deadline starts at the first read of the request, not when the
	 * plugin is loaded: a script that read the request later got nothing */
	if (ccgi_tgetc_lim == 0) ccgi_tgetc_lim = ccgi_now_ms() + CCGI_MAX_TIME;
	remain = ccgi_tgetc_lim - ccgi_now_ms();
	if (remain <= 0) return EOF;
	struct pollfd pfd = {
		.fd = ccgi_tgetc_fd,
		.events = POLLIN
	};
	while(1) {
		int r = poll(&pfd, 1, (int)remain);
		if (r == 0) return EOF;
		if (r < 0) {
			if (errno == EINTR) {
				remain = ccgi_tgetc_lim - ccgi_now_ms();
				if (remain <= 0) return EOF;
				continue;
			}
			return EOF;
		}
		n = read(ccgi_tgetc_fd, ccgi_tgetc_buf, sizeof(ccgi_tgetc_buf));
		if (n == 0) return EOF;
		if (n < 0) {
			if (errno == EAGAIN || errno == EWOULDBLOCK || errno == EINTR) {
				remain = ccgi_tgetc_lim - ccgi_now_ms();
				if (remain <= 0) return EOF;
				continue;
			}
			return EOF;
		}
		break;
	}
	ccgi_tgetc_pos = 1;
	ccgi_tgetc_len = n;
	return ccgi_tgetc_buf[0];
}

size_t ccgi_tfread(void *ptr, size_t size, size_t nmemb, FILE* f) {
	unsigned char *dst = ptr;
	size_t total = size * nmemb;
	size_t read_bytes = 0;
	while (read_bytes < total) {
		int c = ccgi_tgetc(f);
		if (c == EOF) break;
		dst[read_bytes++] = (unsigned char)c;
	}
	return read_bytes / size;
}

/* CGI_val is an entry in a list of variable values */

typedef struct CGI_val CGI_val;

struct CGI_val {
	CGI_val *next;        /* next entry on list */
	const char value[1];  /* variable value */
};

/*
 * CGI_varlist is an entry in a list of variables.  The fields
 * "iter" and "tail" are only used in the first list entry.
 */

struct CGI_varlist {
	CGI_varlist *next;      /* next entry on list */
	CGI_varlist *tail;      /* last entry on list */
	CGI_varlist *iter;      /* list iteration pointer */
	int numvalue;           /* number of values */
	CGI_val *value;         /* linked list of values */
	CGI_val *valtail;       /* last value on list */
	CGI_value *vector;      /* array of values */
	const char varname[1];  /* variable name */
};

/* strbuf is a string buffer of arbitrary size */

typedef struct {
	int size;
	char str[1];
}
strbuf;

/*
 * sb_get() creates or extends a strbuf
 */

static strbuf* sb_get(strbuf *sb, int len) {
	size_t size = (len < 128) ? 128 : (size_t)len;
	/* grow geometrically: growing to exactly len made savechar reallocate (and
	 * copy) for every byte, a long multipart header line cost seconds of CPU */
	if (sb != 0 && size < (size_t) sb->size * 2) {
		size = (size_t) sb->size * 2;
	}
	if (size > INT_MAX - (int)sizeof(*sb)) {
		exit(-1);
	}
	if (sb == 0) {
		sb = (strbuf *) ctr_heap_allocate(sizeof(*sb) + size);
	} else {
		sb = (strbuf *) ctr_heap_reallocate(sb, sizeof(*sb) + size);
	}
	sb->size = (int) size;
	return sb;
}

/* savechar() saves a character in a strbuf at index idx */
static strbuf* savechar(strbuf *sb, int idx, int c) {
	if (sb == 0 || idx >= sb->size) {
		sb = sb_get(sb, idx + 1);
	}
	sb->str[idx] = c;
	return sb;
}

/* savestr() saves a string in a strbuf */
static strbuf* savestr(strbuf *sb, const char *str) {
	int len = strlen(str);
	if (sb == 0 || len >= sb->size) {
		sb = sb_get(sb, len + 1);
	}
	strcpy(sb->str, str);
	return sb;
}

/*
 * findvar() searches variable list "v" for an entry whose name
 * is "varname" and returns a pointer to the entry or else null
 * if not found.  If varname is null then we return v->iter,
 * which is the "current" variable entry.
 */

static CGI_varlist* findvar(CGI_varlist *v, const char *varname) {
	if (varname == 0 && v != 0) {
		return v->iter;
	}
	for (; v != 0; v = v->next) {
		if (v->varname[0] == varname[0] &&
			strcmp(v->varname, varname) == 0)
		{
			break;
		}
	}
	return v;
}

/*
 * hex() returns the numeric value of hexadecimal digit "digit"
 * or returns -1 if "digit" is not a hexadecimal digit.
 */

static int hex(int digit) {
	switch(digit) {
	case '0': case '1': case '2': case '3': case '4':
	case '5': case '6': case '7': case '8': case '9':
		return digit - '0';
	case 'A': case 'B': case 'C': case 'D': case 'E': case 'F':
		return 10 + digit - 'A';
	case 'a': case 'b': case 'c': case 'd': case 'e': case 'f':
		return 10 + digit - 'a';
	default:
		return -1;
	}
}

/*
 * urlencode() URL encodes string "in" into string "out" and
 * returns a pointer to the null byte at the end of "out"
 */

static char* urlencode(const char *in, char *out, const char *keep) {
	const char hexdigit[] = "0123456789ABCDEF";
	for (; *in != 0; in++) {
		if (isalnum((unsigned char)*in) ||
			(keep != 0 && strchr(keep, *in) != 0))
		{
			*out++ = *in;
		}
		else if (*in == ' ') {
			*out++ = '+';
		}
		else {
			*out++ = '%';
			*out++ = hexdigit[(*in >> 4) & 0xf];
			*out++ = hexdigit[*in & 0xf];
		}
	}
	*out = 0;
	return out;
}

/* scanspaces() scans over spaces and tabs in a string */
static char* scanspaces(char *p) {
	while (*p == ' ' || *p == '\t') {
		p++;
	}
	return p;
}

/*
 * scanattr() scans for an attribute such as name="value" or
 * name=value; saving the attribute name in attr[0] and saving
 * the attribute value in attr[1].  If successful, we return a
 * pointer to where the scan ended, otherwise we return null.
 * The input string is modified.
 */
static char* scanattr(char *p, char *attr[2]) {
	int quote = 0;

	attr[0] = p = scanspaces(p);
	while (*p != '=' && *p != 0) {
		p++;
	}
	if (*p != '=' || p == attr[0]) {
		return 0;
	}
	*p++ = 0;
	if (*p == '"' || *p == '\'' || *p == '`') {
		quote = *p++;
	}
	attr[1] = p;
	if (quote != 0) {
		while(*p != quote && *p != 0) {
			p++;
		}
		if (*p != quote) {
			return 0;
		}
		*p++ = 0;
		if (*p == ';') {
			p++;
		}
	}
	else {
		while (*p != ';' && *p != ' ' && *p != '\t' &&
			*p != '\r' && *p != '\n' && *p != 0)
		{
			p++;
		}
		if (*p != 0) {
			*p++ = 0;
		}
	}
	return p;
}

/*
 * scanheader() scans a line of input for a header name followed by
 * a colon and the header value, such as:
 *
 * Content-Disposition: form-data;
 *
 * We place the header name in header[0] and the value in header[1].
 * If successful we return a pointer to the character where the scan
 * ended, otherwise we return null.  The input string is modified.
 */
static char* scanheader(char *p, char *header[2]) {
	if (isalnum((unsigned char)*p) == 0) {
		return 0;
	}
	header[0] = p;
	while (*p != ':' && *p != 0) {
		p++;
	}
	if (*p != ':') {
		return 0;
	}
	*p++ = 0;
	header[1] = p = scanspaces(p);
	while (*p != ';' && *p != '\r' && *p != '\n' && *p != 0) {
		p++;
	}
	if (*p != 0) {
		*p++ = 0;
	}
	return p;
}

/*
 * readline() reads characters from open file "in" into strbuf "line".
 * We stop reading  when we encounter '\n' or end of file. We null
 * terminate "line" and return it.  We return null if we encounter
 * end of file without reading any characters.
 */
static strbuf* readline(strbuf *line, FILE *in) {
	int c, i = 0;
	while ((c = ccgi_tgetc(in)) != EOF) {
		contentlengthcount++;
		if (contentlengthcount >= CCGI_MAX_CONTENTLENGTH) {
			// if we hit max content length, kill process
			exit(-1);
		}
		line = savechar(line, i++, c);
		if (c == '\n') {
			break;
		}
	}
	if (i == 0) {
		if (line != 0) {
			ctr_heap_free(line);
		}
		return 0;
	}
	return savechar(line, i, 0);  /* null terminate */
}

/*
 * copyvalue() reads bytes from open file "in", which contains
 * "multipart/form-data", delimited by "boundary".  We read
 * bytes until we encounter the boundary.  If the flag "wantfile"
 * is true then we write the bytes (minus the boundary) to open
 * file pointer "out" (or discard the output if "out" is NULL).
 * Otherwise we copy the bytes to "value".
 */

static strbuf* copyvalue(const char *boundary, FILE *in, const int wantfile, strbuf *value, FILE *out, int *complete) {
	int c, i, k, matched;

	matched = k = 0;
	/* complete only when the boundary is found: the loop also ends on EOF
	 * (timeout, client abort), a cut-off part looked complete */
	*complete = 0;

	while ((c = ccgi_tgetc(in)) != EOF) {
		contentlengthcount++;
		if (contentlengthcount >= CCGI_MAX_CONTENTLENGTH) {
			// if we hit max content length, kill process
			exit(-1);
		}
		if (wantfile == 0 && k >= CCGI_MAX_FIELD_SIZE) {
			exit(-1);
		}
		/*
		 * If we partially match the boundary, then we copy the
		 * entire matching prefix to the output.  We do not need to
		 * backtrack and look for shorter matching prefixes because
		 * they cannot exist.  The boundary always begins with '\r'
		 * and never contains another '\r'.
		 */

		if (matched > 0 && c != boundary[matched]) {
			for (i = 0; i < matched; i++) {
				if (wantfile == 0) {
					value = savechar(value, k++, boundary[i]);
				}
				else if (out != 0) {
					fputc(boundary[i], out);
				}
			}
			matched = 0;
		}

		/* check for full or partial boundary match */

		if (c == boundary[matched]) {
			if (boundary[++matched] == 0) {
				*complete = 1;
				break;   /* full match */
			}
			continue;    /* partial match */
		}

		/* no match, so copy byte to output */

		if (wantfile == 0) {
			value = savechar(value, k++, c);
		}
		else if (out != 0) {
			fputc(c, out);
		}
	}
	if (wantfile == 0) {
		return savechar(value, k, 0);
	}
	return 0;
}

/*
 * read_multipart() reads form data encoded as "multipart/form-data"
 * and adds form field names and values to variable list "v" and
 * returns "v".
 *
 * The input is split into parts delimited by a boundary string.
 * Each part starts with this header:
 *
 * Content-Disposition: form-data; name="fieldname"; filename="filename"
 *
 * where "fieldname" is the name of the form field.  The "filename="
 * attribute is only present when this part contains file data for
 * a file upload.  A "Content-type:" header line may also be present
 * with a file upload.  After the header lines comes a blank line
 * followed by the field data (or file data) terminated by "\r\n--"
 * followed by the boundary string.  If the boundary string is
 * followed by "--\r\n" then this is the last part.
 */
static CGI_varlist* read_multipart(CGI_varlist *v, const char *template) {
	const char *ctype, *name, *filename;
	char *p, *token[2], *boundary = 0, *localname = 0;
	strbuf *bbuf = 0, *nbuf = 0, *fbuf = 0;
	strbuf *line = 0, *value = 0;
	int len, fd;
	FILE *out;

	/*
	* get the boundary string from the environment and prepend
	* "\r\n--"  to it.
	*/
	if ((ctype = getenv("CONTENT_TYPE")) == 0 ||
		strncasecmp(ctype, "multipart/form-data;", len = 20) != 0)
	{
		return v;
	}
	bbuf = savestr(bbuf, ctype + len);
	if (scanattr(bbuf->str, token) == 0 ||
		strcasecmp(token[0], "boundary") != 0)
	{
		goto cleanup;
	}

	size_t blen = strlen(token[1]);
	if (blen == 0 || blen > 70) goto cleanup; //per rfc2046
	for (const char *pt = token[1]; *pt; pt++) {
		if (strchr(RFC_SAFE_BOUNDARY_CHARS, *pt)==NULL) goto cleanup;
	}
	boundary = ctr_heap_allocate(blen + 5);   /* "\r\n--" + boundary + '\0' */
	memcpy(boundary, "\r\n--", 4);
	memcpy(boundary + 4, token[1], blen + 1);

	/*
	* first line is the boundary string, but with "\r\n"
	* at the end rather than the start.
	*/

	len = strlen(boundary) - 2;
	if ((line = readline(line, stdin)) == 0 ||
		strncmp(line->str, boundary + 2, len) != 0 ||
		line->str[len] != '\r' || line->str[len + 1] != '\n')
	{
		goto cleanup;
	}

	/* read all the parts */

	for (;;) {
		// if we hit max postfields stop
		if (postfieldcount >= CCGI_MAX_POSTFIELDS) goto cleanup;
		postfieldcount++;
		/* Scan header lines for the Content-Disposition: header */

		name = filename = 0;
		while ((line = readline(line, stdin)) != 0 &&
			(p = scanheader(line->str, token)) != 0)
		{
			if (strcasecmp(token[0], "Content-Disposition") != 0 ||
				strcasecmp(token[1], "form-data") != 0)
			{
				continue;
			}

			/* Content-Disposition: has field name and file name */
			while ((p = scanattr(p, token)) != 0) {
				if (name == 0 &&
					strcasecmp(token[0], "name") == 0)
				{
					nbuf = savestr(nbuf, token[1]);
					name = nbuf->str;
				}
				else if (filename == 0 &&
					strcasecmp(token[0], "filename") == 0)
				{
					fbuf = savestr(fbuf, token[1]);
					filename = fbuf->str;
				}
			}
		}

		/* after the headers is a blank line (just "\r\n") */

		if (line == 0 || name == 0 ||
			line->str[0] != '\r' || line->str[1] != '\n')
		{
			break;
		}

		/*
		 * If filename is non null (file upload) then we read file data,
		 * otherwise we read field data.  In either case the data
		 * consists of everything up to, but not including the boundary.
		 */
		if (filename != 0) {
			/* copy file data to newly created file */
			out = 0;
			if (template != 0 && *filename != 0) {
				if (localname == 0) {
					localname = (char *) ctr_heap_allocate(strlen(template) + 1);
				}
				strcpy(localname, template);
				fd = mkstemp(localname);
				if (fd >= 0) {
					ccgi_remember_upload(localname);
					fchmod(fd, 0600);
					out = fdopen(fd, "wb");
					if (out == 0) {
						close(fd);
					}
				}
			}
			int complete;
			copyvalue(boundary, stdin, 1, 0, out, &complete);
			if (out != 0) {
				/* fclose can fail on a full disk: the file is then incomplete too */
				if (fclose(out) != 0) complete = 0;
				if (complete) {
					v = CGI_add_var(v, name, filename);
					v = CGI_add_var(v, name, localname);
					CGI_uploads = CGI_add_var(CGI_uploads, name, filename);
					CGI_uploads = CGI_add_var(CGI_uploads, name, localname);
				} else {
					/* a cut-off upload is not offered to the script */
					unlink(localname);
				}
			}
			if (!complete) break; /* the rest of the body is missing */
		}
		else {
			int complete;
			value = copyvalue(boundary, stdin, 0, value, 0, &complete);
			if (!complete) break; /* a cut-off field is not accepted */
			v = CGI_add_var(v, name, value->str);
		}

		/*
		 * read the rest of the line after the boundary.  If we
		 * get "--\r\n" then this is the last field.  Otherwise
		 * we presumably get "\r\n" and we continue.
		 */

		if ((line = readline(line, stdin)) != 0 &&
			line->str[0] == '-' && line->str[1] == '-' &&
			line->str[2] == '\r' && line->str[3] == '\n')
		{
			break;
		}
	}

cleanup:
	if (bbuf != 0) {
		ctr_heap_free(bbuf);
	}
	if (nbuf != 0) {
		ctr_heap_free(nbuf);
	}
	if (fbuf != 0) {
		ctr_heap_free(fbuf);
	}
	if (line != 0) {
		ctr_heap_free(line);
	}
	if (value != 0) {
		ctr_heap_free(value);
	}
	if (localname != 0) {
		ctr_heap_free(localname);
	}
	if (boundary != 0) {
		ctr_heap_free(boundary);
	}
	return v;
}

/*
 * CGI_add_var() adds a new variable name and value to variable list
 * "v" and returns the resulting list.  If "v" is null or if the
 * variable name is not on the list, then we create a new entry.
 * We add the value to the appropriate list entry.
 */
CGI_varlist* CGI_add_var(CGI_varlist *v, const char *varname, const char *value) {
	CGI_val     *val;
	CGI_varlist *v2;

	if (varname == 0 || value == 0) {
		return v;
	}

	/* create a new value */

	val = (CGI_val *) ctr_heap_allocate_tracked(sizeof(*val) + strlen(value));
	strcpy((char *) val->value, value);
	val->next = 0;

	/*
	 * find the list entry or else create a new one.  Add the
	 * new value.  We use "tail" pointers to keep the lists
	 * in the same order as the input.
	 */

	if ((v2 = findvar(v, varname)) == 0) {
		v2 = (CGI_varlist *) ctr_heap_allocate_tracked(sizeof(*v2) + strlen(varname));
		strcpy((char *) v2->varname, varname);
		v2->value = val;
		v2->numvalue = 1;
		v2->next = v2->iter = v2->tail = 0;
		v2->vector = 0;
		if (v == 0) {
			v = v2;
		}
		else {
			v->tail->next = v2;
		}
		v->tail = v2;
	}
	else {
		v2->valtail->next = val;
		v2->numvalue++;
	}
	v2->valtail = val;
	if (v2->vector != 0) {
		ctr_heap_free((void *)v2->vector);
		v2->vector = 0;
	}
	v->iter = 0;
	return v;
}

/*
 * CGI_decode_query() adds all the names and values in query string
 * "query" to variable list "v" (which may be null) and returns the
 * resulting variable list.  The query string has the form
 *
 * name1=value1&name2=value2&name3=value3
 *
 * We convert '+' to ' ' and convert %xx to the character whose
 * hex numeric value is xx.
 */
CGI_varlist* CGI_decode_query(CGI_varlist *v, const char *query, int ispost) {
	char *buf;
	const char *name, *value;
	int i, k, L, R, done;

	if (query == 0) {
		return v;
	}
	buf = (char *) ctr_heap_allocate(strlen(query) + 1);
	name = value = 0;
	for (i = k = done = 0; done == 0; i++) {
		switch (query[i]) {

		case '=':
			if (name != 0) {
				break;  /* treat extraneous '=' as data */
			}
			if (name == 0 && k > 0) {
				name = buf;
				buf[k++] = 0;
				value = buf + k;
			}
			continue;

		case 0:
			done = 1;  /* fall through */

		case '&':
			buf[k] = 0;
			if (name == 0 && k > 0) {
				name = buf;
				value = buf + k;
			}
			if (name != 0) {
				if (!ispost || (ispost && postfieldcount++ < CCGI_MAX_POSTFIELDS)) {
					v = CGI_add_var(v, name, value);
				}
			}
			k = 0;
			name = value = 0;
			continue;

		case '+':
			buf[k++] = ' ';
			continue;

		case '%':
			if ((L = hex(query[i + 1])) >= 0 &&
				(R = hex(query[i + 2])) >= 0)
			{
				buf[k++] = (L << 4) + R;
				i += 2;
				continue;
			}
			break;  /* treat extraneous '%' as data */
		}
		buf[k++] = query[i];
	}
	ctr_heap_free(buf);
	return v;
}

/*
 * CGI_get_cookie() adds all the cookie names and values from the
 * environment variable HTTP_COOKIE to variable list "v" (which
 * may be null) and returns the resulting variable list.
 */
CGI_varlist* CGI_get_cookie(CGI_varlist *v) {
	const char *env;
	char *buf, *p, *end, *eq, *name, *value, *t;
	size_t len;

	if ((env = getenv("HTTP_COOKIE")) == 0) {
		return v;
	}
	buf = (char *) ctr_heap_allocate(strlen(env) + 1);
	strcpy(buf, env);
	/* split on ; like a browser: with scanattr a cookie without = (foo) or
	 * with a space in its value (a=b c) made the next cookie part of a name,
	 * the cookies after it (like the session cookie) were lost */
	for (p = buf; p != 0; p = end) {
		end = strchr(p, ';');
		if (end != 0) *end++ = 0;
		eq = strchr(p, '=');
		if (eq == 0) continue;
		*eq = 0;
		name = scanspaces(p);
		value = scanspaces(eq + 1);
		for (t = eq; t > name && (t[-1] == ' ' || t[-1] == '\t'); t--) t[-1] = 0;
		len = strlen(value);
		while (len > 0 && (value[len - 1] == ' ' || value[len - 1] == '\t')) value[--len] = 0;
		if (len >= 2 && strchr("\"'`", value[0]) && value[len - 1] == value[0]) {
			value[len - 1] = 0;
			value++;
		}
		if (*name != 0) v = CGI_add_var(v, name, value);
	}
	ctr_heap_free(buf);
	return v;
}

/*
 * CGI_get_query() adds all the field names and values from the
 * environment variable QUERY_STRING to variable list "v" (which
 * may be null) and returns the resulting variable list.
 */
CGI_varlist* CGI_get_query(CGI_varlist *v) {
	return CGI_decode_query(v, getenv("QUERY_STRING"), 0);
}

/*
 * CGI_get_post() reads field names and values from stdin and adds
 * them to variable list "v" (which may be null) and returns the
 * resulting variable list.  We accept input encoded as
 * "application/x-www-form-urlencoded" or as "multipart/form-data".
 * In the case of a file upload, we write to a new file created
 * with mkstemp() and "template".  If the template is null or if
 * mkstemp() fails then we silently discard the uploaded file data.
 * The local name of the file (created by mkstemp()) and the remote
 * name (as specified by the user) can be obtained with
 * CGI_lookup_all(v, fieldname).
 */
CGI_varlist* CGI_get_post(CGI_varlist *v, const char *template) {
	const char *env;
	char *buf;
	int len;
	if ((env = getenv("CONTENT_TYPE")) != 0 &&
		strncasecmp(env, "application/x-www-form-urlencoded", 33) == 0 &&
		(env = getenv("CONTENT_LENGTH")) != 0)
	{
		char *end;
		long l = strtol(env, &end, 10);
		if (*end != '\0' || l <= 0 || l > INT_MAX) {
			return v;
		}
		len = (int)l;
		if (len >= CCGI_MAX_CONTENTLENGTH) {
			// if we hit max content length, kill process
			exit(-1);
		}
		
		buf = (char *) ctr_heap_allocate(len + 1);
		if (ccgi_tfread(buf, 1, len, stdin) == len) {
			buf[len] = 0;
			v = CGI_decode_query(v, buf, 1);
		}
		ctr_heap_free(buf);
	}
	else {
		v = read_multipart(v, template);
	}
	return v;
}

/*
 * CGI_get_all() returns a variable list that contains a combination of the
 * following: cookie names and values from HTTP_COOKIE, field names and
 * values from QUERY_STRING, and POSTed field names and values from stdin.
 * File uploads are handled using "template" (see CGI_get_post())
 */
CGI_varlist* CGI_get_all(const char *template) {
	CGI_varlist *v = 0;
	v = CGI_get_cookie(v);
	v = CGI_get_query(v);
	v = CGI_get_post(v, template);
	return v;
}

/*
 * CGI_lookup() searches variable list "v" for an entry named
 * "varname" and returns null if not found.  Otherwise we return the
 * first value associated with "varname", which is a null terminated
 * string.  If varname is null then we return the first value of the
 * "current entry".
 */
const char* CGI_lookup(CGI_varlist *v, const char *varname) {
	return (v = findvar(v, varname)) == 0 ? 0 : v->value->value;
}

/*
 * CGI_lookup_all() searches variable list "v" for an entry named
 * "varname" and returns null if not found.  Otherwise we return
 * a pointer to a null terminated array of string pointers (see
 * CGI_value) where each string is a value of the variable.  If
 * varname is null then we return the values of the "current entry".
 */
CGI_value* CGI_lookup_all(CGI_varlist *v, const char *varname) {
	CGI_val *val;
	int i;
	if ((v = findvar(v, varname)) == 0) {
		return 0;
	}
	if (v->vector == 0) {
		v->vector = (CGI_value *)
			ctr_heap_allocate_tracked(sizeof(CGI_value) * (v->numvalue + 1));
		i = 0;

		/* to initialize v->vector we must cast away const */

		for (val = v->value; val != 0 && i < v->numvalue;
			val = val->next)
		{
			((const char **)v->vector)[i++] = val->value;
		}
		((const char **)v->vector)[i] = 0;
	}
	return v->vector;
}

#define CGI_URLPARSE__SCHEME_LEN 32
#define CGI_URLPARSE__HOST_LEN 512
#define CGI_URLPARSE__PORT_LEN 64
#define CGI_URLPARSE__PATH_LEN 1024
#define CGI_URLPARSE__QUERY_LEN 1024
#define CGI_URLPARSE__FRAGMENT_LEN 256
int CGI_parse_url(char* url, char* scheme, char* host, char* port, char* path, char* query, char* fragment) {
	int ipv6 = 0; int i; unsigned char c;
	char* urlstr = url;
	char* hoststr = strstr(urlstr, "//");
	/* a // in the path or query (like /a?next=//evil.com) does not start a host */
	if (hoststr != NULL && strcspn(urlstr, "/?#") < (size_t) (hoststr - urlstr)) hoststr = NULL;
	/* browsers treat a backslash as a slash: /\evil.com and \\evil.com start
	 * the host evil.com, and a backslash ends the host (evil.com\@good.com
	 * goes to evil.com); url[1] is only read when url[0] is no NUL */
	if ((url[0] == '/' || url[0] == '\\') && (url[1] == '/' || url[1] == '\\')) hoststr = url;
	/* limitations: without // there is no scheme (javascript:x gives host
	 * javascript, mailto:a@b.nl gives host mailto), spaces in the host are
	 * skipped, the port is not checked (a port that is not a number becomes 0).
	 * By choice: schemes without // (mailto:, tel:, urn:) are not supported,
	 * because then localhost:8080/x (without http://) would become the scheme
	 * localhost with path 8080/x instead of host localhost and port 8080 */
	if (hoststr == NULL) { hoststr = urlstr; } else {
		i = 0;
		while (urlstr < hoststr) {
			c = *urlstr;
			if (c == ':') break;
			if (c == '/') break;
			if (i == (CGI_URLPARSE__SCHEME_LEN - 1)) return -1;
			scheme[i] = c; urlstr++; i++;
		}
		hoststr += 2; // skip slashes
		/* user:password@host: the host comes after the last @ of the authority
		 * (http://good@evil/ gave host good, a browser goes to evil) */
		char* at = NULL;
		size_t alen = strcspn(hoststr, "/\\?#");
		for (size_t k = 0; k < alen; k++) if (hoststr[k] == '@') at = hoststr + k;
		if (at != NULL) hoststr = at + 1;
	}
	c = *hoststr;
	if (c == '[') { ipv6 = 1; hoststr++; }  // ipv6 bracket
	i = 0;
	while ((c = *hoststr) != 0)
	{
		if (c == ' ') { hoststr++; continue; }
		if (c == '/' || c == '\\') break;
		if (c == ':') { if (!ipv6) break; } // ipv6 bracket?
		if (c == '?') break;
		if (c == '#') break;
		if (ipv6) { if (c == ']') { hoststr++; break; } }
		if (i == (CGI_URLPARSE__HOST_LEN - 1)) return -1;
		host[i] = c;
		hoststr++;
		i++;
	}
	urlstr = hoststr;
	if (*urlstr == ':') { urlstr++; i = 0;
		while ((c = *urlstr) != 0) {
			if (c == '/' || c == '\\') break;
			if (c == '?') break;
			if (c == '#') break;
			if (i == (CGI_URLPARSE__PORT_LEN - 1)) return -1;
			port[i] = c;
			urlstr++; i++;
		}
	}
	if (*urlstr == '/' || *urlstr == '\\') { i = 0;
		while ((c = *urlstr) != 0) {
			if (c == '?') break;
			if (c == '#') break;
			if (i == (CGI_URLPARSE__PATH_LEN - 1)) return -1;
			path[i] = c;
			urlstr++; i++;
		}
	}
	if (*urlstr == '?') { i = 0;
		while ((c = *urlstr) != 0) {
			if (c == '#') break;
			if (i == (CGI_URLPARSE__QUERY_LEN - 1)) return -1;
			query[i] = c; urlstr++; i++;
		}
	}
	if (*urlstr == '#') { i = 0;
		while ((c = *urlstr) != 0) {
			if (i == (CGI_URLPARSE__FRAGMENT_LEN - 1)) return -1;
			fragment[i] = c; urlstr++; i++;
		}
	}
	return 0;
}