#define _GNU_SOURCE

#include "dictionary.h"
#include "msg.h"
#include <inttypes.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <unistd.h>
#include <stdarg.h>
#include <math.h>
#include <stdint.h>
#include <time.h>
#include <libgen.h>
#include <errno.h>
#include <sys/file.h>
#include <dirent.h>
#include <locale.h>
#include "siphash.h"
#include <sys/stat.h>
#include <pwd.h>
#include <grp.h>
#include <termios.h>
#include <sys/wait.h>
#include <dlfcn.h>
#include <signal.h>
#include <fcntl.h>
#include <limits.h>

#ifdef LIBBSD 
#include <bsd/string.h>
#endif

#define CTR_DIRSEP "/"
#define CTR_ERR errno
#define CTR_NEWLINE "\n"

/**
 * Version information
 */
#define CTR_VERSION "1.5.24"
#define CTR_VERSION_NUM 105024

/**
 * Backward compatibility table
 */
#define CTR_VERSION_19930101 725846400
#define CTR_VERSION_20250729 1753777732
#define CTR_VERSION_20260216 1771282716
#define CTR_VERSION_20261221 1797811200

/**
 * Resource types
 */
#define CTR_OBJECT_RESOURCE_TIME 13
#define CTR_OBJECT_RESOURCE_INT64 14
#define CTR_OBJECT_RESOURCE_MARIADB 41
#define CTR_OBJECT_RESOURCE_MARIADB_STM 42
#define CTR_OBJECT_RESOURCE_BLOB 45
#define CTR_OBJECT_RESOURCE_FFI_STRUCT 46

/**
 * Define the Citrine tokens 
 */
#define CTR_TOKEN_REF 1
#define CTR_TOKEN_QUOTE 2
#define CTR_TOKEN_NUMBER 3
#define CTR_TOKEN_PAROPEN 4
#define CTR_TOKEN_PARCLOSE 5
#define CTR_TOKEN_BLOCKOPEN 6
#define CTR_TOKEN_BLOCKCLOSE 7
#define CTR_TOKEN_COLON 8
#define CTR_TOKEN_DOT 9
#define CTR_TOKEN_CHAIN 10
#define CTR_TOKEN_BOOLEANYES 12
#define CTR_TOKEN_BOOLEANNO 13
#define CTR_TOKEN_NIL 14
#define CTR_TOKEN_ASSIGNMENT 15
#define CTR_TOKEN_RET 16
#define CTR_TOKEN_FIN 99

/**
 * Define the UTF8 byte patterns
 */
#define CTR_UTF8_BYTE1 192
#define CTR_UTF8_BYTE2 224
#define CTR_UTF8_BYTE3 240

/**
 * Define AST node memory footprints,
 * types of nodes in the AST.
 */
#define CTR_AST_NODE 1
#define CTR_AST_PROGRAM 3

/**
 * Define the Citrine node types for the
 * Abstract Syntax Tree (AST).
 */
#define CTR_AST_NODE_EXPRASSIGNMENT 51
#define CTR_AST_NODE_EXPRMESSAGE 52
#define CTR_AST_NODE_UNAMESSAGE 53
#define CTR_AST_NODE_BINMESSAGE 54
#define CTR_AST_NODE_KWMESSAGE 55
#define CTR_AST_NODE_LTRSTRING 56
#define CTR_AST_NODE_REFERENCE 57
#define CTR_AST_NODE_LTRNUM 58
#define CTR_AST_NODE_CODEBLOCK 59
#define CTR_AST_NODE_RETURNFROMBLOCK 60
#define CTR_AST_NODE_PARAMLIST 76
#define CTR_AST_NODE_INSTRLIST 77
#define CTR_AST_NODE_PARAMETER 78
#define CTR_AST_NODE_ENDOFPROGRAM 79
#define CTR_AST_NODE_NESTED 80
#define CTR_AST_NODE_LTRBOOLTRUE 81
#define CTR_AST_NODE_LTRBOOLFALSE 82
#define CTR_AST_NODE_LTRNIL 83
#define CTR_AST_NODE_PROGRAM 84

