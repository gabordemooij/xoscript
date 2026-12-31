#include "xo.h"
#include "server.h"

/**
 * XOTR - translates XOScript programs from one language edition to another.
 *
 * The tool is compiled with the language files of the SOURCE edition
 * (it uses the lexer of XOScript, which knows the symbols and keywords
 * of that edition). The target edition is defined by the dictionary,
 * see mkdict.sh.
 *
 * usage: xotr [-q] [-n] [-v] [-l] <dictionary> <program file or ->
 *
 *   -q  do not warn about words that are not in the dictionary
 *   -n  do not translate code inside string literals
 *   -v  report the strings that are translated as code
 *   -l  translate the words of the libraries in src/xo/<iso>/ even
 *       if the program does not mention a library (like en/template.xo)
 *
 * What is translated:
 *   - objects, messages, keyword messages and symbols (tokens),
 *   - parentheses, blocks and quotes (they differ in some editions),
 *   - message names in strings: on: ['x'] do:, message: ['x'],
 *     message: ['x'] arguments:, learn: ['x'] means: ['y'],
 *   - names of program settings in strings: setting: ['max-posttime'],
 *   - library paths in strings: use: ['en/template.xo'],
 *   - code inside string literals (strings that look like a program,
 *     or that are evaluated with the object message).
 * Other strings (data) and comments stay as they are.
 */

int ctr_argc;
char** ctr_argv;
size_t ctr_program_length;
ctr_size ctr_clex_keyword_eol_len;
ctr_size ctr_clex_keyword_assignment_len;
ctr_size ctr_clex_keyword_return_len;
ctr_size ctr_clex_keyword_chain_len;
int ctr_clex_ignore_modes = 0;

/* lexer state, saved and restored around the translation of code in strings */
extern char* ctr_code;
extern char* ctr_code_start;
extern char* ctr_clex_buffer;
extern ctr_size ctr_clex_tokvlen;
extern char* ctr_clex_oldptr;
extern char* ctr_clex_olderptr;
extern int ctr_clex_old_line_number;
extern int ctr_clex_older_line_number;

void* ctr_heap_allocate_tracked(size_t size) {
	void* p = calloc(size, 1);
	if (p == NULL) { fprintf(stderr, "xotr: out of memory\n"); exit(1); }
	return p;
}

void* ctr_heap_allocate(size_t size) {
	return ctr_heap_allocate_tracked(size);
}

void* ctr_heap_reallocate(void* old, size_t size) {
	void* nw = realloc(old, size);
	return nw;
}

/**
 * Prints a message to the error stream, stops the program if code > -1.
 */
void ctr_print_error( char* error, int code ) {
	fwrite( error, sizeof(char), strlen(error), stderr );
	fwrite( "\n", sizeof(char), 1, stderr );
	if ( code > -1 ) {
		exit(code);
	}
}

/**
 * Reads an entire file (or stdin if the name is "-").
 * Adds 4 zero bytes, the lexer looks ahead without checking the length.
 */
char* ctr_xotr_readf(char* file_name) {
	char* prg;
	size_t size = 4096;
	size_t n;
	FILE* fp;
	fp = (strcmp(file_name, "-") == 0) ? stdin : fopen(file_name, "r");
	if ( fp == NULL ) {
		fprintf(stderr, CTR_ERR_FOPEN );
		exit(1);
	}
	prg = ctr_heap_allocate(size + 4);
	ctr_program_length = 0;
	while ((n = fread(prg + ctr_program_length, 1, size - ctr_program_length, fp)) > 0) {
		ctr_program_length += n;
		if (ctr_program_length == size) {
			size *= 2;
			prg = ctr_heap_reallocate(prg, size + 4);
			if (prg == NULL) { fprintf(stderr, "xotr: out of memory\n"); exit(1); }
		}
	}
	memset(prg + ctr_program_length, 0, 4);
	if (fp != stdin) fclose(fp);
	return prg;
}

/**
 * Inits the lexer for the source edition.
 */
int ctr_init() {
	ctr_clex_keyword_me_icon = CTR_DICT_SELF;
	ctr_clex_keyword_my_icon = CTR_DICT_OWN;
	ctr_clex_keyword_var_icon = CTR_DICT_VAR;
	ctr_clex_keyword_my_icon_len = strlen( ctr_clex_keyword_my_icon );
	ctr_clex_keyword_var_icon_len = strlen( ctr_clex_keyword_var_icon );
	ctr_clex_keyword_eol_len = strlen( CTR_DICT_END_OF_LINE );
	ctr_clex_keyword_chain_len = strlen( CTR_DICT_MESSAGE_CHAIN );
	ctr_clex_keyword_qo_len = strlen( CTR_DICT_QUOT_OPEN );
	ctr_clex_keyword_qc_len = strlen( CTR_DICT_QUOT_CLOSE );
	ctr_clex_keyword_assignment_len = strlen( CTR_DICT_ASSIGN );
	ctr_clex_keyword_return_len = strlen( CTR_DICT_RETURN );
	ctr_clex_param_prefix_char = ':';
	return 0;
}

/* symbols of the source edition can be longer than one byte */
#define CTR_XOTR_AT(p, symbol) (strncmp((p), (symbol), strlen(symbol)) == 0)

/* is there an assignment at p (the lexer accepts := in every edition)? */
static int ctr_xotr_assignment(char* p) {
	return CTR_XOTR_AT(p, CTR_DICT_ASSIGN) || strncmp(p, ":=", 2) == 0;
}

const int CTR_TRANSLATE_MAX_WORD_LEN = 180;
char ctr_clex_param_prefix_char_translation = ':';

/* options */
static int ctr_xotr_quiet = 0;
static int ctr_xotr_code = 1;
static int ctr_xotr_verbose = 0;
static int ctr_xotr_libraries = 0;

/* output: stdout, or a memory buffer while translating code in a string */
static FILE* ctr_xotr_out;

/* nesting level of code in strings */
static int ctr_xotr_depth = 0;
#define CTR_XOTR_MAX_DEPTH 8

/* what a string literal means for the keyword in front of it */
#define CTR_XOTR_ROLE_NONE     0
#define CTR_XOTR_ROLE_SELECTOR 1
#define CTR_XOTR_ROLE_SETTING  2
#define CTR_XOTR_ROLE_LIBRARY  3

/* code pointer right after the last keyword part and its role */
static char* ctr_xotr_kw_end = NULL;
static int ctr_xotr_kw_role = CTR_XOTR_ROLE_NONE;

/**
 * Dictionary Structure
 * A dictionary is used to translate XOScript code from
 * one human language to another. The structure consists of
 * a type, word, translation and lengths. It's a linked list.
 * Types:
 *   t  token (object, message, keyword message, symbol)
 *   s  string (a complete string literal, up to 100 bytes)
 *   k  name of a program setting (string after setting:)
 *   l  token of a library, used if the program uses a library (or -l)
 *   p  library path (end of a string after use:)
 *   d, x  accepted for compatibility, not used
 */
