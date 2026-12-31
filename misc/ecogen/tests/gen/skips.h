/* EcoGen generator test: everything here must be skipped */
#include <stdarg.h>
#include <stddef.h>

typedef int (*sk_callback)(void* user, int value);
typedef struct { int x; } sk_point;
typedef union { int i; float f; } sk_value;
typedef int sk_vector[4];

#define SK_MAX(a, b) ((a) > (b) ? (a) : (b))
#define SK_LIMIT 10

int sk_each(sk_callback cb, void* user);
int sk_each2(int (*cb)(int), int start);
int sk_log(const char* format, ...);
int sk_vlog(const char* format, va_list ap);
int sk_sum(const int numbers[], int count);
int sk_sum_vector(sk_vector v);
sk_point sk_origin(void);
int sk_point_x(sk_point p);
int sk_value_int(sk_value v);
int sk_split(const char* text, int* parts);
char** sk_words(const char* text);
int sk_first(const char** list);
char* sk_dup(const char* text);
const unsigned char* sk_bytes(void);
void* sk_alloc(size_t size);
int sk_read(char* buffer, size_t size);
int sk_raw(const unsigned char* data);
long double sk_precise(long double x);
static inline int sk_twice(int x) { return 2 * x; }
extern int sk_counter;
extern int (*sk_hook)(int);
int (*sk_get_hook(void))(int);
int sk_old();