/**
 * Define the basic object types.
 * All objects in Citrine are 'normal' objects, however some
 * native objects (and external objects) have special memory requirements,
 * these are specified using the object types.
 */
#define CTR_OBJECT_TYPE_OTNIL 0
#define CTR_OBJECT_TYPE_OTBOOL 1
#define CTR_OBJECT_TYPE_OTNUMBER 2
#define CTR_OBJECT_TYPE_OTSTRING 3
#define CTR_OBJECT_TYPE_OTBLOCK 4
#define CTR_OBJECT_TYPE_OTOBJECT 5
#define CTR_OBJECT_TYPE_OTNATFUNC 6
#define CTR_OBJECT_TYPE_OTARRAY 7
#define CTR_OBJECT_TYPE_OTMISC 8
#define CTR_OBJECT_TYPE_OTEX 9

/**
 * Define the two types of properties of
 * objects.
 */
#define CTR_CATEGORY_PRIVATE_PROPERTY 0
#define CTR_CATEGORY_PUBLIC_PROPERTY 0 /* same, all properties are PRIVATE, except those in CtrStdWorld, this is just to avoid confusion */
#define CTR_CATEGORY_PUBLIC_METHOD 1

#ifdef EXPERIMENTS

#define CTR_WIREABLE_MAGIC_V2 "xdmp0.2/"

#define CTR_WIREABLE_TYPE_STR 1
#define CTR_WIREABLE_TYPE_TNODE 2
#define CTR_WIREABLE_TYPE_TNODELIST 3
#define CTR_WIREABLE_TYPE_MAP 4
#define CTR_WIREABLE_TYPE_MAPITEM 5
#define CTR_WIREABLE_TYPE_OBJ 6
#define CTR_WIREABLE_TYPE_CSTR 7
#define CTR_WIREABLE_TYPE_ARR 8
#define CTR_WIREABLE_TYPE_ELEMS 9
#define CTR_WIREABLE_TYPE_TIME 10
#define CTR_WIREABLE_TYPE_TIMERESOURCE 11
#define CTR_WIREABLE_TYPE_INT64 12
#define CTR_WIREABLE_TYPE_INT64RESOURCE 13

#define CTR_WIREABLE_KNOWN_BLOCK 1
#define CTR_WIREABLE_KNOWN_ROOT 2
#define CTR_WIREABLE_KNOWN_STRING 3
#define CTR_WIREABLE_KNOWN_CONSOLE 4
#define CTR_WIREABLE_KNOWN_LIST 5
#define CTR_WIREABLE_KNOWN_FILE 6
#define CTR_WIREABLE_KNOWN_MOMENT 7
#define CTR_WIREABLE_KNOWN_BINHELPER 8
#define CTR_WIREABLE_KNOWN_OCTHELPER 9
#define CTR_WIREABLE_KNOWN_HEXHELPER 10
#define CTR_WIREABLE_KNOWN_DICT 11
#define CTR_WIREABLE_KNOWN_NUM 12
#define CTR_WIREABLE_KNOWN_TRUE 13
#define CTR_WIREABLE_KNOWN_FALSE 14
#define CTR_WIREABLE_KNOWN_NONE 15
#define CTR_WIREABLE_KNOWN_BOOL 16
#define CTR_WIREABLE_KNOWN_FORMAT 17
#define CTR_WIREABLE_KNOWN_TIMEDESTRUCTOR 18
#define CTR_WIREABLE_KNOWN_INT64 19
#define CTR_WIREABLE_KNOWN_INT64DESTRUCTOR 20
#define CTR_WIREABLE_KNOWN_PATH 21
#define CTR_WIREABLE_KNOWN_CMD 22

#endif

/**
 * Define basic types for XOScript
 */
typedef  unsigned int ctr_bool;
typedef  double ctr_number;
typedef  char* ctr_raw_string;
typedef  size_t ctr_size;

/**
 * Internal XOScript String
 */
struct ctr_string {
	char* value;
	ctr_size vlen;
};
typedef struct ctr_string ctr_string;

/**
 * Map 
 */