struct ctr_dict {
	char type;
	char* word;
	ctr_size wordLength;
	char* translation;
	ctr_size translationLength;
	struct ctr_dict* next;
};
typedef struct ctr_dict ctr_dict;
static ctr_dict* ctr_xotr_dictionary = NULL;
static char* ctr_xotr_dict_file;

/**
 * A Note structure is used by the translation system to make notes.
 * Notes form a linked list known as the notebook and can have markers
 * (integers) and attachments (string buffers) and are attached to
 * certain positions in the code (code pointers).
 * The notebook is used to associate parts of messages with the message
 * signature like 'and:' in 'respond:and:'. String buffers containing
 * message parts ('and:') are stored in the notebook and associated with
 * code pointers. This way messages can be translated 'as a whole'.
 * A note also remembers the complete message (in the source edition)
 * and the position of its part, to know the meaning of a string
 * argument (for instance the do: in on:do:).
 */
struct ctr_note {
	char* attachment;
	char* attachedTo;
	int mark;
	char* message;
	int part;
	struct ctr_note* next;
};
typedef struct ctr_note ctr_note;
ctr_note* previousNote = NULL;
ctr_note* firstNote = NULL;

/**
 * Creates a note and attaches it to the specified pointer.
 */
ctr_note* ctr_note_create( char* pointer ) {
	ctr_note* note = (ctr_note*) ctr_heap_allocate(sizeof(ctr_note));
	note->attachedTo = pointer;
	note->attachment = ctr_heap_allocate(CTR_TRANSLATE_MAX_WORD_LEN + 1);
	note->next = NULL;
	note->mark = -1;
	return note;
}

/**
 * Adds the specified note to the notebook and
 * marks the note using the specified code.
 */
void ctr_notebook_add( ctr_note* note, int mark ) {
	if (previousNote == NULL) {
		firstNote = note;
	} else {
		previousNote->next = note;
	}
	note->mark = mark;
	previousNote = note;
}

/**
 * Detaches all marked notes (the message was not translated).
 */
void ctr_notebook_remove() {
	ctr_note* note = firstNote;
	while(note) {
		if (note->mark > -1) {
			 note->mark = -1;
			 note->attachedTo = NULL;
		 }
		note = note->next;
	}
}

/**
 * Clear all marks in the notebook.
 */
void ctr_notebook_clear_marks() {
	ctr_note* note = firstNote;
	while(note) {
		note->mark = -1;
		note = note->next;
	}
}

/**
 * Attaches a buffer to the note.
 */
void ctr_note_attach( ctr_note* note, char* buffer ) {
	if (!note) {
		ctr_print_error(CTR_MSG_ERROR, 1);
	}
	memcpy(note->attachment,buffer,strlen(buffer));
}

/**
 * Searches the notebook for a note associated with the
 * specified code pointer.
 */
ctr_note* ctr_notebook_search( char* codePoint ) {
	ctr_note* found = NULL;
	ctr_note* note = firstNote;
	while(note) {
		if ( note->attachedTo == codePoint ) { found = note;  break; }
		note = note->next;
	}
	return found;
}

/**
 * Returns the note object associated with the specified
 * marker.
 */
ctr_note* ctr_note_grab( int mark ) {
	ctr_note* found = NULL;
	ctr_note* note = firstNote;
	while(note != NULL) {
		if (note->mark == mark) {
			note->mark = -1;
			found = note;
			break;
		}
		note = note->next;
	}
	return found;
}

/**
 * Attaches string buffers of message parts to all
 * marked notes in the notebook. Given the remainder of a message
 * (i.e. everything after the first ':') this function will
 * find the marked notes (and their code pointers) and attach
 * the string buffers associated with the remaining message parts.
 */
void ctr_note_collect( char* remainder ) {
	int qq;
	int jj;
	ctr_size k;
	char* buff;
	if (strlen(remainder)>CTR_TRANSLATE_MAX_WORD_LEN) {
		ctr_print_error(CTR_TERR_LONG,1);
	}
	buff = ctr_heap_allocate(CTR_TRANSLATE_MAX_WORD_LEN + 1);
	qq = 0;
	jj = 0;
	for(k=0; k<strlen(remainder); k++) {
		*(buff+(jj++))=*(remainder+k);
		if (*(remainder + k) == ctr_clex_param_prefix_char_translation) {
			ctr_note_attach( ctr_note_grab( qq++ ), buff );
			memset(buff, 0, CTR_TRANSLATE_MAX_WORD_LEN);
			jj=0;
		}
	}
	free(buff);
}

/**
 * Does an entry of this type count for a search of that type?
 * Library tokens (l) count as tokens (t) if the program uses a library.
 */
static int ctr_xotr_type_matches(char entryType, char type) {
	return entryType == type || (type == 't' && entryType == 'l' && ctr_xotr_libraries);
}

/* the namespace of a type for the ambiguity checks */
static char ctr_xotr_namespace(char type) {
	return (type == 'l') ? 't' : type;
}

/**
 * Searches the dictionary.
 */
static ctr_dict* ctr_xotr_lookup(char type, char* word, ctr_size length) {
	ctr_dict* entry = ctr_xotr_dictionary;
	while (entry) {
		if (ctr_xotr_type_matches(entry->type, type) && entry->wordLength == length && memcmp(entry->word, word, length) == 0) {
			return entry;
		}
		entry = entry->next;
	}
	return NULL;
}

/**
 * Is there a token entry for this keyword part (like 'put:'), on
 * its own or as the first part of a keyword message (like 'put:at:')?
 */
static int ctr_xotr_known_part(char* part, ctr_size length) {
	ctr_dict* entry = ctr_xotr_dictionary;
	while (entry) {
		if (ctr_xotr_type_matches(entry->type, 't') && entry->wordLength >= length && memcmp(entry->word, part, length) == 0) {
			return 1;
		}
		entry = entry->next;
	}
	return 0;
}

/**
 * Loads a dictionary into memory.
 * A dictionary file has the following format:
 *
 * <type> "<word>" "<translation>"
 *
 * Empty lines and lines starting with # are skipped.
 * The dictionary must be unambiguous (so it can also be used in
 * the other direction): a word or translation can appear only once
 * per type.
 */
