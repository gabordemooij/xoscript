#ifndef XOLINT_H
#define XOLINT_H

/* Entry of the table generated from the plugin sources by genplugin.awk.
 * kind 'm': object variable `obj` gets message `word`;
 * kind 'w': object variable `obj` is a global with name `word`. */
typedef struct {
	char kind;
	const char* obj;
	const char* word;
} xolint_plugin_entry;

/* A library source (src/xo/<lang>, *.xo) embedded by embed.awk. */
typedef struct {
	const char* name;
	const char** lines;
} xolint_library;

extern const xolint_plugin_entry xolint_plugin_table[];
extern const xolint_library xolint_libraries[];
extern const char* xolint_word_link;
extern const char* xolint_word_server;

#endif