struct ctr_map {
	struct ctr_mapitem* head;
	ctr_size size;
};
typedef struct ctr_map ctr_map;

/**
 * Map item
 */
struct ctr_mapitem {
	uint64_t hashKey;
	struct ctr_object* key;
	struct ctr_object* value;
	struct ctr_mapitem* prev;
	struct ctr_mapitem* next;
};
typedef struct ctr_mapitem ctr_mapitem;

/**
 * Citrine Argument (internal, not accsible to users).
 */
struct ctr_argument {
	struct ctr_object* object;
	struct ctr_argument* next;
};
typedef struct ctr_argument ctr_argument;

/**
 * time_t wrapper
 */
struct ctr_clock {
	time_t time;
};
typedef struct ctr_clock ctr_clock;

/**
 * Root Object
 */
struct ctr_object {
	ctr_map* properties;
	ctr_map* methods;
	struct {
		unsigned int type: 4;
		unsigned int mark: 1;
		unsigned int sticky: 1;
		unsigned int chainMode: 1;
		unsigned int selfbind: 1;
	} info;
	struct ctr_object* link;
	union uvalue {
		ctr_bool bvalue;
		ctr_number nvalue;
		ctr_string* svalue;
		struct ctr_tnode* block;
		struct ctr_collection* avalue;
		struct ctr_resource* rvalue;
		struct ctr_object* (*fvalue) (struct ctr_object* myself, struct ctr_argument* argumentList);
	} value;
	struct ctr_object* gnext;
};
typedef struct ctr_object ctr_object;

/**
 * Citrine Resource
 */
struct ctr_resource {
	unsigned int type;
	void* ptr;
	void (*destructor)(struct ctr_resource* rs);
};
typedef struct ctr_resource ctr_resource;

/**
 * Array Structure
 */
struct ctr_collection {
	ctr_size length;
	ctr_size head;
	ctr_size tail;
	ctr_object** elements;
};
typedef struct ctr_collection ctr_collection;


/**
 * AST Node
 */
struct ctr_tnode {
	int type;
	char modifier;
	char* value;
	ctr_size vlen;
	ctr_object* cached_name;
	struct ctr_tlistitem* nodes;
};
typedef struct ctr_tnode ctr_tnode;

/**
 * AST Node List
 */
struct ctr_tlistitem {
	ctr_tnode* node;	
	struct ctr_tlistitem* next;
};
typedef struct ctr_tlistitem ctr_tlistitem;

struct ctr_source_map {
	ctr_tnode* node;
	uint32_t line;
	struct ctr_source_map* next;
};
typedef struct ctr_source_map ctr_source_map;

extern ctr_source_map* ctr_source_map_head;
extern int ctr_source_mapping;

#ifdef EXPERIMENTS
struct ctr_wireable {
	struct ctr_wireable* next;
	int type;
	size_t id;
	size_t memsize;
	uintptr_t address;
	int numofpointers;
	int pointers[10];
	void* memblock;
};

typedef struct ctr_wireable ctr_wireable;

struct ctr_wireables {
	ctr_wireable* wireable;
	struct ctr_wireables* next;
};

typedef struct ctr_wireables ctr_wireables;

#endif

/**
 * Core Objects
 */
extern ctr_object* CtrStdWorld;
extern ctr_object* CtrStdObject;
extern ctr_object* CtrStdBlock;
extern ctr_object* CtrStdString;
extern ctr_object* CtrStdNumber;
extern ctr_object* CtrStdBool;
extern ctr_object* CtrStdBoolTrue;
extern ctr_object* CtrStdBoolFalse;
extern ctr_object* CtrStdConsole;
extern ctr_object* CtrStdNil;
extern ctr_object* CtrStdMap;
extern ctr_object* CtrStdArray;
extern ctr_object* CtrStdFile;
extern ctr_object* CtrStdCommand;
extern ctr_object* CtrStdClock;
extern ctr_object* CtrStdFlow;
extern ctr_object* CtrStdBreak;
extern ctr_object* CtrStdContinue;
extern ctr_object* CtrStdExit;
extern ctr_object* CtrStdSlurp;
extern ctr_object* CtrStdPath;
extern ctr_object* CtrStdShellCommand;
extern ctr_object* CtrStdINT64;
extern ctr_object* CtrStdBinHelper;
extern ctr_object* CtrStdOctHelper;
extern ctr_object* CtrStdHexHelper;
extern ctr_object* CtrStdFormat;
extern ctr_object* ctr_first_object;
extern ctr_object* ctr_gc_watch_object; // for debug purposes
extern int ctr_gc_clean_free; // for debug purposes