void ctr_translate_load_dictionary() {
	FILE* file = fopen(ctr_xotr_dict_file,"r");
	char line[11000];
	char* word;
	char* translation;
	char* q;
	char* modifier;
	ctr_dict* entry;
	ctr_dict* e;
	int lineno = 0;
	if (file == NULL) {
		ctr_print_error(CTR_TERR_DICT, 1);
	}
	while (fgets(line, sizeof(line), file)) {
		lineno++;
		q = line + strlen(line);
		while (q > line && (q[-1] == '\n' || q[-1] == '\r')) *(--q) = '\0';
		if (line[0] == '\0' || line[0] == '#') continue;
		/* <type> "<word>" "<translation>" */
		word = NULL; translation = NULL;
		if (line[1] == ' ' && line[2] == '"') {
			word = line + 3;
			q = strchr(word, '"');
			if (q && q[1] == ' ' && q[2] == '"') {
				*q = '\0';
				translation = q + 3;
				q = strchr(translation, '"');
				if (q && q[1] == '\0') *q = '\0'; else translation = NULL;
			}
		}
		if (translation == NULL || *word == '\0' || *translation == '\0' ||
			(line[0] != 't' && line[0] != 's' && line[0] != 'k' && line[0] != 'p' && line[0] != 'l' && line[0] != 'd' && line[0] != 'x')) {
			fprintf(stderr, "Invalid translation line: %d\n", lineno);
			exit(1);
		}
		/* a word with a modifier (#) would make the dictionary one-way */
		modifier = strchr(word, '#');
		if (modifier) {
			fprintf(stderr, CTR_TERR_AMWORD, modifier+1);
			fputc('\n', stderr);
			exit(1);
		}
		/* translations with a modifier (#) may be used more than once */
		modifier = strchr(translation, '#');
		if (modifier) translation = modifier + 1;
		entry = (ctr_dict*) ctr_heap_allocate( sizeof(ctr_dict) );
		entry->type = line[0];
		entry->word = strdup(word);
		entry->translation = strdup(translation);
		entry->wordLength = strlen(word);
		entry->translationLength = strlen(translation);
		if (entry->type != 's' && (entry->wordLength > CTR_TRANSLATE_MAX_WORD_LEN || entry->translationLength > CTR_TRANSLATE_MAX_WORD_LEN)) {
			ctr_print_error(CTR_TERR_ELONG, 1);
		}
		if (strcmp(entry->word, CTR_DICT_PARAMETER_PREFIX) == 0) {
			ctr_clex_param_prefix_char_translation = entry->translation[0];
		}
		for (e = ctr_xotr_dictionary; e; e = e->next) {
			if (ctr_xotr_namespace(e->type) != ctr_xotr_namespace(entry->type)) continue;
			if (strcmp(e->word, entry->word) == 0) {
				fprintf(stderr, CTR_TERR_AMWORD, word );
				fputc('\n', stderr);
				exit(1);
			}
			if (!modifier && strcmp(e->translation, entry->translation) == 0) {
				fprintf(stderr, CTR_TERR_AMTRANS, translation );
				fputc('\n', stderr);
				exit(1);
			}
		}
		entry->next = ctr_xotr_dictionary;
		ctr_xotr_dictionary = entry;
	}
	fclose(file);
}

/* words that have been reported already (each word is reported once) */
struct ctr_xotr_word {
	char kind;
	char* word;
	ctr_size length;
	struct ctr_xotr_word* next;
};
static struct ctr_xotr_word* ctr_xotr_reported = NULL;

static int ctr_xotr_report_once(char kind, char* v, ctr_size l) {
	struct ctr_xotr_word* w;
	for (w = ctr_xotr_reported; w; w = w->next) {
		if (w->kind == kind && w->length == l && memcmp(w->word, v, l) == 0) return 0;
	}
	w = ctr_heap_allocate(sizeof(struct ctr_xotr_word));
	w->kind = kind;
	w->word = ctr_heap_allocate(l + 1);
	memcpy(w->word, v, l);
	w->length = l;
	w->next = ctr_xotr_reported;
	ctr_xotr_reported = w;
	return 1;
}

/**
 * Prints a warning about a word that is not in the dictionary.
 */
static void ctr_xotr_warn(char* v, ctr_size l) {
	if (ctr_xotr_quiet || !ctr_xotr_report_once('w', v, l)) return;
	fputs(CTR_TERR_WARN, stderr);
	fwrite(v, l, 1, stderr);
	fputc('\n', stderr);
}

/**
 * Warns about a word that is not translated but is a word of the target
 * edition: translating the result back would change it.
 */
static void ctr_xotr_collision(char* v, ctr_size l) {
	ctr_dict* entry;
	for (entry = ctr_xotr_dictionary; entry; entry = entry->next) {
		if (!ctr_xotr_type_matches(entry->type, 't')) continue;
		if (entry->translationLength == l && memcmp(entry->translation, v, l) == 0) {
			if (!ctr_xotr_report_once('c', v, l)) return;
			fputs("Warning: also a word of the target edition (not reversible): ", stderr);
			fwrite(v, l, 1, stderr);
			fputc('\n', stderr);
			return;
		}
	}
}

/**
 * Translates a word in the program using the dictionary and a context flag.
 * If the word is a keyword message and there is translation available, the remainder
 * gets filled for the next parts of the message to come.
 */
int ctr_translate_translate(char* v, ctr_size l, char context, char* remainder) {
	int found = 0;
	ctr_size i, p, q;
	ctr_dict* entry;
	entry = ctr_xotr_lookup(context, v, l);
	if (entry) {
		if (context == 't') {
			p = 0; q = 0;
			for (i = 1; i<entry->wordLength; i++) {
				if (*(entry->word + i)==ctr_clex_param_prefix_char) p++;
			}
			for (i = 1; i<entry->translationLength; i++) {
				if (*(entry->translation + i)==ctr_clex_param_prefix_char_translation) q++;
			}
			if ( p != q ) {
				ctr_print_error(CTR_TERR_COLONS, 1);
			}
			for (i = 0; i<entry->translationLength; i++) {
				fwrite(entry->translation + i,1,1,ctr_xotr_out);
				if (remainder && i>0 && *(entry->translation + i)==ctr_clex_param_prefix_char_translation && entry->translationLength > (i+1)) {
					if ((entry->translationLength-i)>CTR_TRANSLATE_MAX_WORD_LEN) {
						ctr_print_error(CTR_TERR_BUFF, 1);
					}
					memcpy(remainder,entry->translation+i+1,(entry->translationLength-i-1));
					break;
				}
			}
		} else {
			fwrite(entry->translation, entry->translationLength, 1, ctr_xotr_out);
		}
		found = 1;
	}
	/* unknown keyword message: keep it, including the other parts */
	if (context == 't' && !found && remainder && memchr(v, ':', l)) {
		for (i = 0; i<l; i++) {
			fwrite(v+i,1,1,ctr_xotr_out);
			if (*(v + i)==ctr_clex_param_prefix_char) {
				memcpy(remainder,v+i+1,(l-i-1));
				found = 1;
				break;
			}
		}
	}
	if (!found && context == 't') {
		ctr_xotr_warn(v, l);
	}
	if (context == 't' && !entry) {
		ctr_xotr_collision(v, l);
	}
	return found;
}

/**
 * Prints a symbol of the source edition in the target edition
 * (or as it is, if the dictionary does not know it).
 */
static void ctr_xotr_symbol(char* symbol, ctr_size length) {
	ctr_dict* entry = ctr_xotr_lookup('t', symbol, length);
	if (entry) {
		fwrite(entry->translation, entry->translationLength, 1, ctr_xotr_out);
	} else {
		fwrite(symbol, length, 1, ctr_xotr_out);
	}
}

/**
 * The quotes of the target edition.
 */
