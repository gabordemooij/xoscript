/* EcoGen generator test: simple types (only declarations, never linked) */
#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>

typedef unsigned int bs_uint;
typedef bs_uint bs_count;            /* typedef of a typedef */
typedef const char* bs_cstr;
typedef const void* bs_cbuf;
enum bs_color { BS_RED, BS_GREEN };
typedef enum { BS_A, BS_B } bs_letter;

int bs_int(int a);
unsigned long long bs_ull(unsigned long long a);
short bs_short(short a, unsigned short b);
signed char bs_schar(signed char a);
long int bs_long(long int a, long unsigned int b);
int64_t bs_int64(int64_t a);
uint8_t bs_uint8(uint8_t a);
size_t bs_size(size_t a);
bs_count bs_count_up(bs_count a);
double bs_double(double a, float b);
bool bs_bool(bool flag);
_Bool bs_raw_bool(_Bool flag);
void bs_void(void);
int bs_enum(enum bs_color color, bs_letter letter);
const char* bs_name(int code);
int bs_len(const char* text);
int bs_len2(bs_cstr text);
uint32_t bs_hash(const unsigned char* data, size_t len);
int bs_hash2(const void* buffer, unsigned int size);
int bs_hash3(bs_cbuf data, size_t data_len);
int bs_text_with_count(const char* text, int count);
int bs_unnamed(int, const char*);