/**
 * Hashkey
 */
extern char CtrHashKey[16];

/**
 * CLI Arguments
 */
extern int ctr_argc;
extern char** ctr_argv;
extern int errstack;
extern int hascatch;

/**
 * Mode of Operation
 */
extern char* ctr_mode_input_file;
extern char* ctr_mode_dict_file;
extern char* ctr_mode_hfile1;
extern char* ctr_mode_hfile2;
extern int ctr_mode_memory_profiler;

/**
 * Lexer functions
 */
extern void ctr_clex_load(char* prg);
extern int ctr_clex_tok(void);
extern char* ctr_clex_code_pointer(void);
extern char* ctr_clex_tok_value(void);
extern long ctr_clex_tok_value_length(void);
extern void ctr_clex_putback(void);
extern char* ctr_clex_readstr(void);
extern char* ctr_clex_tok_describe( int token );
extern char* ctr_clex_keyword_me_icon;
extern char* ctr_clex_keyword_my_icon;
extern char* ctr_clex_keyword_var_icon;
extern char* ctr_clex_desc_tok_assignment;
extern ctr_size ctr_clex_keyword_my_icon_len;
extern ctr_size ctr_clex_keyword_var_icon_len;
extern ctr_size ctr_clex_keyword_eol_len;
extern ctr_size ctr_clex_keyword_chain_len;
extern ctr_size ctr_clex_keyword_qo_len;
extern ctr_size ctr_clex_keyword_qc_len;
extern ctr_size ctr_clex_keyword_assignment_len;
extern ctr_size ctr_clex_keyword_return_len;
extern ctr_size ctr_clex_keyword_respond_to_len;
extern ctr_size ctr_clex_keyword_respond_to_and_len;
extern ctr_size ctr_clex_keyword_respond_to_and_and_len;
extern ctr_size ctr_clex_keyword_respond_to_and_and_and_len;
extern char ctr_clex_param_prefix_char;

/**
 * Lexer properties
 */
extern ctr_size ctr_clex_len;
extern ctr_size ctr_program_length;
extern int ctr_clex_line_number;
extern char* ctr_eofcode;

/**
 * UTF-8 functions
 */
extern ctr_size getBytesUtf8(char* strval, long startByte, ctr_size lenUChar);
extern ctr_size ctr_getutf8len(char* strval, ctr_size max);
extern int ctr_utf8size(char c);
extern size_t ctr_utf8sanitize_fast(char *s, size_t n);

/**
 * Parser functions
 */
extern ctr_tnode* ctr_cparse_parse(char* prg, char* pathString);
extern ctr_tnode* ctr_cparse_expr(int mode);
extern ctr_tnode* ctr_cparse_ret(void);
extern ctr_tnode* ctr_cparse_block(void);
extern ctr_tnode* ctr_cparse_create_node( int type );

/**
 * Abstract Tree Walker functions
 */
extern uint64_t ctr_cwlk_subprogram;
extern ctr_object* ctr_cwlk_run(ctr_tnode* program);
extern ctr_object* ctr_cwlk_expr(ctr_tnode* node, char* wasReturn);

/**
 * Internal World functions
 */