static char* ctr_xotr_target_quote(char* quote) {
	ctr_dict* entry = ctr_xotr_lookup('t', quote, strlen(quote));
	return entry ? entry->translation : quote;
}

/**
 * Scans forward from a keyword part to the next part, the end of the
 * expression or the end of the statement. Skips strings, parentheses
 * and blocks. Returns 1 if a colon (the next keyword part) was found,
 * 0 otherwise. The position is stored in newCodePointer.
 */
int ctr_clex_forward_scan(char* e, ctr_size* newCodePointer) {
	ctr_size i = *(newCodePointer);
	int nesting = 0;
	int blocks = 0;
	int quotes;
	char* c;
	while( (e+i) < ctr_eofcode ) {
		c = e + i;
		if (CTR_XOTR_AT(c, CTR_DICT_QUOT_OPEN)) {
			/* skip the string, strings can be nested and contain escapes */
			quotes = 1;
			i += ctr_clex_keyword_qo_len;
			while (quotes && (e+i) < ctr_eofcode) {
				if (e[i] == '\\') i += 2;
				else if (CTR_XOTR_AT(e+i, CTR_DICT_QUOT_CLOSE)) { quotes--; i += ctr_clex_keyword_qc_len; }
				else if (CTR_XOTR_AT(e+i, CTR_DICT_QUOT_OPEN)) { quotes++; i += ctr_clex_keyword_qo_len; }
				else i++;
			}
			continue;
		}
		if (*c == '#') {
			/* comment until the end of the line */
			while ((e+i) < ctr_eofcode && e[i] != '\n') i++;
			continue;
		}
		if (CTR_XOTR_AT(c, CTR_DICT_PAREN_OPEN)) { nesting++; i += strlen(CTR_DICT_PAREN_OPEN); continue; }
		if (CTR_XOTR_AT(c, CTR_DICT_BLOCK_START)) { blocks++; i += strlen(CTR_DICT_BLOCK_START); continue; }
		if (CTR_XOTR_AT(c, CTR_DICT_PAREN_CLOSE)) {
			if (nesting) { nesting--; i += strlen(CTR_DICT_PAREN_CLOSE); continue; }
			if (!blocks) { *(newCodePointer) = i; return 0; }
		}
		if (CTR_XOTR_AT(c, CTR_DICT_BLOCK_END)) {
			if (blocks) { blocks--; i += strlen(CTR_DICT_BLOCK_END); continue; }
			if (!nesting) { *(newCodePointer) = i; return 0; }
		}
		if (!nesting && !blocks) {
			/* a decimal point is not the end of a statement */
			if (*c == '.' && i > 0 && isdigit((unsigned char)c[-1]) && isdigit((unsigned char)c[1])) { i++; continue; }
			if (CTR_XOTR_AT(c, CTR_DICT_MESSAGE_CHAIN) || CTR_XOTR_AT(c, CTR_DICT_END_OF_LINE)) {
				*(newCodePointer) = i;
				return 0;
			}
			if (*c == ctr_clex_param_prefix_char && !ctr_xotr_assignment(c)) {
				*(newCodePointer) = i;
				return 1;
			}
		}
		i++;
	}
	*(newCodePointer) = i;
	return 0;
}

/* does the symbol end at p? */
static int ctr_xotr_ends_with(char* p, char* symbol) {
	ctr_size n = strlen(symbol);
	return (p - n + 1) >= ctr_code_start && strncmp(p - n + 1, symbol, n) == 0;
}

/**
 * Scans backward from the colon of a keyword part to the start of the part.
 */
int ctr_clex_backward_scan( char* codePointer, ctr_size* offset, ctr_size limit ) {
	ctr_size q;
	for(q=1; q<limit; q++) {
		if ((codePointer-q)<ctr_code_start) return 0;
		char backScanChar = *(codePointer-q);
		if (
			backScanChar == '\n'||
			backScanChar == '\t'||
			backScanChar == '\r'||
			backScanChar == ' ' ||
			ctr_xotr_ends_with(codePointer-q, CTR_DICT_PAREN_CLOSE) ||
			ctr_xotr_ends_with(codePointer-q, CTR_DICT_BLOCK_END) ||
			ctr_xotr_ends_with(codePointer-q, CTR_DICT_QUOT_CLOSE)
		) {
			*(offset) = q;
			return 1;
		}
	}
	return 0;
}

/**
 * The meaning of a string argument of a keyword part,
 * message is the complete keyword message (source edition),
 * part the position of the part (0 = first).
 */
static int ctr_xotr_role(char* message, int part) {
	if (message == NULL) return CTR_XOTR_ROLE_NONE;
	if (strcmp(message, CTR_DICT_ONDO) == 0 && part == 0) return CTR_XOTR_ROLE_SELECTOR;
	if (strcmp(message, CTR_DICT_MESSAGE) == 0) return CTR_XOTR_ROLE_SELECTOR;
	if (strcmp(message, CTR_DICT_MESSAGEARGS) == 0 && part == 0) return CTR_XOTR_ROLE_SELECTOR;
	if (strcmp(message, CTR_DICT_LEARN) == 0) return CTR_XOTR_ROLE_SELECTOR;
	if (strcmp(message, CTR_DICT_ENVIRONMENT_VARIABLE) == 0) return CTR_XOTR_ROLE_SETTING;
	if (strcmp(message, CTR_DICT_SET_ENVIRONMENT_VARIABLE) == 0 && part == 0) return CTR_XOTR_ROLE_SETTING;
	if (strcmp(message, CTR_DICT_USE_SET) == 0) return CTR_XOTR_ROLE_LIBRARY;
	return CTR_XOTR_ROLE_NONE;
}

/**
 * Prints the text between the previous token and the current token
 * (spaces, newlines, comments) as it is. The current token
 * is n bytes long and ends at the code pointer.
 */
static void ctr_xotr_gap(char* codePointer, ctr_size n) {
	char* start = ctr_clex_code_pointer() - n;
	if (start > codePointer) {
		fwrite(codePointer, start - codePointer, 1, ctr_xotr_out);
	}
}

static void ctr_translate_buffer(char* prg);

/* lexer state */
struct ctr_xotr_state {
	char* code; char* code_start; char* eofcode; char* buffer;
	char* oldptr; char* olderptr;
	ctr_size tokvlen; size_t program_length;
	int line, oldline, olderline;
	ctr_note* first; ctr_note* previous;
	char* kw_end; int kw_role;
};

static void ctr_xotr_save(struct ctr_xotr_state* s) {
	s->code = ctr_code; s->code_start = ctr_code_start; s->eofcode = ctr_eofcode;
	s->buffer = ctr_clex_buffer; s->oldptr = ctr_clex_oldptr; s->olderptr = ctr_clex_olderptr;
	s->tokvlen = ctr_clex_tokvlen; s->program_length = ctr_program_length;
	s->line = ctr_clex_line_number; s->oldline = ctr_clex_old_line_number;
	s->olderline = ctr_clex_older_line_number;
	s->first = firstNote; s->previous = previousNote;
	s->kw_end = ctr_xotr_kw_end; s->kw_role = ctr_xotr_kw_role;
	firstNote = NULL; previousNote = NULL;
	ctr_xotr_kw_end = NULL; ctr_xotr_kw_role = CTR_XOTR_ROLE_NONE;
}

