/* tinylib implementation, see tinylib.h */
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdio.h>
#include <stdarg.h>
#include "tinylib.h"

struct tl_counter {
	char* name;
	long value;
};

int tl_add(int a, int b) { return a + b; }
double tl_scale(double value, double factor) { return value * factor; }
bool tl_is_even(long n) { return (n % 2) == 0; }

tl_ulong tl_checksum(const unsigned char* data, size_t len) {
	tl_ulong sum = 0;
	size_t i;
	for (i = 0; i < len; i++) sum = (sum * 31 + data[i]) % 1000000007UL;
	return sum;
}

size_t tl_count_char(const char* text, char c) {
	size_t n = 0;
	for (; *text; text++) if (*text == c) n++;
	return n;
}

unsigned char tl_low_byte(unsigned int value) { return (unsigned char) (value & 0xFF); }
int tl_mode_value(enum tl_mode mode) { return mode == TL_MODE_LOUD ? 10 : 1; }
int tl_choose(bool flag, int when_true, int when_false) { return flag ? when_true : when_false; }

const char* tl_version(void) { return "tinylib 1.0"; }

const char* tl_error_name(int code) {
	switch (code) {
		case 0: return "ok";
		case 1: return "failed";
	}
	return NULL;
}

char* tl_upper(const char* text) {
	size_t n = strlen(text), i;
	char* r = malloc(n + 1);
	if (!r) return NULL;
	for (i = 0; i < n; i++) r[i] = (char) toupper((unsigned char) text[i]);
	r[n] = 0;
	return r;
}

char* tl_repeat(const char* text, int times) {
	size_t n = strlen(text);
	char* r;
	int i;
	if (times < 0) return NULL;
	r = malloc(n * (size_t) times + 1);
	if (!r) return NULL;
	r[0] = 0;
	for (i = 0; i < times; i++) memcpy(r + n * (size_t) i, text, n);
	r[n * (size_t) times] = 0;
	return r;
}

int tl_fail_if_empty(const char* text) { return *text ? (int) strlen(text) : -1; }
void tl_reset(void) { }

tl_counter* tl_counter_new(const char* name, long start) {
	tl_counter* c;
	if (start < 0) return NULL;
	c = malloc(sizeof(tl_counter));
	if (!c) return NULL;
	c->name = strdup(name);
	if (!c->name) { free(c); return NULL; }
	c->value = start;
	return c;
}

void tl_counter_add(tl_counter* counter, long amount) { counter->value += amount; }
long tl_counter_get(const tl_counter* counter) { return counter->value; }
const char* tl_counter_name(const tl_counter* counter) { return counter->name; }

int tl_counter_free(tl_counter* counter) {
	/* poison before free: a use after free shows up as a wrong value or under ASan */
	free(counter->name);
	counter->name = NULL;
	counter->value = -999;
	free(counter);
	return 0;
}

tl_counter* tl_counter_peer(tl_counter* counter) { return counter; }
long tl_counter_diff(tl_counter* a, tl_counter* b) { return a->value - b->value; }

int tl_visit(tl_visit_fn fn, void* user) { return fn(1, user); }
int tl_printf(const char* format, ...) { va_list ap; int r; va_start(ap, format); r = vprintf(format, ap); va_end(ap); return r; }
int tl_divide(int a, int b, int* remainder) { *remainder = a % b; return a / b; }
tl_point tl_point_make(int x, int y) { tl_point p; p.x = x; p.y = y; return p; }
int tl_point_sum(tl_point p) { return p.x + p.y; }
int tl_fill(char* buffer, size_t size) { if (size) buffer[0] = 0; return 0; }
int tl_sum_array(const int values[], int count) { int s = 0, i; for (i = 0; i < count; i++) s += values[i]; return s; }
char** tl_split(const char* text) { (void) text; return NULL; }