extern int ctr_in_message;
extern void ctr_initialize_world(void);
extern char* ctr_internal_memmem(char* haystack, long hlen, char* needle, long nlen, int reverse );
extern void ctr_internal_object_add_property(ctr_object* owner, ctr_object* key, ctr_object* value, int m);
extern void ctr_internal_object_set_property(ctr_object* owner, ctr_object* key, ctr_object* value, int is_method);
extern void ctr_internal_object_delete_property(ctr_object* owner, ctr_object* key, int is_method);
extern ctr_object* ctr_internal_object_find_property(ctr_object* owner, ctr_object* key, int is_method);
extern ctr_object* ctr_internal_object_property(ctr_object* owner, char* keystr, ctr_object* value);
extern ctr_object* ctr_internal_string_property(ctr_object* owner, char* keystr);
extern double ctr_tonum(ctr_object* o);
extern char ctr_tobool(ctr_object* o);
extern uint64_t ctr_internal_index_hash(ctr_object* key);
extern void ctr_internal_object_add_property(ctr_object* owner, ctr_object* key, ctr_object* value, int m);
extern ctr_object* ctr_internal_cast2bool( ctr_object* o );
extern ctr_object* ctr_internal_cast2number(ctr_object* o);
extern ctr_object* ctr_internal_create_object(int type);
extern ctr_object* ctr_internal_cast2string( ctr_object* o );
extern ctr_object* ctr_internal_copy2string( ctr_object* o );
extern void* ctr_internal_plugin_find( ctr_object* key );
extern ctr_object* ctr_find(ctr_object* key);
extern ctr_object* ctr_find_in_my(ctr_object* key);
extern ctr_object* ctr_assign_value(ctr_object* key, ctr_object* val);
extern ctr_object* ctr_assign_value_to_my(ctr_object* key, ctr_object* val);
extern ctr_object* ctr_assign_value_to_local(ctr_object* key, ctr_object* val);
extern char* ctr_internal_readf(char* file_name, uint64_t* size_allocated);
extern ctr_object* ctr_send_message(ctr_object* receiver, char* message, long len, ctr_argument* argumentList);
extern void ctr_internal_create_func(ctr_object* o, ctr_object* key, ctr_object* (*func)( ctr_object*, ctr_argument* ) );

extern void ctr_heap_init(void);
extern int ctr_heap_is_tracked(void* ptr);
extern void ctr_heap_set_tracked_objects(int toggle);
extern int ctr_heap_recycle_object(ctr_object* old);
extern ctr_object* ctr_heap_recycled_object(void);

/**
 * Scoping functions
 */
extern void ctr_open_context(void);
extern void ctr_close_context(void);

/**
 * Global Scoping variables
 */
extern ctr_object* ctr_contexts[301];
extern int ctr_context_id;
extern ctr_tnode* ctr_callstack[301];
extern uint8_t ctr_callstack_index;
extern int ctr_message_stack_index;
extern ctr_object* ctr_message_stack[301];

/**
 * Nil Interface
 */