static void ctr_xotr_restore(struct ctr_xotr_state* s) {
	ctr_code = s->code; ctr_code_start = s->code_start; ctr_eofcode = s->eofcode;
	ctr_clex_buffer = s->buffer; ctr_clex_oldptr = s->oldptr; ctr_clex_olderptr = s->olderptr;
	ctr_clex_tokvlen = s->tokvlen; ctr_program_length = s->program_length;
	ctr_clex_line_number = s->line; ctr_clex_old_line_number = s->oldline;
	ctr_clex_older_line_number = s->olderline;
	firstNote = s->first; previousNote = s->previous;
	ctr_xotr_kw_end = s->kw_end; ctr_xotr_kw_role = s->kw_role;
}

/**
 * Is this word the name of a built-in object (source edition)?
 */
static int ctr_xotr_is_object(char* v, ctr_size l) {
	static char* objects[] = {
		CTR_DICT_NIL_OBJECT, CTR_DICT_BOOLEAN_OBJECT, CTR_DICT_TRUE_OBJECT,
		CTR_DICT_FALSE_OBJECT, CTR_DICT_NUMBER_OBJECT, CTR_DICT_STRING_OBJECT,
		CTR_DICT_FUNCTION_OBJECT, CTR_DICT_OBJECT_OBJECT, CTR_DICT_ARRAY_OBJECT,
		CTR_DICT_MAP_OBJECT, CTR_DICT_PROGRAM_OBJECT, CTR_DICT_FILE_OBJECT,
		CTR_DICT_MOMENT_OBJECT, CTR_DICT_INT64_OBJECT, CTR_DICT_PATH_OBJECT,
		CTR_DICT_CMD_OBJECT, CTR_DICT_STDOUT_OBJECT, CTR_DICT_FORMAT_OBJECT,
		CTR_DICT_VAULT_OBJECT, CTR_DICT_JSON_OBJECT, CTR_DICT_REQUEST_OBJECT,
		CTR_DICT_NETWORK_OBJECT, CTR_DICT_BLOB_OBJECT, CTR_DICT_SERVER_OBJECT_INTERNATIONAL,
		CTR_DICT_SERVER_OBJECT, CTR_DICT_URL_OBJECT, CTR_DICT_DATABASE_MARIADB_OBJECT,
		CTR_DICT_DATABASE_MARIADB_QUERY_OBJECT, CTR_DICT_PATTERN_OBJECT, NULL
	};
	int i;
	for (i = 0; objects[i]; i++) {
		if (strlen(objects[i]) == l && memcmp(objects[i], v, l) == 0) return 1;
	}
	return 0;
}

/**
 * Is this word a binary message (a symbol like + or ←, source edition)?
 */
static int ctr_xotr_is_binary(char* v, ctr_size l) {
	static char* symbols[] = {
		CTR_DICT_SYMBOL_EQUALS, CTR_DICT_PLUS, CTR_DICT_MINUS, CTR_DICT_MULTIPLIER,
		CTR_DICT_DIVISION, CTR_DICT_GREATER, CTR_DICT_LESS, CTR_DICT_AT_SYMBOL,
		CTR_DICT_NEW_ARRAY_AND_PUSH_SYMBOL, CTR_DICT_GREATER_OR_EQUAL_SYMBOL,
		CTR_DICT_LESS_OR_EQUAL_SYMBOL, CTR_DICT_UNEQUALS_SYMBOL, CTR_DICT_PUSH_SYMBOL, NULL
	};
	int i;
	for (i = 0; symbols[i]; i++) {
		if (strlen(symbols[i]) == l && memcmp(symbols[i], v, l) == 0) return 1;
	}
	return 0;
}

/**
 * Can this word be a name or a binary message? Names consist of letters,
 * digits, - _ ? ! (and letters of other scripts), binary messages only of
 * symbols. Words like A<!-- or %06 belong to data (templates, formats).
 */
static int ctr_xotr_plausible(char* v, ctr_size l) {
	ctr_size i;
	int word = 0, symbol = 0;
	unsigned char c;
	for (i = 0; i < l; i++) {
		c = (unsigned char) v[i];
		if (c >= 0x80 || isalnum(c)) word = 1;
		else if (c != '-' && c != '_' && c != '?' && c != '!') symbol = 1;
	}
	return !(word && symbol);
}

/**
 * Checks that the text has no word longer than the lexer can handle
 * (the lexer stops the program on a token that is too long).
 */
static int ctr_xotr_lexable(char* text, ctr_size len) {
	ctr_size i = 0;
	ctr_size run = 0;
	int quotes = 0;
	while (i < len) {
		if (CTR_XOTR_AT(text + i, CTR_DICT_QUOT_OPEN)) { quotes++; run = 0; i += ctr_clex_keyword_qo_len; continue; }
		if (quotes && text[i] == '\\') { i += 2; continue; }
		if (quotes && CTR_XOTR_AT(text + i, CTR_DICT_QUOT_CLOSE)) { quotes--; i += ctr_clex_keyword_qc_len; continue; }
		if (quotes) { i++; continue; }
		if (isspace((unsigned char)text[i]) || text[i] == ':') run = 0; else run++;
		if (run > 200) return 0;
		i++;
	}
	return 1;
}

/**
 * Decides whether the contents of a string literal is code:
 * it must be well-formed (balanced parentheses and blocks, every
 * keyword part has an argument) and contain at least two signs
 * of code: known messages sent to something, messages sent to
 * built-in objects, assignments and returns. At least one of them
 * must be a known keyword message, a message to a built-in object,
 * an assignment or a return (SQL like "SET name = ?" is not code).
 * A string that is evaluated (['...'] object) is code if the lexer
 * can read it.
 */
