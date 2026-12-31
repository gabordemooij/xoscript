/*
 * tinylib: a tiny C library used to demonstrate and test EcoGen.
 *
 * It contains functions EcoGen can wrap (numbers, strings, byte buffers,
 * an opaque handle with a constructor and a destructor) and functions it
 * must skip (callbacks, varargs, output pointers, structs by value, macros,
 * inline functions).
 */
#ifndef TINYLIB_H
#define TINYLIB_H

#include <stddef.h>
#include <stdbool.h>

typedef unsigned long tl_ulong;
typedef struct tl_counter tl_counter;   /* opaque handle */
typedef struct { int x; int y; } tl_point;
typedef int (*tl_visit_fn)(int value, void* user);
enum tl_mode { TL_MODE_PLAIN = 0, TL_MODE_LOUD = 1 };

#define TL_VERSION_MAJOR 1
#define TL_SQUARE(x) ((x) * (x))

/* numbers */
int tl_add(int a, int b);
double tl_scale(double value, double factor);
bool tl_is_even(long n);
tl_ulong tl_checksum(const unsigned char* data, size_t len);
size_t tl_count_char(const char* text, char c);
unsigned char tl_low_byte(unsigned int value);
int tl_mode_value(enum tl_mode mode);
int tl_choose(bool flag, int when_true, int when_false);

/* strings */
const char* tl_version(void);
const char* tl_error_name(int code);     /* NULL for an unknown code */
char* tl_upper(const char* text);        /* caller frees the result with free() */
char* tl_repeat(const char* text, int times); /* caller frees, NULL if times < 0 */
int tl_fail_if_empty(const char* text);  /* -1 for an empty text */
void tl_reset(void);

/* handle */
tl_counter* tl_counter_new(const char* name, long start); /* NULL if start < 0 */
void tl_counter_add(tl_counter* counter, long amount);
long tl_counter_get(const tl_counter* counter);
const char* tl_counter_name(const tl_counter* counter);
int tl_counter_free(tl_counter* counter);
tl_counter* tl_counter_peer(tl_counter* counter);  /* borrowed pointer */
long tl_counter_diff(tl_counter* a, tl_counter* b);

/* everything below must be skipped */
int tl_visit(tl_visit_fn fn, void* user);
int tl_printf(const char* format, ...);
int tl_divide(int a, int b, int* remainder);
tl_point tl_point_make(int x, int y);
int tl_point_sum(tl_point p);
int tl_fill(char* buffer, size_t size);
int tl_sum_array(const int values[], int count);
char** tl_split(const char* text);
static inline int tl_twice(int x) { return x * 2; }

#endif