extern ctr_object* ctr_nil_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_nil_is_nil(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_nil_to_string(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_nil_to_number(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_nil_to_boolean(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_nil_else_set(ctr_object* myself, ctr_argument* argumentList);

/**
 * Object Interface
 */
extern ctr_object* ctr_object_make(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_equals(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_unequals(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_on_do(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_respond(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_type(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_is_nil(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_myself(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_do(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_done(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_message(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_if_false(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_if_true(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_learn_meaning(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_object_to_string(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_object_to_number(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_object_to_boolean(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_object_respond_and(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_object_respond_and_and(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_object_respond_and_and_and(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_object_case_do(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_object_to_code(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_object_recursion(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_address(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_parent(ctr_object* myself, ctr_argument* argumentList);
#ifdef EXPERIMENTS
extern ctr_object* ctr_object_dump(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_object_load(ctr_object* myself, ctr_argument* argumentList);
#endif

/**
 * Boolean Interface
 */
extern ctr_object* ctr_bool_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_if_true(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_if_false(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_and(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_nor(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_or(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_eq(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_neq(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_to_number(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_to_string(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_not(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_either_or(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_break(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_bool_continue(ctr_object* myself, ctr_argument* argumentList);

/**
 * Number Interface
 */
extern ctr_object* ctr_number_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_add(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_inc(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_minus(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_dec(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_multiply(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_times(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_mul(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_divide(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_div(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_higherThan(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_higherEqThan(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_lowerThan(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_lowerEqThan(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_eq(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_neq(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_modulo(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_factorial(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_floor(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_ceil(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_round(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_abs(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_sqrt(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_pow(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_min(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_max(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_odd(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_even(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_to_string(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_to_string_flat(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_to_boolean(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_between(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_to_step_do(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_positive(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_negative(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_to_byte(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_qualify(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_qualification(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_respond_to(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_random(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_copy(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_sin(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_cos(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_tan(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_atan(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_log(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_bit_and(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_bit_or(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_number_bit_xor(ctr_object* myself, ctr_argument* argumentList);

/**
 * String Interface
 */
extern ctr_object* ctr_string_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_bytes(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_length(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_fromto(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_from_length(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_concat(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_append(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_eq(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_neq(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_trim(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_at(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_byte_at(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_index_of(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_last_index_of(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_replace_with(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_split(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_to_number(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_to_boolean(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_to_lower(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_to_upper(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_skip(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_find_pattern_do(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_find_pattern_options_do(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_contains_pattern(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_contains(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_hash_with_key(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_to_string( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_eval( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_quotes_escape( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_characters( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_to_byte_array( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_append_byte(ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_compare(ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_tccompare(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_before(ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_before_or_same(ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_after(ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_after_or_same(ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_string_fill_in(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_copy(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_string_to_code(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_string_minus(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_string_bytes(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_string_utf8san(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_string_ord(ctr_object* myself, ctr_argument* ctr_argumentList);

/**
 * Block Interface
 */
extern ctr_object* ctr_block_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_block_runIt(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_block_try(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_block_set(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_block_error(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_block_catch(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_block_while_true(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_block_run(ctr_object* myself, ctr_argument* argList, ctr_object* my);
extern ctr_object* ctr_block_times(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_block_procedure(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_block_to_string(ctr_object* myself, ctr_argument* argumentList);

/**
 * Array Interface
 */
extern ctr_object* ctr_array_new(ctr_object* myclass, ctr_argument* argumentList);
extern ctr_object* ctr_array_new_and_push(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_type(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_push(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_unshift(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_shift(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_count(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_join(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_pop(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_get(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_sort(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_put(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_from_length(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_splice(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_add(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_map(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_min(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_max(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_to_string(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_fill(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_last(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_second_last(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_first(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_delete(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_combine(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_index_of(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_copy(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_array_has(ctr_object* myself, ctr_argument* argumentList);

/**
 * HashMap Interface
 */
extern ctr_object* ctr_map_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_type(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_put(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_get(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_count(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_each(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_to_string(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_delete(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_keys(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_values(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_has(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_map_key_value(ctr_object* myself, ctr_argument* argumentList);

/**
 * Console Interface
 */
extern ctr_object* ctr_console_write(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_console_brk(ctr_object* myself, ctr_argument* argumentList);

/**
 * File Interface
 */
extern ctr_object* ctr_file_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_path(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_to_string(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_read(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_write(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_append(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_exists(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_size(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_delete(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_include(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_lock(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_unlock(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_lines(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_csvlines( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_file_list(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_chmod(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_stat(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_chown(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_file_tempwrite(ctr_object* myself, ctr_argument* argumentList);


/**
 * Command Object Interface
 */
extern ctr_object* ctr_program_argument(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_num_of_args(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_waitforinput(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_waitforpassword(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_input(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_get_env(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_set_env(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_exit(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_flush(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_program_shell_escape(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_program_countdown(ctr_object* myself, ctr_argument* ctr_argumentList);
extern ctr_object* ctr_program_err(ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_program_shell(ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_program_include(ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_program_tonumber(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_tostring(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_test(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_object_exists(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_object_message_exists(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_platform(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_version(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_version_set(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_alarm(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_pledge(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_unveil(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_getcwd(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_feature_set(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_feature(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_chdir(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_program_mkdir(ctr_object* myself, ctr_argument* argumentList);
extern double ctr_internal_versiontime(void);

/**
 * Clock Interface
 */
extern ctr_object* ctr_clock_change( ctr_object* myself, ctr_argument* argumentList, uint8_t forward );
extern ctr_object* ctr_clock_wait(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_time(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_new_set(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_like(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_day(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_month(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_year(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_hour(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_minute(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_second(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_weekday(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_yearday(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_week(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_set_day(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_set_month(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_set_year(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_set_hour(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_set_minute(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_set_second(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_clock_get_time( ctr_object* myself, ctr_argument* argumentList, char part );
extern ctr_object* ctr_clock_set_time( ctr_object* myself, ctr_argument* argumentList, char part );
extern ctr_object* ctr_clock_set_zone( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_get_zone( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_to_string( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_format_set( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_add( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_subtract( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_to_number( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_copy( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_equals( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_neq( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_from_iso( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_to_iso_string( ctr_object* myself, ctr_argument* argumentList );
extern ctr_object* ctr_clock_to_code( ctr_object* myself, ctr_argument* argumentList );
extern void ctr_clock_init( ctr_object* clock );

extern ctr_object* ctr_format_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_format_format_set(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_format_new_set(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_format_apply_to_general(ctr_object* myself, ctr_argument* argumentList, int cast);
extern ctr_object* ctr_format_apply_to(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_format_apply_int_to(ctr_object* myself, ctr_argument* argumentList);

/**
 * Garbage Collector Object Interface
 */
extern ctr_object* ctr_gc_collect(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_gc_setmode(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_gc_setmemlimit(ctr_object* myself, ctr_argument* argumentList);
extern void ctr_gc_sweep( int all );
extern void ctr_gc_cycle(void);

/**
 * Slurp Object Interface
 */
ctr_object* ctr_slurp_obtain(ctr_object* myself, ctr_argument* argumentList);
ctr_object* ctr_slurp_respond_to(ctr_object* myself, ctr_argument* argumentList);
ctr_object* ctr_slurp_respond_to_and(ctr_object* myself, ctr_argument* argumentList);
ctr_object* ctr_slurp_to_string(ctr_object* myself, ctr_argument* argumentList);
ctr_object* ctr_shellcommand_respond_to(ctr_object* myself, ctr_argument* argumentList);
ctr_object* ctr_shellcommand_respond_to_and(ctr_object* myself, ctr_argument* argumentList);
ctr_object* ctr_path_respond_to(ctr_object* myself, ctr_argument* argumentList);
ctr_object* ctr_path_respond_to_and(ctr_object* myself, ctr_argument* argumentList);

ctr_object* ctr_gc_getmode(ctr_object* myself, ctr_argument* argumentList);

/**
 * Recursion flag
 */
extern ctr_object* ctr_internal_recursion;

/**
 * Global Garbage Collector variables
 */
extern int ctr_gc_dust_counter;
extern int ctr_gc_object_counter;
extern int ctr_gc_kept_counter;
extern int ctr_gc_sticky_counter;
extern int ctr_gc_mode;

extern uint64_t ctr_gc_alloc;
extern uint64_t ctr_gc_memlimit;

/**
 * Literal Constructors (internal only)
 */
extern ctr_object* ctr_build_empty_string(void);
extern ctr_object* ctr_build_string(const char* object, ctr_size vlen);
extern ctr_object* ctr_build_block(ctr_tnode* node);
extern ctr_object* ctr_build_number(char* object);
extern ctr_object* ctr_build_number_from_string(char* fixedStr, ctr_size strLength);
extern ctr_object* ctr_build_number_from_float(ctr_number floatNumber);
extern ctr_object* ctr_build_bool(int truth);
extern ctr_object* ctr_build_nil(void);
extern ctr_object* ctr_build_string_from_cstring( char* str );
extern void ctr_gc_internal_collect(void);
extern void ctr_gc_internal_add_roots(ctr_mapitem* until);
extern ctr_object* ctr_gc_internal_pin( ctr_object* object );
extern void ctr_gc_internal_unpin( ctr_object* key );
extern void ctr_gc_internal_unpin_after( ctr_object* key );
extern ctr_object* ctr_gc_memory(ctr_object* myself, ctr_argument* argumentList);

extern void* ctr_heap_allocate( size_t size );
extern void* ctr_heap_allocate_tracked( size_t size );
extern void  ctr_heap_free( void* ptr );
extern void  ctr_heap_free_rest(void);
extern void* ctr_heap_reallocate(void* oldptr, size_t size );
extern size_t ctr_heap_get_latest_tracking_id(void);
extern void* ctr_heap_reallocate_tracked(size_t tracking_id, size_t size );
extern char* ctr_heap_allocate_cstring( ctr_object* o );
extern size_t ctr_heap_size( void* ptr );
extern ctr_object* ctr_error( const char* error_string, int error_code );

extern ctr_object* ctr_error_text( const char* error_string );

extern char ctr_deserialize_mode;

extern char ctr_program_log_type;
extern void ctr_print_error(char* error, int code);

size_t ctr_heap_tracker_memoryblocknumber(void);
size_t ctr_heap_tracker_rewind( size_t memoryBlockNumber );
int ctr_init(void);

extern ctr_object* ctr_int64_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_from_string(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_to_string(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_divide(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_modulo(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_div(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_multiply(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_mul(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_minus(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_dec(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_add(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_inc(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_modulo(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_equal(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_unequal(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_lowerThan(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_higherThan(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_lowerEqThan(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_int64_higherEqThan(ctr_object* myself, ctr_argument* argumentList);
extern void ctr_internal_destructor_int64(ctr_resource* rs);

extern ctr_object* ctr_hexhelper_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_hexhelper_parse(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_octhelper_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_octhelper_parse(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_binhelper_new(ctr_object* myself, ctr_argument* argumentList);
extern ctr_object* ctr_binhelper_parse(ctr_object* myself, ctr_argument* argumentList);

extern int ctr_accept(ctr_object* obj, ctr_object* x);

/**
 * Feature flags
 */
extern int CtrFeatureFlagRecursiveStrIntPol;
extern int CtrFeatureFlagPatternSkipEmpty;

/* macros */
#define CTR_DEFINE_SETTER_CAST(funcname, propname, castfunc) \
ctr_object* funcname(ctr_object* myself, ctr_argument* argumentList) { \
    ctr_internal_object_property( \
        myself, \
        propname, \
        castfunc(argumentList->object) \
    ); \
    return myself; \
}

#define CTR_DEFINE_SETTER(funcname, propname) \
ctr_object* funcname(ctr_object* myself, ctr_argument* argumentList) { \
    ctr_internal_object_property( \
        myself, \
        propname, \
        argumentList->object \
    ); \
    return myself; \
}

#define CTR_DEFINE_GETTER(funcname, propname) \
ctr_object* funcname(ctr_object* myself, ctr_argument* argumentList) { \
	return ctr_internal_object_property( \
		myself, \
		propname, \
		NULL \
	); \
}

#define CTR_DEFINE_CLASS_OTEX(classname, resource_type, destructor_call) \
ctr_object* classname(ctr_object* myself, ctr_argument* argumentList) { \
	ctr_object* instance; \
	ctr_resource* rs; \
	rs = ctr_heap_allocate( sizeof(ctr_resource) ); \
	rs->type = resource_type; \
	rs->ptr = NULL; \
	rs->destructor = destructor_call; \
	instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX); \
	instance->link = myself; \
	instance->value.rvalue = rs; \
	return instance; \
}

#define CTR_DEFINE_CLASS_OTOBJECT(classname) \
ctr_object* classname(ctr_object* myself, ctr_argument* argumentList) { \
	ctr_object* instance; \
	instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT); \
	instance->link = myself; \
	return instance; \
}

#define CTR_STRINGOBJ(x) ctr_build_string(x, sizeof(x) - 1)

#define CTR_STRINGOBJ_EQUAL(a,b) ( a->value.svalue->vlen == b->value.svalue->vlen && \
	( !memcmp( a->value.svalue->value, b->value.svalue->value, b->value.svalue->vlen)))

#define CTR_STRINGOBJ_CSTRING_EQUAL(a,b) ( a->value.svalue->vlen == strlen(b) && \
	( !memcmp( a->value.svalue->value, b, a->value.svalue->vlen)))