static int ctr_xotr_is_code(char* text, ctr_size len, int evaluated) {
	struct ctr_xotr_state state;
	char* prg;
	int t;
	int score = 0;
	int strong = 0;        /* a sign that data does not have */
	int malformed = 0;
	int depth = 0;
	int receiver = 0;      /* the previous token can receive a message */
	int object = 0;        /* the receiver is a built-in object */
	int keyword = 0;       /* a keyword part waits for its argument */
	int parameter = 0;     /* the next word is a block parameter */
	char* v;
	ctr_size l;
	if (len == 0 || !ctr_xotr_lexable(text, len)) return 0;
	ctr_xotr_save(&state);
	prg = ctr_heap_allocate(len + 4);
	memcpy(prg, text, len);
	ctr_program_length = len;
	ctr_clex_load(prg);
	while ((t = ctr_clex_tok()) != CTR_TOKEN_FIN) {
		switch (t) {
			case CTR_TOKEN_REF:
			case CTR_TOKEN_BOOLEANYES:
			case CTR_TOKEN_BOOLEANNO:
			case CTR_TOKEN_NIL:
				v = ctr_clex_tok_value();
				l = ctr_clex_tok_value_length();
				if (!ctr_xotr_plausible(v, l)) malformed = 1;
				if (parameter) { parameter = 0; receiver = 0; break; }
				if (*ctr_clex_code_pointer() == ctr_clex_param_prefix_char
					&& !ctr_xotr_assignment(ctr_clex_code_pointer())) {
					/* keyword part */
					char part[256];
					memcpy(part, v, l); part[l] = ':';
					if (receiver && ctr_xotr_known_part(part, l + 1)) { score += object ? 2 : 1; strong = 1; }
					ctr_clex_tok(); /* the colon */
					keyword = 1; receiver = 0; object = 0;
				} else if (receiver) {
					/* unary or binary message (an object name here is just a word) */
					if (ctr_xotr_lookup('t', v, l)) {
						score++;
						/* a message to a built-in object (List ← 1, Program ask) */
						if (object) { score++; strong = 1; }
					}
					if (ctr_xotr_is_binary(v, l)) receiver = 0;
					object = 0;
				} else {
					receiver = 1; keyword = 0;
					object = ctr_xotr_is_object(v, l);
				}
				break;
			case CTR_TOKEN_QUOTE:
				ctr_clex_readstr();
				receiver = 1; keyword = 0; object = 0;
				break;
			case CTR_TOKEN_NUMBER:
				receiver = 1; keyword = 0; object = 0;
				break;
			case CTR_TOKEN_PAROPEN:
			case CTR_TOKEN_BLOCKOPEN:
				depth++; receiver = 0; keyword = 0; object = 0;
				break;
			case CTR_TOKEN_PARCLOSE:
			case CTR_TOKEN_BLOCKCLOSE:
				if (keyword) malformed = 1;
				if (--depth < 0) malformed = 1;
				receiver = 1; object = 0;
				break;
			case CTR_TOKEN_DOT:
				if (keyword) malformed = 1;
				receiver = 0; object = 0;
				break;
			case CTR_TOKEN_CHAIN:
				if (keyword) malformed = 1;
				receiver = 1; object = 0;
				break;
			case CTR_TOKEN_ASSIGNMENT:
			case CTR_TOKEN_RET:
				score++; strong = 1; receiver = 0; keyword = 0; object = 0;
				break;
			case CTR_TOKEN_COLON:
				parameter = 1;
				break;
			default:
				break;
		}
	}
	if (keyword || depth != 0) malformed = 1;
	ctr_xotr_restore(&state);
	free(prg);
	if (evaluated) return 1;
	return (!malformed && strong && score >= 2);
}

/**
 * Translates code (the contents of a string literal) into a new buffer.
 */
static char* ctr_xotr_translate_code(char* text, ctr_size len, size_t* outlen) {
	struct ctr_xotr_state state;
	FILE* saved = ctr_xotr_out;
	char* result = NULL;
	char* prg;
	ctr_xotr_save(&state);
	ctr_xotr_out = open_memstream(&result, outlen);
	if (ctr_xotr_out == NULL) {
		ctr_print_error(CTR_MSG_ERROR, 1);
	}
	prg = ctr_heap_allocate(len + 4);
	memcpy(prg, text, len);
	ctr_program_length = len;
	ctr_xotr_depth++;
	ctr_translate_buffer(prg);
	ctr_xotr_depth--;
	fclose(ctr_xotr_out);
	ctr_xotr_out = saved;
	ctr_xotr_restore(&state);
	return result;
}

/**
 * Writes translated code as the contents of a string literal, using
 * the same kind of escapes as the original literal (raw).
 */
static void ctr_xotr_write_escaped(char* text, size_t len, char* raw, ctr_size rawlen) {
	int quote = 0, nl = 0, tab = 0, nlsym = 0, tabsym = 0;
	ctr_size i;
	for (i = 0; i < rawlen; i++) {
		if (raw[i] == '\\' && i + 1 < rawlen) {
			if (raw[i+1] == '\'') quote = 1;
			if (raw[i+1] == 'n') nl = 1;
			if (raw[i+1] == 't') tab = 1;
			i++;
			continue;
		}
		if (strncmp(raw + i, "↵", 3) == 0) nlsym = 1;
		if (strncmp(raw + i, "⇿", 3) == 0) tabsym = 1;
	}
	for (i = 0; i < len; i++) {
		char c = text[i];
		switch (c) {
			case '\\': fputs("\\\\", ctr_xotr_out); break;
			case '\'': fputs(quote ? "\\'" : "'", ctr_xotr_out); break;
			case '\n': fputs(nl ? "\\n" : (nlsym ? "↵" : "\n"), ctr_xotr_out); break;
			case '\t': fputs(tab ? "\\t" : (tabsym ? "⇿" : "\t"), ctr_xotr_out); break;
			case '\r': fputs("\\r", ctr_xotr_out); break;
			case '\v': fputs("\\v", ctr_xotr_out); break;
			case '\b': fputs("\\b", ctr_xotr_out); break;
			case '\a': fputs("\\a", ctr_xotr_out); break;
			case '\f': fputs("\\f", ctr_xotr_out); break;
			case '\0': fputs("\\0", ctr_xotr_out); break;
			default: fputc(c, ctr_xotr_out);
		}
	}
}

/**
 * Would the lexer of the target edition read the contents up to the end?
 * (quotes of the target edition inside are nested correctly)
 */
static int ctr_xotr_balanced(char* raw, ctr_size rawlen, char* qo, char* qc) {
	ctr_size i;
	int depth = 0;
	for (i = 0; i < rawlen; i++) {
		if (raw[i] == '\\') { i++; continue; }
		if (rawlen - i >= strlen(qc) && strncmp(raw + i, qc, strlen(qc)) == 0) {
			if (depth == 0) return 0;
			depth--;
			i += strlen(qc) - 1;
		} else if (rawlen - i >= strlen(qo) && strncmp(raw + i, qo, strlen(qo)) == 0) {
			depth++;
			i += strlen(qo) - 1;
		}
	}
	return depth == 0;
}

/**
 * Writes the contents of a string literal as it is. If the target
 * edition uses other quotes, quotes of the target edition inside the
 * string get an escape, so the string stays the same.
 */
static void ctr_xotr_write_raw(char* raw, ctr_size rawlen) {
	char* qo = ctr_xotr_target_quote(CTR_DICT_QUOT_OPEN);
	char* qc = ctr_xotr_target_quote(CTR_DICT_QUOT_CLOSE);
	ctr_size i;
	if ((strcmp(qo, CTR_DICT_QUOT_OPEN) == 0 && strcmp(qc, CTR_DICT_QUOT_CLOSE) == 0) ||
		ctr_xotr_balanced(raw, rawlen, qo, qc)) {
		fwrite(raw, rawlen, 1, ctr_xotr_out);
		return;
	}
	for (i = 0; i < rawlen; i++) {
		if (raw[i] == '\\' && i + 1 < rawlen) {
			fwrite(raw + i, 2, 1, ctr_xotr_out);
			i++;
			continue;
		}
		if ((rawlen - i >= strlen(qo) && strncmp(raw + i, qo, strlen(qo)) == 0) ||
			(rawlen - i >= strlen(qc) && strncmp(raw + i, qc, strlen(qc)) == 0)) {
			fputc('\\', ctr_xotr_out);
		}
		fputc(raw[i], ctr_xotr_out);
	}
}

/**
 * Is the string evaluated, i.e. followed by the message 'object'?
 */
static int ctr_xotr_evaluated(char* e) {
	ctr_size n = strlen(CTR_DICT_TOOBJECT);
	while (e < ctr_eofcode && isspace((unsigned char)*e)) e++;
	if ((ctr_size)(ctr_eofcode - e) < n || strncmp(e, CTR_DICT_TOOBJECT, n) != 0) return 0;
	e += n;
	return (e >= ctr_eofcode || isspace((unsigned char)*e) || *e == '#' ||
		CTR_XOTR_AT(e, CTR_DICT_END_OF_LINE) || CTR_XOTR_AT(e, CTR_DICT_MESSAGE_CHAIN) ||
		CTR_XOTR_AT(e, CTR_DICT_PAREN_CLOSE) || CTR_XOTR_AT(e, CTR_DICT_BLOCK_END));
}

/**
 * Translates a library path (use: ['en/template.xo']): the end of the
 * path must match a p-entry and start at the beginning or after a /.
 */
static ctr_dict* ctr_xotr_library(char* s, ctr_size l) {
	ctr_dict* entry;
	for (entry = ctr_xotr_dictionary; entry; entry = entry->next) {
		if (entry->type != 'p' || entry->wordLength > l) continue;
		if (memcmp(s + l - entry->wordLength, entry->word, entry->wordLength) != 0) continue;
		if (entry->wordLength == l || s[l - entry->wordLength - 1] == '/') return entry;
	}
	return NULL;
}

/**
 * Prints a string literal of the program.
 */
char* ctr_translate_string(char* codePointer) {
	char* s;
	ctr_size l;
	char* e;
	char* raw;
	ctr_size rawlen;
	int closed;
	int role;
	ctr_dict* entry = NULL;
	char* code = NULL;
	size_t codelen = 0;
	int line;
	role = (codePointer == ctr_xotr_kw_end) ? ctr_xotr_kw_role : CTR_XOTR_ROLE_NONE;
	line = 1;
	for (s = ctr_code_start; s < codePointer; s++) if (*s == '\n') line++;
	ctr_xotr_gap(codePointer, ctr_clex_keyword_qo_len);
	raw = ctr_clex_code_pointer();
	s = ctr_clex_readstr();
	l = ctr_clex_tok_value_length();
	e = ctr_clex_code_pointer();
	closed = (e - raw >= (long) ctr_clex_keyword_qc_len && strncmp(e - ctr_clex_keyword_qc_len, CTR_DICT_QUOT_CLOSE, ctr_clex_keyword_qc_len) == 0);
	rawlen = closed ? (ctr_size)((e - ctr_clex_keyword_qc_len) - raw) : (ctr_size)(e - raw);
	if (role == CTR_XOTR_ROLE_SELECTOR && !memchr(raw, '\\', rawlen)) {
		entry = ctr_xotr_lookup('t', s, l);
		if (!entry) ctr_xotr_collision(s, l);
	} else if (role == CTR_XOTR_ROLE_SETTING) {
		entry = ctr_xotr_lookup('k', s, l);
	} else if (role == CTR_XOTR_ROLE_LIBRARY) {
		entry = ctr_xotr_library(s, l);
	}
	if (!entry && l <= 100) {
		entry = ctr_xotr_lookup('s', s, l);
	}
	if (!entry && role == CTR_XOTR_ROLE_NONE && ctr_xotr_code && ctr_xotr_depth < CTR_XOTR_MAX_DEPTH) {
		if (ctr_xotr_is_code(s, l, ctr_xotr_evaluated(e))) {
			code = ctr_xotr_translate_code(s, l, &codelen);
			if (ctr_xotr_verbose && ctr_xotr_depth == 0) {
				fprintf(stderr, "xotr: line %d: string translated as code\n", line);
			}
		}
	}
	ctr_xotr_symbol(CTR_DICT_QUOT_OPEN, ctr_clex_keyword_qo_len);
	if (entry && entry->type == 'p') {
		fwrite(s, l - entry->wordLength, 1, ctr_xotr_out);
		fwrite(entry->translation, entry->translationLength, 1, ctr_xotr_out);
	} else if (entry) {
		fwrite(entry->translation, entry->translationLength, 1, ctr_xotr_out);
	} else if (code) {
		ctr_xotr_write_escaped(code, codelen, raw, rawlen);
		free(code);
	} else {
		ctr_xotr_write_raw(raw, rawlen);
	}
	if (closed) ctr_xotr_symbol(CTR_DICT_QUOT_CLOSE, ctr_clex_keyword_qc_len);
	return e;
}

/**
 * Prints a translatable reference in the program.
 */
char* ctr_translate_ref(char* codePointer) {
	char* message;
	int noteCount;
	char skipColon;
	char* remainder;
	char* p = codePointer;
	char* e;
	ctr_size l;
	ctr_size ol;
	ctr_note* foundNote;
	ctr_note* note;
	int scan;
	skipColon = 0;
	e = ctr_clex_code_pointer();
	l = ctr_clex_tok_value_length();
	ol = l;
	message = ctr_clex_tok_value();
	fwrite(p, ((e - l ) - p),1, ctr_xotr_out);
	noteCount = 0;
	ctr_xotr_kw_end = NULL;
	ctr_xotr_kw_role = CTR_XOTR_ROLE_NONE;
	/* is this part of a keyword message (end with colon?) */
	if (*(e)==ctr_clex_param_prefix_char && !ctr_xotr_assignment(e)) {
		skipColon = 1;
		foundNote = ctr_notebook_search( e );
		if (foundNote) {
			/* a later part of a keyword message that has been translated */
			fwrite(foundNote->attachment, strlen(foundNote->attachment),1,ctr_xotr_out);
			ctr_xotr_kw_end = e + 1;
			ctr_xotr_kw_role = ctr_xotr_role(foundNote->message, foundNote->part);
			return (e + 1);
		}
		ctr_notebook_clear_marks();
		ctr_size q;
		message = ctr_heap_allocate(CTR_TRANSLATE_MAX_WORD_LEN + 1);
		if (l+1 > CTR_TRANSLATE_MAX_WORD_LEN) {
			ctr_print_error(CTR_TERR_TOK, 1);
		}
		memcpy(message, e-l,l);
		//add colon to message-part
		memcpy(message+l, CTR_DICT_PARAMETER_PREFIX, strlen(CTR_DICT_PARAMETER_PREFIX));
		ctr_size i = 1;
		while((scan = ctr_clex_forward_scan(e, &i)) == 1) {
			note = ctr_note_create(e+i);
			note->message = message;
			note->part = noteCount + 1;
			ctr_notebook_add( note, noteCount );
			noteCount++;
			q = 0;
			if (ctr_clex_backward_scan(e+i, &q, CTR_TRANSLATE_MAX_WORD_LEN)) {
				if ((l+1)+q>CTR_TRANSLATE_MAX_WORD_LEN) {
					ctr_print_error(CTR_TERR_PART, 1);
				}
				memcpy(message+l+1,e+i-q+1, q);
				l += q;
			} else {
				ctr_print_error(CTR_MSG_ERROR,1);
			}
			i++;
		}
		l++;
	}
	remainder = ctr_heap_allocate(CTR_TRANSLATE_MAX_WORD_LEN + 1);
	if (!ctr_translate_translate( message, l, 't', skipColon ? remainder : NULL )) {
		skipColon = 0;
		fwrite(e-ol, ol, 1, ctr_xotr_out);
		ctr_notebook_remove();
	} else {
		if (noteCount>0) ctr_note_collect(remainder);
		if (skipColon) {
			ctr_xotr_kw_end = e + 1;
			ctr_xotr_kw_role = ctr_xotr_role(message, 0);
		}
	}
	free(remainder);
	return (e + skipColon);
}

/**
 * Prints a part of the program that does not contain
 * translatable items.
 */
char* ctr_translate_rest(char* codePointer) {
	char* p;
	char* e;
	p = codePointer;
	e = ctr_clex_code_pointer();
	fwrite(p, e-p,1,ctr_xotr_out);
	return e;
}

/**
 * Prints a symbol (end of line, assignment, chain, return,
 * parentheses, blocks) in the target edition, keeps the space before it.
 */
char* ctr_translate_symbol(char* codePointer, char* symbol) {
	ctr_size n = strlen(symbol);
	char* e = ctr_clex_code_pointer();
	/* the lexer also accepts := in every edition */
	if (strcmp(symbol, CTR_DICT_ASSIGN) == 0 && !(e - n >= codePointer && strncmp(e - n, symbol, n) == 0)) {
		ctr_xotr_gap(codePointer, 2);
	} else {
		ctr_xotr_gap(codePointer, n);
	}
	ctr_xotr_symbol(symbol, n);
	return e;
}

/**
 * Prints the remaining part of the program.
 */
void ctr_translate_fin(char* codePointer) {
	char* e = ctr_clex_code_pointer();
	if (e > codePointer) fwrite(codePointer, e - codePointer, 1, ctr_xotr_out);
}

/**
 * Translates a program (in a buffer of ctr_program_length bytes,
 * followed by 4 zero bytes).
 */
static void ctr_translate_buffer(char* prg) {
	int t;
	char* p;
	ctr_clex_load(prg);
	t = ctr_clex_tok();
	p = prg;
	while ( 1 ) {
		if ( t == CTR_TOKEN_FIN ) {
			ctr_translate_fin(p);
			break;
		}
		else if ( t == CTR_TOKEN_RET ) {
			p = ctr_translate_symbol(p, CTR_DICT_RETURN);
		}
		else if ( t == CTR_TOKEN_QUOTE ) {
			p = ctr_translate_string(p);
		}
		else if ( t == CTR_TOKEN_REF || t == CTR_TOKEN_BOOLEANYES || t == CTR_TOKEN_BOOLEANNO || t == CTR_TOKEN_NIL ) {
			p = ctr_translate_ref(p);
		}
		else if ( t == CTR_TOKEN_DOT ) {
			p = ctr_translate_symbol(p, CTR_DICT_END_OF_LINE);
		}
		else if ( t == CTR_TOKEN_ASSIGNMENT ) {
			p = ctr_translate_symbol(p, CTR_DICT_ASSIGN);
		}
		else if ( t == CTR_TOKEN_CHAIN ) {
			p = ctr_translate_symbol(p, CTR_DICT_MESSAGE_CHAIN);
		}
		else if ( t == CTR_TOKEN_PAROPEN ) {
			p = ctr_translate_symbol(p, CTR_DICT_PAREN_OPEN);
		}
		else if ( t == CTR_TOKEN_PARCLOSE ) {
			p = ctr_translate_symbol(p, CTR_DICT_PAREN_CLOSE);
		}
		else if ( t == CTR_TOKEN_BLOCKOPEN ) {
			p = ctr_translate_symbol(p, CTR_DICT_BLOCK_START);
		}
		else if ( t == CTR_TOKEN_BLOCKCLOSE ) {
			p = ctr_translate_symbol(p, CTR_DICT_BLOCK_END);
		}
		else {
			/* numbers, colons of block parameters */
			p = ctr_translate_rest(p);
		}
		t = ctr_clex_tok();
	}
}

/**
 * Does the program mention a library path of the dictionary
 * (like en/template.xo)? Then the library words are translated too.
 */
static int ctr_xotr_uses_library(char* prg, size_t length) {
	ctr_dict* entry;
	size_t i;
	for (entry = ctr_xotr_dictionary; entry; entry = entry->next) {
		if (entry->type != 'p' || entry->wordLength > length) continue;
		for (i = 0; i + entry->wordLength <= length; i++) {
			if (memcmp(prg + i, entry->word, entry->wordLength) == 0) return 1;
		}
	}
	return 0;
}

static void ctr_xotr_usage(void) {
	fprintf(stderr, "Usage: xotr [-q] [-n] [-v] [-l] <dict> <programfile>\n");
	fprintf(stderr, "  -q  no warnings about words that are not in the dictionary\n");
	fprintf(stderr, "  -n  do not translate code in string literals\n");
	fprintf(stderr, "  -v  report the strings that are translated as code\n");
	fprintf(stderr, "  -l  translate the words of the libraries (src/xo), also if the program\n      does not mention a library path\n");
	fprintf(stderr, "  programfile - reads the program from stdin\n");
	fprintf(stderr, "Source edition of this binary: %s\n", CTR_DICT_STDOUT_OBJECT);
}

int main(int argc, char* argv[]) {
	char* prg;
	int i = 1;
	ctr_init();
	ctr_xotr_out = stdout;
	while (i < argc && argv[i][0] == '-' && argv[i][1] != '\0') {
		if (strcmp(argv[i], "-q") == 0) ctr_xotr_quiet = 1;
		else if (strcmp(argv[i], "-n") == 0) ctr_xotr_code = 0;
		else if (strcmp(argv[i], "-v") == 0) ctr_xotr_verbose = 1;
		else if (strcmp(argv[i], "-l") == 0) ctr_xotr_libraries = 1;
		else { ctr_xotr_usage(); exit(1); }
		i++;
	}
	if (argc - i < 2) {
		ctr_xotr_usage();
		exit(1);
	}
	ctr_xotr_dict_file = argv[i];
	ctr_translate_load_dictionary();
	prg = ctr_xotr_readf(argv[i + 1]);
	if (!ctr_xotr_libraries) ctr_xotr_libraries = ctr_xotr_uses_library(prg, ctr_program_length);
	ctr_translate_buffer(prg);
	fflush(stdout);
	exit(0);
}
