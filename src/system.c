#include "xo.h"
#include <stddef.h>

//@todo/fix improve error handling timefuncs

int ctr_gc_dust_counter;
int ctr_gc_object_counter;
int ctr_gc_kept_counter;
int ctr_gc_sticky_counter;
int ctr_gc_mode;
double CtrVersionTime = CTR_VERSION_20261221;

void ctr_internal_destructor_clock(ctr_resource* rs) {
	ctr_heap_free(rs->ptr);
	rs->ptr = NULL;
}

/**
 * GarbageCollector Marker
 */
/* note: marking is recursive and has no depth limit (by choice), a very deeply
 * nested structure (like 300000 nested lists) overflows the stack when the GC
 * runs; building such data is the responsibility of the developer */
void ctr_gc_mark(ctr_object* object) {
	ctr_object* el;
	ctr_mapitem* item;
	ctr_object* o;
	ctr_object* k;
	ctr_size i;
	if (object->info.type == CTR_OBJECT_TYPE_OTARRAY) {
		for (i = 0; i < object->value.avalue->head; i++) {
			el = *(object->value.avalue->elements+i);
			if (!el->info.mark) {
				el->info.mark = 1;
				ctr_gc_mark(el);
			}
		}
	}
	/* the parent (link) of an object derived from an instance (x new) is often
	 * only reachable through this link: unmarked, it was freed with its methods
	 * and a method lookup on the child read freed memory (crash) */
	if (object->link && !object->link->info.mark) {
		object->link->info.mark = 1;
		ctr_gc_mark(object->link);
	}
	/* a key can be any object (x set: String value: 1): only setting its mark
	 * skipped its own methods when it was reached later, these were freed */
	item = object->properties->head;
	while(item) {
		k = item->key;
		o = item->value;
		if (!k->info.mark) {
			k->info.mark = 1;
			ctr_gc_mark(k);
		}
		if (!o->info.mark) {
			o->info.mark = 1;
			ctr_gc_mark(o);
		}
		item = item->next;
	} 
	item = object->methods->head;
	while(item) {
		o = item->value;
		k = item->key;
		if (!k->info.mark) {
			k->info.mark = 1;
			ctr_gc_mark(k);
		}
		if (!o->info.mark) {
			o->info.mark = 1;
			ctr_gc_mark(o);
		}
		item = item->next;
	} 
}

/**
 * GarbageCollector Sweeper
 */
ctr_object* ctr_gc_watch_object = NULL;
void ctr_gc_sweep( int all ) {
	ctr_object* previousObject = NULL;
	ctr_object* currentObject = ctr_first_object;
	ctr_object* nextObject = NULL;
	ctr_mapitem* mapItem = NULL;
	ctr_mapitem* tmp = NULL;
	while(currentObject) {
		ctr_gc_object_counter ++;
		if ( ( currentObject->info.mark==0 && currentObject->info.sticky==0 ) || all){
			// use this to debug GC (i.e. your object gets sweeped)
			if (currentObject == ctr_gc_watch_object) {
				printf("[DEBUG] Found watch object. \n");
				exit(0);
			}
			ctr_gc_dust_counter ++;
			/* remove from linked list */
			if (previousObject) {
				if (currentObject->gnext) {
					previousObject->gnext = currentObject->gnext;
					nextObject = currentObject->gnext;
				} else {
					previousObject->gnext = NULL;
					nextObject = NULL;
				}
			} else {
				if (currentObject->gnext) {
					ctr_first_object = currentObject->gnext;
					nextObject = currentObject->gnext;
				} else {
					ctr_first_object = NULL;
					nextObject = NULL;
				}
			}
			if (currentObject->methods->head) {
				mapItem = currentObject->methods->head;
				while(mapItem) {
					tmp = mapItem->next;
					ctr_heap_free( mapItem );
					mapItem = tmp;
				}
			}
			if (currentObject->properties->head) {
				mapItem = currentObject->properties->head;
				while(mapItem) {
					tmp = mapItem->next;
					ctr_heap_free( mapItem );
					mapItem = tmp;
				}
			}
			int recycle = -1;
			if (!all) {
				recycle = ctr_heap_recycle_object(currentObject);
			}
			if (recycle != 0) {
				ctr_heap_free( currentObject->methods );
				ctr_heap_free( currentObject->properties );
			}
			switch (currentObject->info.type) {
				case CTR_OBJECT_TYPE_OTSTRING:
					if (currentObject->value.svalue != NULL) {
						if (currentObject->value.svalue->vlen > 0) {
							ctr_heap_free( currentObject->value.svalue->value );
						}
						ctr_heap_free( currentObject->value.svalue );
					}
				break;
				case CTR_OBJECT_TYPE_OTARRAY:
					ctr_heap_free( currentObject->value.avalue->elements );
					ctr_heap_free( currentObject->value.avalue );
				break;
				case CTR_OBJECT_TYPE_OTEX:
					if (currentObject->value.rvalue != NULL) {
						currentObject->value.rvalue->destructor( currentObject->value.rvalue );
						ctr_heap_free( currentObject->value.rvalue );
					}
				break;
			}
			if (all || recycle != 0) {
				ctr_heap_free( currentObject );
			}
			currentObject = nextObject;
		} else {
			ctr_gc_kept_counter ++;
			if (currentObject->info.sticky==1) ctr_gc_sticky_counter++;
			if (currentObject->info.mark == 1) {
				currentObject->info.mark = 0;
			}
			previousObject = currentObject;
			currentObject = currentObject->gnext;
		}
	}
}

/* The standard objects (String, List, the ones of a plugin): the C code uses
 * them at any time, a script can take them out of the World (List := None).
 * Sticky is not enough, that keeps the object itself but not its methods. */
#define CTR_GC_MAX_ROOTS 256
static ctr_object* ctr_gc_roots[CTR_GC_MAX_ROOTS];
static int ctr_gc_root_count = 0;

/**
 * @internal
 *
 * Registers the objects in the World as standard objects, from the newest
 * one up to (not including) the given item, NULL for all of them.
 */
void ctr_gc_internal_add_roots(ctr_mapitem* until) {
	ctr_mapitem* item = CtrStdWorld->properties->head;
	while(item && item != until && ctr_gc_root_count < CTR_GC_MAX_ROOTS) {
		ctr_gc_roots[ctr_gc_root_count++] = item->value;
		item = item->next;
	}
}

/**
 * Garbage Collector sweep.
 */
void  ctr_gc_internal_collect(void) {
	ctr_object* context;
	int oldcid;
	ctr_gc_dust_counter = 0;
	ctr_gc_object_counter = 0;
	ctr_gc_kept_counter = 0;
	ctr_gc_sticky_counter = 0;
	/* an error on its way to its catch block: an object that throws itself
	 * loses its sticky flag when the message that threw it is done (the walker
	 * restores the flag of the receiver), it was freed before it was caught */
	if (CtrStdFlow) {
		CtrStdFlow->info.mark = 1;
		ctr_gc_mark(CtrStdFlow);
	}
	/* sticky keeps only the object itself, not what is in it: a receiver taken
	 * out of its variable while its arguments are evaluated (l append: f start,
	 * with l := None in f) lost its elements */
	for (ctr_object* o = ctr_first_object; o; o = o->gnext) {
		if (!o->info.sticky || o->info.mark) continue;
		o->info.mark = 1;
		ctr_gc_mark(o);
	}
	context = ctr_contexts[ctr_context_id];
	oldcid = ctr_context_id;
	for (int i = 0; i < ctr_gc_root_count; i++) {
		if (ctr_gc_roots[i]->info.mark) continue;
		ctr_gc_roots[i]->info.mark = 1;
		ctr_gc_mark(ctr_gc_roots[i]);
	}
	while(ctr_context_id > -1) {
		ctr_gc_mark(context);
		ctr_context_id--;
		if (ctr_context_id<0) break;
		context = ctr_contexts[ctr_context_id];
	}
	ctr_gc_sweep( 0 );
	ctr_context_id = oldcid;
}

void ctr_gc_cycle(void) {
	if ( ( ( ctr_gc_mode & 1 ) && ctr_gc_alloc > ( ctr_gc_memlimit * 0.8 ) ) || ctr_gc_mode & 4 ) {
		ctr_gc_internal_collect();
	}
}

ctr_object* ctr_gc_internal_pin( ctr_object* object ) {
	ctr_object* key = ctr_build_empty_string();
	ctr_internal_object_add_property( ctr_contexts[ctr_context_id], key, object, CTR_CATEGORY_PRIVATE_PROPERTY );
	return key;
}

/**
 * @internal
 *
 * Removes exactly the pin with this key (returned by ctr_gc_internal_pin)
 * from the current context. All pin keys are empty strings, deleting by
 * value removes the newest pin, which may be another one (made during a
 * send) and leaves this one until the context closes.
 */
void ctr_gc_internal_unpin( ctr_object* key ) {
	ctr_object* context = ctr_contexts[ctr_context_id];
	ctr_mapitem* m = context->properties->head;
	while( m ) {
		if ( m->key == key ) {
			if ( m->prev ) m->prev->next = m->next; else context->properties->head = m->next;
			if ( m->next ) m->next->prev = m->prev;
			context->properties->size--;
			ctr_heap_free( m );
			return;
		}
		m = m->next;
	}
}

/**
 * @internal
 *
 * Removes the pins made after the pin with this key (in the current context),
 * not the pin itself. Only pins (empty keys) are removed, not variables. If the
 * key is not there nothing is removed.
 */
void ctr_gc_internal_unpin_after( ctr_object* key ) {
	ctr_object* context = ctr_contexts[ctr_context_id];
	ctr_mapitem* m = context->properties->head;
	ctr_mapitem* next;
	while( m && m->key != key ) m = m->next;
	if ( !m ) return;
	m = context->properties->head;
	while( m->key != key ) {
		next = m->next;
		if ( m->key->info.type == CTR_OBJECT_TYPE_OTSTRING && m->key->value.svalue->vlen == 0 ) {
			if ( m->prev ) m->prev->next = m->next; else context->properties->head = m->next;
			if ( m->next ) m->next->prev = m->prev;
			context->properties->size--;
			ctr_heap_free( m );
		}
		m = next;
	}
}
 

ctr_object* ctr_gc_collect (ctr_object* myself, ctr_argument* argumentList) {
	ctr_gc_internal_collect(); /* calls internal because automatic GC has to use this function as well and requires low overhead. */
	return myself;
}

 /**
 * Returns memory statistics.
 * Array with:
 * 0: allocated memory
 * 1: number of objects
 * 2: number of sticky objects
 * 3: number of remaining objects
 * 4: number of removed objects
 */
ctr_object* ctr_gc_memory(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* list = ctr_array_new( CtrStdArray, NULL );
	ctr_argument* args = ctr_heap_allocate(sizeof(ctr_argument));
	args->object = ctr_build_number_from_float( ctr_gc_alloc );
	ctr_array_push( list, args );
	args->object = ctr_build_number_from_float( ctr_gc_object_counter );
	ctr_array_push( list, args );
	args->object = ctr_build_number_from_float( ctr_gc_sticky_counter );
	ctr_array_push( list, args );
	args->object = ctr_build_number_from_float( ctr_gc_kept_counter );
	ctr_array_push( list, args );
	args->object = ctr_build_number_from_float( ctr_gc_dust_counter );
	ctr_array_push( list, args );
	ctr_heap_free(args);
	return list;
}

/**
 * @def
 * [ Program ] memory: [Number]
 *
 * @test550
 */
ctr_object* ctr_gc_setmemlimit(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* unit = ctr_internal_object_find_property(
		argumentList->object,
		ctr_build_string_from_cstring( CTR_DICT_QUALIFIER ),
		CTR_CATEGORY_PRIVATE_PROPERTY
	);
	/* calculate as a double and check: a negative, NaN or huge number cast
	 * to uint64 is undefined and the multiplication wrapped around */
	double memlimit = ctr_internal_cast2number( argumentList->object )->value.nvalue;
	if (unit && unit->info.type == CTR_OBJECT_TYPE_OTSTRING && unit->value.svalue->vlen == 2) {
		if (CTR_STRINGOBJ_CSTRING_EQUAL(unit, "KB")) {
			memlimit *= 1000;
		}
		else if (CTR_STRINGOBJ_CSTRING_EQUAL(unit, "MB")) {
			memlimit *= 1000000;
		}
	}
	if (!(memlimit >= 1 && memlimit < 1e18)) {
		ctr_error_text(CTR_ERR_INVALID_MEMORY_LIMIT);
		return CtrStdNil;
	}
	ctr_gc_memlimit = (uint64_t) memlimit;
	return myself;
}

/**
 * @def
 * [ Program ] memory-management: [ Number ]
 *
 * @test736
 */
ctr_object* ctr_gc_setmode(ctr_object* myself, ctr_argument* argumentList) {
	ctr_gc_mode = (int) ctr_internal_cast2number( argumentList->object )->value.nvalue;
	return myself;
}

/**
 * @def
 * [ Program ] gcmode
 *
 * @test736
 */
ctr_object* ctr_gc_getmode(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float((double) ctr_gc_mode);
}

/**
 * @def
 * [ Program ] shell-escape: [ String ]
 *
 * @test634
 */
ctr_object* ctr_program_shell_escape(ctr_object* myself, ctr_argument* argumentList) {
	// generates minimal canonical posix shell args
	// only use for shell arguments, not commands
	// compatible with posix compliant shells:
	// sh,bash/dash, ksh, zsh (not cmd.exe/powershell/fish)
	size_t n;
	char* p;
	char* escaped;
	char* out;
	ctr_object* result;
	char* arg;
	arg = ctr_heap_allocate_cstring(
		ctr_internal_cast2string(argumentList->object)
	);
	/* +2 for surrounding single quotes */
	n = 2;
	for (p = arg; *p; p++) {
		if (*p == '\'') {
			n += 4;   // '\''
		} else {
			n += 1;
		}
	}
	escaped = ctr_heap_allocate(n + 1);
	out = escaped;
	*out++ = '\'';
	for (p = arg; *p; p++) {
		if (*p == '\'') {
			memcpy(out, "'\\''", 4);
			out += 4;
		} else {
			*out++ = *p;
		}
	}
	*(out++) = '\'';
	*(out) = '\0';
	result = ctr_build_string_from_cstring(escaped);
	ctr_heap_free(escaped);
	ctr_heap_free(arg);
	return result;
}

/**
 * @def
 * [ Program ] os: [ String ]
 *
 * Note (by design): the output is text, NUL bytes are not part of a string
 * and the command is cut at a NUL; the exit status of the command is not
 * available.
 *
 * @test551
 */
ctr_object* ctr_program_shell(ctr_object* myself, ctr_argument* argumentList) {
	FILE* stream;
	char* outputBuffer;
	ctr_argument* newArgumentList;
	ctr_object* appendString;
	ctr_object* outputString;
	ctr_object* arg = ctr_internal_cast2string(argumentList->object);
	if (CtrStdFlow) return CtrStdNil; /* the cast failed: do not run anything */
	outputBuffer = ctr_heap_allocate( 512 );
	long vlen = arg->value.svalue->vlen;
	char* comString = ctr_heap_allocate( sizeof( char ) * ( vlen + 1 ) );
	memcpy(comString, arg->value.svalue->value, vlen);
	memcpy(comString+vlen,"\0",1);
	newArgumentList = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	if ( !( stream = popen( comString, "r" ) ) ) {
		CtrStdFlow = ctr_error( CTR_ERR_EXEC, 0 );
		ctr_heap_free( outputBuffer );
		ctr_heap_free( newArgumentList );
		ctr_heap_free( comString );
		return CtrStdNil;
	}
	outputString = ctr_build_empty_string();
	while ( fgets( outputBuffer, 512, stream ) ) {
		appendString = ctr_build_string_from_cstring( outputBuffer );
		newArgumentList->object = appendString;
		ctr_string_append( outputString, newArgumentList );
	}
	pclose( stream );
	ctr_heap_free( outputBuffer );
	ctr_heap_free( newArgumentList );
	ctr_heap_free( comString );
	return outputString;
}

/**
 * @def
 * [ Program ] chdir: [ String ]
 *
 * @test680
 */
ctr_object* ctr_program_chdir(ctr_object* myself, ctr_argument* argumentList) {
	char* pathstr = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	if (CtrStdFlow) { /* the cast failed: stay where we are */
		ctr_heap_free( pathstr );
		return CtrStdNil;
	}
	int err = chdir(pathstr);
	int errcode = errno;
	ctr_heap_free(pathstr);
	if (err) {
		ctr_error(CTR_ERR_CHDIR_FAILED, errcode);
		return CtrStdNil;
	}	
	return myself;
}

/**
 * @def
 * [ Program ] mkdir: [ String ] mode: [ Number ]
 *
 * @test681
 */
ctr_object* ctr_program_mkdir(ctr_object* myself, ctr_argument* argumentList) {
	char* pathstr = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	int mask = (int) ctr_tonum(argumentList->next->object);
	if (CtrStdFlow) { /* a cast failed: do not create anything */
		ctr_heap_free( pathstr );
		return CtrStdNil;
	}
	int err = mkdir(pathstr, mask);
	int errcode = errno;
	ctr_heap_free( pathstr );
	if (err) {
		CtrStdFlow = ctr_error( CTR_ERR_MKDIR_FAILED, errcode );
		return CtrStdNil;
	}
	return myself;
}

/**
 * @def
 * [ Program ] argument: [ Number ]
 *
 * @test552
 */
ctr_object* ctr_program_argument(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* numberObject = ctr_internal_cast2number(argumentList->object);
	int n = (int) numberObject->value.nvalue;
	if (n >= ctr_argc || n < 0) return CtrStdNil;
	return ctr_build_string(ctr_argv[n], strlen(ctr_argv[n]));
}

/**
 * @def
 * [ Program ] number.
 *
 * @test553
 */
ctr_object* ctr_program_tonumber(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(CTR_VERSION_NUM);
}

/**
 * @def
 * [ Program ] string
 *
 * @test554
 */
ctr_object* ctr_program_tostring(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_string_from_cstring(CTR_MSG_WELCOME);
}

/**
 * @def
 * [ Program ] path
 *
 * @test654
 */
ctr_object* ctr_program_getcwd(ctr_object* myself, ctr_argument* argumentList) {
	char* buf = ctr_heap_allocate(PATH_MAX + 1);
	getcwd(buf, PATH_MAX);
	ctr_object* path = ctr_build_string_from_cstring(buf);
	ctr_heap_free(buf);
	return path;
}

/**
 * @def
 * [ Program ] use: [ String ]
 *
 * @test555
 */
ctr_object* ctr_program_include(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size vlen;
	char* pathString;
	char* pathStringCopy;
	ctr_object* path;
	ctr_tnode* parsedCode;
	char* prg;
	uint64_t program_size;
	/* a file that includes itself (or a cycle of files) recursed until the
	 * C stack overflowed */
	static int depth = 0;
	if (depth >= 100) {
		ctr_error_text(CTR_ERR_TOO_MANY_NESTED_USE);
		return CtrStdNil;
	}
	path = ctr_internal_cast2string(argumentList->object);
	vlen = path->value.svalue->vlen;
	pathString = ctr_heap_allocate_tracked(sizeof(char)*(vlen+1)); //needed until end, pathString appears in stracktrace
	pathStringCopy = ctr_heap_allocate(sizeof(char)*(vlen+1)); //Because dirname() might modify param
	program_size = 0;
	memcpy(pathString, path->value.svalue->value, vlen);
	memcpy(pathString+vlen,"\0",1);
	memcpy(pathStringCopy, path->value.svalue->value, vlen);
	memcpy(pathStringCopy+vlen,"\0",1);
	/* PATH_MAX, not 1000: in a deeper directory getcwd failed and use: did nothing */
	char* current_working_dir = ctr_heap_allocate(PATH_MAX + 1);
	if (getcwd(current_working_dir, PATH_MAX) == NULL) {
		ctr_heap_free(current_working_dir);
		ctr_heap_free(pathStringCopy);
		return CtrStdNil;
	}
	/* a missing file or a directory gives an error that can be caught (like a
	 * parse error); ctr_internal_readf ends the process, it also reads the
	 * main program before the world exists. Limitation: a file removed between
	 * this stat and the fopen in ctr_internal_readf still ends the process */
	struct stat st;
	int stat_result = stat(pathString, &st);
	if (stat_result != 0 || S_ISDIR(st.st_mode)) {
		int error_code = (stat_result != 0) ? errno : EISDIR;
		ctr_heap_free(current_working_dir);
		ctr_heap_free(pathStringCopy);
		ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	prg = ctr_internal_readf(pathString, &program_size);
	parsedCode = ctr_cparse_parse(prg, pathString);
	if (parsedCode == NULL || (chdir(dirname(pathStringCopy)) != 0)) {
		ctr_heap_free( prg );
		ctr_heap_free(current_working_dir);
		ctr_heap_free(pathStringCopy);
		return CtrStdNil;
	}
	ctr_heap_free( prg );
	ctr_cwlk_subprogram++;
	depth++;
	ctr_cwlk_run(parsedCode);
	depth--;
	ctr_cwlk_subprogram--;
	if (chdir(current_working_dir)==-1) {
		ctr_heap_free(current_working_dir);
		ctr_heap_free(pathStringCopy);
		return CtrStdNil;
	}
	ctr_heap_free(current_working_dir);
	ctr_heap_free(pathStringCopy);
	return myself;
}

/**
 * @def
 * [ Program ] [ String ]
 *
 * @test556
 */

 
/**
 * @def
 * [ Program ] find: [ String ]
 *
 * @test557
 */
ctr_object* ctr_program_object_exists( ctr_object* myself, ctr_argument* argumentList ) {
	if ( ctr_internal_object_find_property(CtrStdWorld, argumentList->object, CTR_CATEGORY_PUBLIC_PROPERTY) ) {
		return CtrStdBoolTrue;
	}
	return CtrStdBoolFalse;
}

/**
 * @def
 * [ Program ] [ String ]: [ String ]
 *
 * @test558
 */
ctr_object* ctr_program_object_message_exists( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* foundObject;
	ctr_object* objectName;
	ctr_object* textArgumentObject;
	textArgumentObject = ctr_internal_cast2string( argumentList->object );
	if (textArgumentObject->value.svalue->vlen < 1) {
		return CtrStdBoolFalse;
	}	
	if (textArgumentObject->value.svalue->value[textArgumentObject->value.svalue->vlen - 1] == ctr_clex_param_prefix_char ) {
		objectName = ctr_build_string(textArgumentObject->value.svalue->value, textArgumentObject->value.svalue->vlen - 1);
	} else {
		objectName = argumentList->object;
	}
	foundObject = ctr_internal_object_find_property(CtrStdWorld, objectName, CTR_CATEGORY_PUBLIC_PROPERTY);
	if (foundObject != NULL) {
		if ( ctr_internal_object_find_property(foundObject, argumentList->next->object, CTR_CATEGORY_PUBLIC_METHOD) ) {
			return CtrStdBoolTrue;
		}
	}
	return CtrStdBoolFalse;
}

/**
 * @def
 * [ Program ] arguments
 *
 * @test559
 */

ctr_object* ctr_program_num_of_args(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float( (ctr_number) ctr_argc );
}

ctr_object* ctr_program_platform(ctr_object* myself, ctr_argument* argumentList) {
	/* only the supported platforms (Linux, OpenBSD, NetBSD, OpenIndiana) have a name:
	 * on other systems this does not compile (by choice) */

	#ifdef Linux
	#define PLATFORM_NAME "lin64"
	#endif

	#ifdef OpenBSD
	#define PLATFORM_NAME "obsd"
	#endif

	#ifdef NetBSD
	#define PLATFORM_NAME "nbsd"
	#endif

	#ifdef OpenIndiana
	#define PLATFORM_NAME "oi"
	#endif

	return ctr_build_string_from_cstring(PLATFORM_NAME);
}

/**
 * @def
 * [ Program ] end
 *
 * @test560
 */
ctr_object* ctr_program_exit(ctr_object* myself, ctr_argument* argumentList) {
	CtrStdFlow = CtrStdExit;
	return CtrStdNil;
}

/**
 * @def
 * [ Program ] alarm: [ Number ]
 *
 * @test637
 */
ctr_object* ctr_program_alarm(ctr_object* myself, ctr_argument* argumentList) {
	static int locked = 0;
	// setting alarm is irreversible, attacker cannot disable it
	if (locked != 0) return myself;
	locked = 1;
	unsigned int s = (unsigned int) ctr_tonum(argumentList->object);
	/* flush first: the watchdog gets a copy of the stdio buffers and wrote
	 * buffered output a second time when it exits */
	fflush(NULL);
	pid_t pid = fork();
	if (pid < 0) {
		ctr_error(CTR_ERR_UNABLE_SET_ALARM, 0);
		return CtrStdNil;
	}
	/* limitations (by choice):
	 * - only the script process is killed, programs it started with os: keep
	 *   running; a process group of its own would fix that, but then the script
	 *   is no longer in the foreground group of the terminal (reading from it
	 *   stops the script, Ctrl-C and the SIGHUP of xocat only reach the watchdog);
	 * - a script that can run shell commands can signal the watchdog (its
	 *   parent) and so disable the alarm, unless restricted (like pledge) */
	if (pid > 0) { // parent: watchdog
		int status = 0;
		struct timespec now;
		clock_gettime(CLOCK_MONOTONIC, &now);
		/* a deadline on the monotonic clock: adding up sleeps drifts */
		double deadline = now.tv_sec + now.tv_nsec / 1e9 + s;
		for (;;) {
			if (waitpid(pid, &status, WNOHANG) == pid) {
				/* early: pass the exit status of the script on (it was always 0) */
				exit(WIFEXITED(status) ? WEXITSTATUS(status) : 128 + WTERMSIG(status));
			}
			clock_gettime(CLOCK_MONOTONIC, &now);
			if (now.tv_sec + now.tv_nsec / 1e9 >= deadline) break;
			usleep(50000);
		}
		kill(pid, SIGKILL);
		waitpid(pid, NULL, 0); // reap (no zombie) even if kill fails
		exit(124); /* timeout: the conventional exit status (like timeout(1)) */
	}
	return myself;
}

/**
 * @def
 * [ Program ] pledge: [ String ]
 *
 * @test643
 */
ctr_object* ctr_program_pledge(ctr_object* myself, ctr_argument* argumentList) {
	#ifdef PLEDGE
	char* str = ctr_heap_allocate_cstring(
		ctr_internal_copy2string(argumentList->object)
	);
	//child process is always limited to the permissions of the host
	int err = pledge(str, NULL);
	if (err) {
		ctr_error(CTR_ERR_PLEDGE_FAILED, errno);
	}
	ctr_heap_free(str);
	#else
	ctr_error(CTR_ERR_PLEDGE_NOT_AVAILABLE, 0);
	#endif
	return  myself;
}

/**
 * @def
 * [ Program ] unveil: [ String ] permissions: [ String ]
 *
 * @test644
 */
ctr_object* ctr_program_unveil(ctr_object* myself, ctr_argument* argumentList) {
	#ifdef UNVEIL
	if (argumentList->object == CtrStdNil && argumentList->next->object == CtrStdNil) {
		unveil(NULL, NULL); // lock
		return myself;
	}
	char* path = ctr_heap_allocate_cstring(
		ctr_internal_copy2string(argumentList->object)
	);
	char* permissions = ctr_heap_allocate_cstring(
		ctr_internal_copy2string(argumentList->next->object)
	);
	//child process is always limited to the permissions of the host
	int err = unveil(path, permissions);
	if (err) {
		ctr_error(CTR_ERR_UNVEIL_FAILED, errno);
	}
	ctr_heap_free(path);
	ctr_heap_free(permissions);
	#else
	ctr_error(CTR_ERR_UNVEIL_NOT_AVAILABLE, 0);
	#endif
	return  myself;
}

/**
 * @def
 * [ Program ] setting: [ String ]
 *
 * @test561
 */
ctr_object* ctr_program_get_env(ctr_object* myself, ctr_argument* argumentList) {
	char* envVarNameStr;
	char* envVal;
	envVarNameStr = ctr_heap_allocate_cstring(
		ctr_internal_cast2string(argumentList->object)
	);
	envVal = getenv(envVarNameStr);
	ctr_heap_free(envVarNameStr);
	if (envVal == NULL) return CtrStdNil;
	return ctr_build_string_from_cstring(envVal);
}

/**
 * @def
 * [ Program ] setting: [ String ] value: [ String ]
 *
 * @test562
 */
ctr_object* ctr_program_set_env(ctr_object* myself, ctr_argument* argumentList) {
	char* envVarNameStr;
	char* envValStr;
	envVarNameStr = ctr_heap_allocate_cstring(
		ctr_internal_cast2string(argumentList->object)
	);
	if (CtrStdFlow) {
		/* the cast of the name failed: change nothing */
	} else if (argumentList->next->object == CtrStdNil) {
		unsetenv(envVarNameStr);
	} else {
		envValStr = ctr_heap_allocate_cstring(
			ctr_internal_cast2string(argumentList->next->object)
		);
		if (!CtrStdFlow) setenv(envVarNameStr, envValStr, 1); /* not if the cast failed */
		ctr_heap_free( envValStr );
	}
	ctr_heap_free( envVarNameStr );
	return myself;
}

/**
 * @def
 * [ Program ] ask
 *
 * @test563
 */
ctr_object* ctr_program_waitforinput(ctr_object* myself, ctr_argument* argumentList) {
	int c;
	ctr_size bytes = 0;
	char* buff;
	ctr_size page = 10;
	ctr_object* userInput;
	buff = ctr_heap_allocate(page * sizeof(char));
	while ((c = getchar()) != '\n') {
		if (c == EOF) break;
		buff[bytes] = c;
		bytes++;
		if (bytes >= page) {
			page *= 2;
			buff = (char*) ctr_heap_reallocate(buff, page * sizeof(char));
			if (buff == NULL) {
				CtrStdFlow = ctr_error( CTR_ERR_OOM, 0 );
				return CtrStdNil;
			}
		}
	}
	userInput = ctr_build_string(buff, bytes);
	ctr_heap_free(buff);
	return userInput;
}

/**
 * @def
 * [ Program ] ask password
 *
 * @test564
 */
ctr_object* ctr_program_waitforpassword(ctr_object* myself, ctr_argument* argumentList) {
	static struct termios oldt, newt;
	int c;
	ctr_size bytes = 0;
	char* buff;
	ctr_size page = 10;
	ctr_object* userInput;
	tcgetattr( STDIN_FILENO, &oldt);
	newt = oldt;
	newt.c_lflag &= ~(ECHO);
	tcsetattr( STDIN_FILENO, TCSANOW, &newt);
	buff = ctr_heap_allocate(page * sizeof(char));
	while ((c = getchar()) != '\n') {
		if (c == EOF) break; /* closed or empty stdin: stop, do not grow forever */
		buff[bytes] = c;
		bytes++;
		if (bytes >= page) {
			page *= 2;
			buff = (char*) ctr_heap_reallocate(buff, page * sizeof(char));
			if (buff == NULL) {
				CtrStdFlow = ctr_error( CTR_ERR_OOM, 0 );
				return CtrStdNil;
			}
		}
	}
	userInput = ctr_build_string(buff, bytes);
	/* wipe the secret before the memory is freed (volatile: not optimised away) */
	volatile char* wipe = buff;
	for (ctr_size i = 0; i < page; i++) wipe[i] = 0;
	ctr_heap_free(buff);
	/* limitation: when the process is stopped meanwhile (Ctrl-C), echo stays
	 * off until the terminal is reset (most shells do that themselves) */
	tcsetattr( STDIN_FILENO, TCSANOW, &oldt);
	return userInput;
}

/**
 * @def
 * [ Program ] input
 *
 * @test565
 */
ctr_object* ctr_program_input(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size bytes = 0;
	ctr_size page = 64;
	char buffer[page];
	size_t content_size = 0;
	char *content = ctr_heap_allocate(0);
	clearerr(stdin);
	int reading = 1;
	size_t cap = 0;
	while(reading) {
		bytes = fread(buffer, sizeof(char), page, stdin);
		content_size += bytes;
		/* grow geometrically: an exact realloc per 64 bytes is O(n^2) */
		if (content_size > cap) {
			cap = (content_size > cap * 2) ? content_size : cap * 2;
			content = ctr_heap_reallocate(content, cap);
		}
		memcpy(content + (content_size - bytes),buffer,bytes);
		/* a short read is the end or an error: waiting for feof looped forever
		 * on an error (like a closed stdin) */
		reading = (bytes == page);
	}
	/* strip the last newline */
	if ( content_size > 0 && *(content+(content_size-1))=='\n' ) {
		content_size -= 1;
	}
	ctr_object* str = ctr_build_string( content, content_size );
	ctr_heap_free( content );
	return str;
}

/**
 * @def
 * [ Program ] flush
 *
 * @test566
 */
ctr_object* ctr_program_flush(ctr_object* myself, ctr_argument* ctr_argumentList) {
	 fflush(stdout);
	 return myself;
}

/**
 * @def
 * [ Program ] error: [ String ]
 *
 * @test567
 */
ctr_object* ctr_program_err(ctr_object* myself, ctr_argument* argumentList) {
	char* message;
	message = ctr_heap_allocate_cstring(
		ctr_internal_cast2string(
			argumentList->object
		)
	);
	fwrite( message, sizeof(char), strlen(message), stderr);
	fwrite( "\n", sizeof(char), 1, stderr);
	ctr_heap_free( message );
	return myself;
}

/**
 * @def
 * [ Program ] version: [ Moment ]
 *
 * @test633
 */
ctr_object* ctr_program_version_set(ctr_object* myself, ctr_argument* argumentList) {
	/* only a Moment: anything else was read as a Moment and crashed */
	ctr_object* other = argumentList->object;
	if (other->info.type != CTR_OBJECT_TYPE_OTEX || !other->value.rvalue || other->value.rvalue->type != CTR_OBJECT_RESOURCE_TIME) {
		ctr_error_text(CTR_ERR_VERSION_MUST_MOMENT);
		return CtrStdNil;
	}
	time_t stamp = ctr_tonum( ctr_clock_time( argumentList->object, NULL ) );
	// Select features based upon timestamp
	if (stamp < CTR_VERSION_19930101) {
		ctr_error(CTR_ERR_REQUIRE_TIME_MACHINE, 0);
		return CtrStdNil;
	}
	/* only after the check: an invalid version stayed in effect */
	CtrVersionTime = stamp;
	if (CtrVersionTime < CTR_VERSION_20260216) {
		CtrFeatureFlagRecursiveStrIntPol = 1;
	}
	/* older programs: Pattern skips empty matches (no callback, not counted) */
	if (CtrVersionTime < CTR_VERSION_20261221) {
		CtrFeatureFlagPatternSkipEmpty = 1;
	}
	return myself;
}

/**
 * @def
 * [ Program ] version
 *
 * @test744
 */
ctr_object* ctr_program_version(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* clock = ctr_clock_new( CtrStdClock, NULL );
	((ctr_clock*)clock->value.rvalue->ptr)->time = CtrVersionTime;
	return clock;
}

/**
 * @def
 * [ Program ] feature: [ String ] enable: [ Boolean ]
 *
 * @test666
 */
ctr_object* ctr_program_feature_set(ctr_object* myself, ctr_argument* argumentList) {
	int sticky;
	ctr_object* feature = ctr_internal_cast2string(argumentList->object);
	sticky = feature->info.sticky;
	feature->info.sticky = 1;
	ctr_object* enabled = ctr_internal_cast2bool(argumentList->next->object);
	feature->info.sticky = sticky;
	char* value = feature->value.svalue->value;
	size_t vlen = feature->value.svalue->vlen;
	/* compare the length too: a prefix (or an empty name) matched, and a longer
	 * name made memcmp read past the end of the literal */
	if (vlen == strlen("RECURSIVE_STRINTPOL") && memcmp("RECURSIVE_STRINTPOL", value, vlen)==0) {
		CtrFeatureFlagRecursiveStrIntPol = (enabled == CtrStdBoolTrue);
		return myself;
	}
	if (vlen == strlen("PATTERN_SKIP_EMPTY") && memcmp("PATTERN_SKIP_EMPTY", value, vlen)==0) {
		CtrFeatureFlagPatternSkipEmpty = (enabled == CtrStdBoolTrue);
		return myself;
	}
	ctr_error(CTR_ERR_UNKNOWN_FEATURE, 0);
	return CtrStdNil;
}

/**
 * @def
 * [ Program ] feature: [ String ]
 *
 * @test666
 */
ctr_object* ctr_program_feature(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* feature = ctr_internal_cast2string(argumentList->object);
	char* value = feature->value.svalue->value;
	size_t vlen = feature->value.svalue->vlen;
	/* compare the length too: a prefix (or an empty name) matched, and a longer
	 * name made memcmp read past the end of the literal */
	if (vlen == strlen("RECURSIVE_STRINTPOL") && memcmp("RECURSIVE_STRINTPOL", value, vlen)==0) {
		return ctr_build_bool(CtrFeatureFlagRecursiveStrIntPol);
	}
	if (vlen == strlen("PATTERN_SKIP_EMPTY") && memcmp("PATTERN_SKIP_EMPTY", value, vlen)==0) {
		return ctr_build_bool(CtrFeatureFlagPatternSkipEmpty);
	}
	ctr_error(CTR_ERR_UNKNOWN_FEATURE, 0);
	return CtrStdNil;
}


double ctr_internal_versiontime(void) {
	return CtrVersionTime;
}

/**
 * @def
 * [ Moment ] wait: [ Number ]
 *
 * @test79
 */
ctr_object* ctr_clock_wait(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* arg = ctr_internal_cast2number(argumentList->object);
	/* sleep takes an unsigned int: a negative number (or NaN) became a huge
	 * value (hang), a too large one was an undefined cast, so clamp it */
	ctr_number n = arg->value.nvalue;
	if (!(n > 0)) n = 0;
	if (n > UINT_MAX) n = UINT_MAX;
	sleep((unsigned int) n);
	return myself;
}

/* the largest time (seconds) of a Moment, 31 million years: further away
 * localtime can answer NULL, also only in some zones (segfault, no Moment
 * function checks this) */
#define CTR_CLOCK_LIMIT 1e15

ctr_object* ctr_clock_new_set( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* clock;
	ctr_number stamp = ctr_tonum(argumentList->object);
	if (!(fabs(stamp) <= CTR_CLOCK_LIMIT)) { /* also NaN */
		ctr_error(CTR_ERR_INVALID_TIME_VALUE, 0);
		return CtrStdNil;
	}
	clock = ctr_clock_new( myself, argumentList );
	((ctr_clock*)clock->value.rvalue->ptr)->time = (time_t) stamp;
	return clock;
}

/**
 * @internal
 *
 * Answers the zone of a Moment. Only a String is a zone (cast when it was set),
 * anything else was put there by a script (own zone := ...) and counts as the
 * standard zone of the edition (UTC in most): no cast here, that can run code (GC).
 */
static ctr_object* ctr_clock_zone( ctr_object* myself ) {
	ctr_object* zone = ctr_internal_object_find_property( myself, ctr_build_string_from_cstring(CTR_DICT_ZONE), CTR_CATEGORY_PRIVATE_PROPERTY );
	if (zone == NULL || zone->info.type != CTR_OBJECT_TYPE_OTSTRING) return ctr_build_string_from_cstring( CTR_STDTIMEZONE );
	return zone;
}

/**
 * @internal
 */
ctr_object* ctr_clock_get_time( ctr_object* myself, ctr_argument* argumentList, char part ) {
	struct tm* date;
	time_t timeStamp;
	ctr_object* answer = CtrStdNil;
	char* zone;
	ctr_clock* cr = (ctr_clock*) myself->value.rvalue->ptr;
	timeStamp = cr->time;
	zone = ctr_heap_allocate_cstring( ctr_clock_zone( myself ) );
	/* by design: xoscript works in UTC, after reading a time in its zone TZ
	 * is set back to UTC (also for programs started later with os:) */
	setenv( "TZ", zone, 1 );
	tzset();
	date = localtime( &timeStamp );	
	setenv( "TZ", "UTC", 1 );
	tzset();
	switch( part ) {
		case 'Y':
			answer = ctr_build_number_from_float( (ctr_number) date->tm_year + 1900 );
			break;
		case 'm':
			answer = ctr_build_number_from_float( (ctr_number) date->tm_mon + 1 );
			break;
		case 'd':
			answer = ctr_build_number_from_float( (ctr_number) date->tm_mday );
			break;
		case 'H':
			answer = ctr_build_number_from_float( (ctr_number) date->tm_hour );
			break;
		case 'i':
			answer = ctr_build_number_from_float( (ctr_number) date->tm_min );
			break;
		case 's':
			answer = ctr_build_number_from_float( (ctr_number) date->tm_sec );
			break;
	}
	ctr_heap_free( zone );
	return answer;
}

ctr_object* ctr_clock_set_time( ctr_object* myself, ctr_argument* argumentList, char part ) {
	struct tm* date;
	time_t timeStamp;
	char* zone;
	ctr_clock* cr = (ctr_clock*) myself->value.rvalue->ptr;
	timeStamp = cr->time;
	zone = ctr_heap_allocate_cstring( ctr_clock_zone( myself ) );
	/* limit the values: they go into the int fields of struct tm, a huge
	 * number overflowed and gave a nonsense date (year 1-9999) */
	ctr_number v = ctr_tonum(argumentList->object);
	ctr_number lo = (part == 'Y') ? 1 : -100000;
	ctr_number hi = (part == 'Y') ? 9999 : 100000;
	if (!(v >= lo && v <= hi)) {
		ctr_heap_free( zone );
		CtrStdFlow = ctr_error( CTR_ERR_VALUE_OUT_RANGE_MOMENT, 0 );
		return myself;
	}
	setenv( "TZ", zone, 1 );
	tzset();
	date = localtime( &timeStamp );
	switch( part ) {
		case 'Y':
			date->tm_year = v - 1900;
			date->tm_mon = 0;
			date->tm_mday = 1;
			date->tm_hour = 0;
			date->tm_min = 0;
			date->tm_sec = 0;
			break;
		case 'm':
			date->tm_mon = v - 1;
			date->tm_mday = 1;
			date->tm_hour = 0;
			date->tm_min = 0;
			date->tm_sec = 0;
			break;
		case 'd':
			date->tm_mday = v;
			date->tm_hour = 0;
			date->tm_min = 0;
			date->tm_sec = 0;
			break;
		case 'H':
			date->tm_hour = v;
			date->tm_min = 0;
			date->tm_sec = 0;
			break;
		case 'i':
			date->tm_min = v;
			date->tm_sec = 0;
			break;
		case 's':
			date->tm_sec = v;
			break;
	}
	date->tm_isdst = -1;
	ctr_heap_free( zone );
	cr->time = mktime(date);
	setenv( "TZ", "UTC", 1 );
	tzset();
	return myself;
}

/**
 * @def
 * [ Moment ] zone: [ String ]
 *
 * @test570
 */
ctr_object* ctr_clock_set_zone( ctr_object* myself, ctr_argument* argumentList ) {
	/* compiler issue: keep the cast in its own statement, before the key is
	 * built. C does not define the order in which function arguments are
	 * evaluated: gcc ran the cast first, clang (OpenBSD, macOS) built the key
	 * string first, then the cast ran code (a string method) and the GC freed
	 * that new key before it was stored (use after free) */
	ctr_object* zone = ctr_internal_cast2string( argumentList->object );
	ctr_internal_object_set_property( myself, ctr_build_string_from_cstring(CTR_DICT_ZONE), zone, CTR_CATEGORY_PRIVATE_PROPERTY );
	return myself;
}

/**
 * @def
 * [ Moment ] zone
 *
 * @test571
 */
ctr_object* ctr_clock_get_zone( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_internal_object_find_property( myself, ctr_build_string_from_cstring(CTR_DICT_ZONE), CTR_CATEGORY_PRIVATE_PROPERTY );
}

/**
 * @def
 * [ Moment ] year: [ Number ]
 *
 * @test572
 */
ctr_object* ctr_clock_set_year( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_set_time( myself, argumentList, 'Y' );
}

/**
 * @def
 * [ Moment ] month: [ Number ]
 *
 * @test573
 */
ctr_object* ctr_clock_set_month( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_set_time( myself, argumentList, 'm' );
}

/**
 * @def
 * [ Moment ] day: [ Number ]
 *
 * @test574
 */
ctr_object* ctr_clock_set_day( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_set_time( myself, argumentList, 'd' );
}

/**
 * @def
 * [ Moment ] hour: [ Number ]
 *
 * @test575
 */
ctr_object* ctr_clock_set_hour( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_set_time( myself, argumentList, 'H' );
}

/**
 * @def
 * [ Moment ] minute: [ Number ]
 *
 * @test576
 */
ctr_object* ctr_clock_set_minute( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_set_time( myself, argumentList, 'i' );
}

/**
 * @def
 * [ Moment ] second: [ Number ]
 *
 * @test577
 */
ctr_object* ctr_clock_set_second( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_set_time( myself, argumentList, 's' );
}

/**
 * @def
 * [ Moment ] year
 *
 * @test578
 */
ctr_object* ctr_clock_year( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_get_time( myself, argumentList, 'Y' );
}

/**
 * @def
 * [ Moment ] month
 *
 * @test579
 */
ctr_object* ctr_clock_month( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_get_time( myself, argumentList, 'm' );
}

/**
 * @def
 * [ Moment ] day
 *
 * @test580
 */
ctr_object* ctr_clock_day( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_get_time( myself, argumentList, 'd' );
}

/**
 * @def
 * [ Moment ] hour
 *
 * @test581
 */
ctr_object* ctr_clock_hour( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_get_time( myself, argumentList, 'H' );
}

/**
 * @def
 * [ Moment ] minute
 *
 * @test582
 */
ctr_object* ctr_clock_minute( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_get_time( myself, argumentList, 'i' );
}

/**
 * @def
 * [ Moment ] second
 *
 * @test583
 */
ctr_object* ctr_clock_second( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_get_time( myself, argumentList, 's' );
}

/**
 * @internal
 *
 * Returns the broken-down time of a Moment in the time zone
 * of that Moment (just like ctr_clock_get_time does).
 */
static struct tm* ctr_clock_zoned_time( ctr_object* myself ) {
	struct tm* date;
	char* zone;
	time_t timeStamp = ((ctr_clock*) myself->value.rvalue->ptr)->time;
	zone = ctr_heap_allocate_cstring( ctr_clock_zone( myself ) );
	setenv( "TZ", zone, 1 );
	tzset();
	date = localtime( &timeStamp );
	setenv( "TZ", "UTC", 1 );
	tzset();
	ctr_heap_free( zone );
	return date;
}

/**
 * @def
 * [ Moment ] yearday
 *
 * @test584
 */
ctr_object* ctr_clock_yearday( ctr_object* myself, ctr_argument* argumentList ) {
	struct tm* date = ctr_clock_zoned_time( myself );
	return ctr_build_number_from_float( (double_t) date->tm_yday );
}

/**
 * @def
 * [ Moment ] weekday
 *
 * @test585
 */
ctr_object* ctr_clock_weekday( ctr_object* myself, ctr_argument* argumentList ) {
	struct tm* date = ctr_clock_zoned_time( myself );
	return ctr_build_number_from_float( (double_t) date->tm_wday + 1 );
}

/**
 * @def
 * [ Moment ] time
 *
 * @test586
 */
ctr_object* ctr_clock_time( ctr_object* myself, ctr_argument* argumentList ) {
	time_t timeStamp;
	ctr_clock* cr = (ctr_clock*) myself->value.rvalue->ptr;
	timeStamp = cr->time;
	return ctr_build_number_from_float( (double_t) timeStamp );
}

/**
 * @def
 * [ Moment ] copy
 *
 * @test587
 */
ctr_object* ctr_clock_copy( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* clock;
	clock = ctr_clock_new( myself, argumentList );
	((ctr_clock*)clock->value.rvalue->ptr)->time = ((ctr_clock*)myself->value.rvalue->ptr)->time;
	ctr_internal_object_add_property( clock,
		ctr_build_string_from_cstring( CTR_DICT_ZONE ),
		ctr_clock_get_zone( myself, NULL ),
		CTR_CATEGORY_PRIVATE_PROPERTY
	);
	return clock;
}

/**
 * @def
 * [ Moment ] = [ Moment ]
 *
 * @test588
 */
ctr_object* ctr_clock_equals( ctr_object* myself, ctr_argument* argumentList ) {
	/* only another Moment can be equal: anything else was read as a Moment */
	ctr_object* other = argumentList->object;
	if (other->info.type != CTR_OBJECT_TYPE_OTEX || !other->value.rvalue || other->value.rvalue->type != CTR_OBJECT_RESOURCE_TIME) {
		return CtrStdBoolFalse;
	}
	/* via the helper: a script can replace zone (own zone := 3), it was read as a string */
	ctr_object* myzone = ctr_internal_string_property( myself, CTR_DICT_ZONE );
	ctr_object* otherzone = ctr_internal_string_property( argumentList->object, CTR_DICT_ZONE );
	ctr_object* mytime = ctr_clock_time( myself, NULL );
	ctr_object* othertime = ctr_clock_time( argumentList->object, NULL );
	if (
	mytime->value.nvalue == othertime->value.nvalue &&
	myzone != NULL &&
	otherzone != NULL &&
	CTR_STRINGOBJ_EQUAL(myzone, otherzone)
	) {
		return CtrStdBoolTrue;
	}
	return CtrStdBoolFalse;
}

/**
 * @def
 * [ Moment ] ≠ [ Moment ]
 *
 * @test589
 */
ctr_object* ctr_clock_neq( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* boolean = ctr_clock_equals(myself, argumentList);
	if (boolean == CtrStdBoolTrue) return CtrStdBoolFalse;
	return CtrStdBoolTrue;
}


/**
 * @def
 * [ Moment ] week
 *
 * @test590
 */
ctr_object* ctr_clock_week( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* weekNumber;
	char*  str;
	str = ctr_heap_allocate( 4 );
	strftime( str, 3, "%W", ctr_clock_zoned_time( myself ) );
	weekNumber = ctr_internal_cast2number( ctr_build_string_from_cstring( str ) );
	ctr_heap_free( str );
	return weekNumber;
}

/**
 * @def
 * [ Moment ] format: [ String ]
 *
 * @test626
 */
ctr_object* ctr_clock_format_set( ctr_object* myself, ctr_argument* argumentList ) {
	char* format;
	char* zone;
	char* description;
	time_t timeStamp;
	ctr_object* answer = CtrStdNil;
	format = ctr_heap_allocate_cstring(
		ctr_internal_cast2string(argumentList->object)
	);
	zone = ctr_heap_allocate_cstring( ctr_clock_zone( myself ) );
	ctr_clock* cr = (ctr_clock*) myself->value.rvalue->ptr;
	timeStamp = cr->time;
	description = ctr_heap_allocate( 201 );
	setenv( "TZ", zone, 1 );
	size_t written = strftime( description, 200, format, localtime( &timeStamp ) );
	setenv( "TZ", "UTC", 1 );
	if (written > 0) {
		answer = ctr_build_string_from_cstring( description );
	} else {
		ctr_error(CTR_ERR_FORMAT_EXCEEDS_BUFFER_LIMIT, 0);
	}
	ctr_heap_free( description );
	ctr_heap_free( zone );
	ctr_heap_free( format );
	return answer;
}

/**
 * @def
 * [ Moment ] string
 *
 * @test591
 */
ctr_object* ctr_clock_to_string( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_argument a;
	a.object = ctr_build_string_from_cstring(CTR_STDDATEFRMT);
	a.next = NULL;
	return ctr_clock_format_set(myself, &a);
}


/**
 * @def
 * [ Moment ] iso-datetime
 *
 * @test663
 */
ctr_object* ctr_clock_to_iso_string( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_argument a;
	a.object = ctr_build_string_from_cstring("%Y-%m-%d %H:%M:%S");
	a.next = NULL;
	return ctr_clock_format_set(myself, &a);
}

/**
 * @def
 * [ Moment ] code
 *
 * @test992
 */
/* as text: without quotes the date was not valid code, a List or Dict with a
 * Moment (like a session) could not be read back */
ctr_object* ctr_clock_to_code( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_string_to_code( ctr_internal_cast2string( ctr_clock_to_iso_string( myself, NULL ) ), NULL );
}

/**
 * @def
 * [ Moment ] number
 *
 * @test592
 */
ctr_object* ctr_clock_to_number( ctr_object* myself, ctr_argument* argumentList ) {
	/* the localized message name: a hardcoded "time" only worked in English */
	return ctr_send_message( myself, CTR_DICT_TIME, strlen(CTR_DICT_TIME), argumentList );
}

/**
 * @internal
 */
void ctr_clock_init( ctr_object* clock ) {
	ctr_resource* rs = ctr_heap_allocate(sizeof(ctr_resource));
	ctr_clock* clock_res = ctr_heap_allocate(sizeof(ctr_clock));
	setenv( "TZ", CTR_STDTIMEZONE, 1 );
	tzset();
	/* clock_gettime instead of time(): on Linux time() reads a coarse clock
	 * that can lag ~10 ms, so a Moment made 1 second after another could
	 * show the same second (test 79 failed now and then) */
	struct timespec now;
	if (clock_gettime(CLOCK_REALTIME, &now) == 0) {
		clock_res->time = now.tv_sec;
	} else {
		//failure to set, results in 0
		clock_res->time = 0;
	}
	setenv( "TZ", "UTC", 1 );
	tzset();
	rs->type = CTR_OBJECT_RESOURCE_TIME;
	rs->ptr = (void*) clock_res;
	rs->destructor = ctr_internal_destructor_clock;
	clock->value.rvalue = rs;
	ctr_internal_object_add_property( clock, ctr_build_string_from_cstring( CTR_DICT_ZONE ), ctr_build_string_from_cstring( CTR_STDTIMEZONE ), 0 );
}

/**
 * @internal
 */
ctr_object* ctr_clock_change( ctr_object* myself, ctr_argument* argumentList, uint8_t forward ) {
	ctr_number number;
	ctr_object* numberObject;
	ctr_object* qual;
	char* zone;
	time_t time;
	struct tm* date;
	numberObject = ctr_internal_cast2number( argumentList->object );
	number = numberObject->value.nvalue * (forward ? 1 : -1);
	qual = ctr_internal_object_find_property( argumentList->object, ctr_build_string_from_cstring(CTR_DICT_QUALIFIER), CTR_CATEGORY_PRIVATE_PROPERTY );
	/* only a String is a qualifier, see ctr_number_copy */
	if (qual == NULL || qual->info.type != CTR_OBJECT_TYPE_OTSTRING) {
		return myself;
	}
	time = ((ctr_clock*)myself->value.rvalue->ptr)->time;
	zone = ctr_heap_allocate_cstring( ctr_clock_zone( myself ) );
	setenv( "TZ", zone, 1 );
	date = localtime( &time );
	/* limitation: the number is added to an int field of struct tm, a huge
	 * number overflows and gives a nonsense date */
	if ( CTR_STRINGOBJ_CSTRING_EQUAL( qual, CTR_DICT_HOUR )) {
		date->tm_hour += number;
	} else if ( CTR_STRINGOBJ_CSTRING_EQUAL( qual, CTR_DICT_MINUTE )) {
		date->tm_min += number;
	} else if ( CTR_STRINGOBJ_CSTRING_EQUAL( qual, CTR_DICT_SECOND )) {
		date->tm_sec += number;
	} else if ( CTR_STRINGOBJ_CSTRING_EQUAL( qual, CTR_DICT_DAY )) {
		date->tm_mday += number;
	} else if ( CTR_STRINGOBJ_CSTRING_EQUAL( qual, CTR_DICT_MONTH )) {
		date->tm_mon += number;
	} else if ( CTR_STRINGOBJ_CSTRING_EQUAL( qual, CTR_DICT_YEAR )) {
		date->tm_year += number;
	} else if ( CTR_STRINGOBJ_CSTRING_EQUAL( qual, CTR_DICT_WEEK )) {
		date->tm_mday += number * 7;
	}
	time = mktime(date);
	setenv( "TZ", "UTC", 1 );
	ctr_heap_free( zone );
	if (!(fabs((ctr_number) time) <= CTR_CLOCK_LIMIT)) {
		ctr_error(CTR_ERR_INVALID_TIME_VALUE, 0);
		return CtrStdNil;
	}
	((ctr_clock*)myself->value.rvalue->ptr)->time = time;
	return myself;
}

/**
 * @def
 * [ Moment ] add: [ Number ]
 *
 * @test593
 */
ctr_object* ctr_clock_add( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_change( myself, argumentList, 1 );
}

/**
 * @def
 * [ Moment ] subtract: [ Number ]
 *
 * @test594
 */
ctr_object* ctr_clock_subtract( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_clock_change( myself, argumentList, 0 );
}

/**
 * @todo add def and test
 * [ Moment ] new
 *
 * Creates a new clock, by default a clock will be set to
 * the local timezone and the current time.
 */
ctr_object* ctr_clock_new( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* clock;
	clock = ctr_internal_create_object( CTR_OBJECT_TYPE_OTEX );
	clock->link = myself;
	ctr_clock_init( clock );
	return clock;
}

/**
 * @def
 * [ Moment ] from: [ String ]
 *
 * @test662
 */
ctr_object* ctr_clock_from_iso( ctr_object* myself, ctr_argument* argumentList ) {
	char* iso = ctr_heap_allocate_cstring(
		ctr_internal_cast2string(
			argumentList->object
		)
	);
	char* zone = ctr_heap_allocate_cstring( ctr_clock_zone( myself ) );
	ctr_object* result = CtrStdNil;
	struct tm tm;
	memset(&tm, 0, sizeof(tm));
	int n = 0;
	// strptime not part of standard c
	// field widths: a longer number would overflow the int (undefined)
	n = sscanf(iso, "%5d-%5d-%5d %5d:%5d:%5d",
		&tm.tm_year,
		&tm.tm_mon,
		&tm.tm_mday,
		&tm.tm_hour,
		&tm.tm_min,
		&tm.tm_sec
	);
	if (n != 6) {
		ctr_error(CTR_ERR_CANNOT_PARSE_DATE_TIME, 0);
		goto cleanup;
	}
	if (tm.tm_year < 1 || tm.tm_year > 9999) {
		ctr_error(CTR_ERR_VALUE_OUT_RANGE_MOMENT, 0);
		goto cleanup;
	}
	// correct tm values year since 1900 and january = 0
	tm.tm_year -= 1900;
	tm.tm_mon -= 1;
	tm.tm_isdst = -1; /* 0 means winter time: a time in summer became an hour later */
	result = ctr_clock_new(myself, argumentList);
	ctr_clock* cr = (ctr_clock*) result->value.rvalue->ptr;
	setenv( "TZ", zone, 1 );
	tzset();
	cr->time = mktime(&tm);
	setenv( "TZ", "UTC", 1 );
	tzset();
	cleanup:
	ctr_heap_free(zone);
	ctr_heap_free(iso);
	return result;
}

/**
 * @def
 * [ Out ] write: [ String ]
 *
 * @test595
 */
ctr_object* ctr_console_write(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* argument1 = argumentList->object;
	ctr_object* strObject = ctr_internal_cast2string(argument1);
	fwrite(strObject->value.svalue->value, sizeof(char), strObject->value.svalue->vlen, stdout);
	return myself;
}

/**
 * @def
 * [ Out ] stop
 *
 * @test596
 */
ctr_object* ctr_console_brk(ctr_object* myself, ctr_argument* argumentList) {
	fwrite("\n", sizeof(char), 1, stdout);
	fflush(stdout);
	return myself;
}

/**
 * @internal
 *
 * Shell Object uses a fluid API.
 */
ctr_object* ctr_slurp_respond_to(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument* newArgumentList;
	ctr_object*   newCommandObj;
	ctr_object*   commandObj;
	ctr_object*   key;
	newCommandObj = argumentList->object;
	/* pinned: a new Path or Command is not protected yet and the append casts
	 * its argument (a string method can run code, GC) */
	ctr_object* pin = ctr_gc_internal_pin( myself );
	key = ctr_build_string_from_cstring( "command" );
	commandObj = ctr_internal_object_find_property( myself, key, CTR_CATEGORY_PRIVATE_PROPERTY );
	newArgumentList = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	/* none yet, or replaced by a script (own command := ...): start a new one */
	if ( commandObj == NULL || commandObj->info.type != CTR_OBJECT_TYPE_OTSTRING ) {
		commandObj = ctr_build_empty_string();
		ctr_internal_object_set_property( myself, key, commandObj, CTR_CATEGORY_PRIVATE_PROPERTY );
	} else {
		newArgumentList->object = ctr_internal_object_find_property( myself, ctr_build_string_from_cstring( "glue" ), CTR_CATEGORY_PRIVATE_PROPERTY );
		/* Slurp itself (and Slurp new) has no glue: appending NULL crashed */
		if ( newArgumentList->object != NULL ) ctr_string_append( commandObj, newArgumentList );
	}
	newArgumentList->object = newCommandObj;
	ctr_string_append( commandObj, newArgumentList );
	ctr_heap_free( newArgumentList );
	ctr_gc_internal_unpin( pin );
	return myself;
}

ctr_object* ctr_slurp_glue_set(ctr_object* myself, char* glue) {
	ctr_internal_object_set_property( myself, ctr_build_string_from_cstring( "glue" ), ctr_build_string_from_cstring(glue), CTR_CATEGORY_PRIVATE_PROPERTY );
	return myself;
}

ctr_object* ctr_path_respond_to(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* pathObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	pathObject->link = CtrStdSlurp;
	ctr_slurp_glue_set(pathObject, CTR_DIRSEP);
	return ctr_slurp_respond_to(pathObject, argumentList);
}

ctr_object* ctr_path_respond_to_and(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* pathObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	pathObject->link = CtrStdSlurp;
	ctr_slurp_glue_set(pathObject, CTR_DIRSEP);
	return ctr_slurp_respond_to_and(pathObject, argumentList);
}

ctr_object* ctr_shellcommand_respond_to(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* shellCommandObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	shellCommandObject->link = CtrStdSlurp;
	ctr_slurp_glue_set(shellCommandObject, " ");
	return ctr_slurp_respond_to(shellCommandObject, argumentList);
}

ctr_object* ctr_shellcommand_respond_to_and(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* shellCommandObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	shellCommandObject->link = CtrStdSlurp;
	ctr_slurp_glue_set(shellCommandObject, " ");
	return ctr_slurp_respond_to_and(shellCommandObject, argumentList);
}

/**
 * @internal
 * 
 * Slurp uses a fluid API
 */
ctr_object* ctr_slurp_respond_to_and(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* str;
	ctr_argument* newArgumentList;
	/* no cast: it can run code (GC), that freed the new Path or Command; the
	 * name of a message is always a string */
	str = argumentList->object;
	if ( str->info.type != CTR_OBJECT_TYPE_OTSTRING ) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_STR, 0 );
		return CtrStdNil;
	}
	newArgumentList = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	if ( (str->value.svalue->vlen > 0) && *(str->value.svalue->value + (str->value.svalue->vlen - 1)) == ctr_clex_param_prefix_char ) {
		char* ncstr = ctr_heap_allocate( str->value.svalue->vlen - 1 );
		memcpy( ncstr, str->value.svalue->value, str->value.svalue->vlen - 1 );
		newArgumentList->object = ctr_build_string( ncstr, str->value.svalue->vlen - 1 );
		ctr_slurp_respond_to( myself, newArgumentList );
		ctr_heap_free( ncstr );
	} else {
		newArgumentList->object = argumentList->object;
		ctr_slurp_respond_to( myself, newArgumentList );
	}
	newArgumentList->object = argumentList->next->object;
	ctr_slurp_respond_to( myself, newArgumentList );
	ctr_heap_free( newArgumentList );
	return myself;
}

/**
 * [Slurp]
 *
 * Slurp is an object that takes any message and converts it to a string.
 * The message ‘obtain‘ can be used to acquire the generated string.
 * The Slurp object is a separate object with minimal messages to avoid
 * ‘message collision‘.
 */
ctr_object* ctr_slurp_obtain( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* commandObj;
	commandObj = ctr_internal_object_find_property(myself,
		ctr_build_string_from_cstring( "command" ),
		CTR_CATEGORY_PRIVATE_PROPERTY
	);
	if ( commandObj == NULL ) {
		commandObj = ctr_build_empty_string();
	}
	return commandObj;
}

/**
 * [Slurp] toString.
 *
 * Sending the message ‘toString‘ to a slurp object is the same as sending the
 * obtain message. It will cause the Slurp object to answer with the collected
 * string information from previous interactions. If for some reason the
 * obtain message does not return a string, this message will answer with
 * an empty string, otherwise the resulting string from ‘obtain‘ will be
 * returned.
 */
ctr_object* ctr_slurp_to_string( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* commandObj = ctr_slurp_obtain(myself, argumentList);
	if (commandObj->info.type != CTR_OBJECT_TYPE_OTSTRING) {
		return ctr_build_empty_string();
	}
	return commandObj;
}

/**
 * Snapshots
 */
#ifdef EXPERIMENTS

ctr_wireable* wirelist_head;
ctr_wireable* wirelist_current;

void ctr_dumper_dump_object(ctr_object* obj);
void ctr_dumper_dump_codeblock(ctr_tnode* codeblock);
size_t CtrWireableID;

void ctr_wireable_add(ctr_wireable* w) {
	ctr_wireable* addition = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	memset(addition,0,sizeof(ctr_wireable));
	w->next = addition;
	wirelist_current = w->next;
	addition->type = 0;
}

void ctr_dumper_dump_cstr(char* str, size_t vlen) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	char* memstr = ctr_heap_allocate_tracked(vlen);
	w->memblock = memstr - sizeof(size_t);
	w->memsize = *((size_t*)w->memblock);
	memcpy(memstr, str, vlen); 
	w->type = CTR_WIREABLE_TYPE_CSTR;
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) str;
	w->numofpointers = 0;
	w->next = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	wirelist_current = w->next;
	ctr_wireable_add(w);
}

void ctr_dumper_dump_clock(ctr_clock* clock) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->memblock = (void*) (((char*) clock) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->type = CTR_WIREABLE_TYPE_TIME;
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) clock;
	w->numofpointers = 0;
	w->next = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	wirelist_current = w->next;
	ctr_wireable_add(w);
}

void ctr_dumper_dump_clock_resource(ctr_resource* resource) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->memblock = (void*) (((char*) resource) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->type = CTR_WIREABLE_TYPE_TIMERESOURCE;
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) resource;
	w->numofpointers = 1;
	w->pointers[0] = offsetof(ctr_resource, ptr);
	w->next = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	wirelist_current = w->next;
	ctr_wireable_add(w);
	if (resource->ptr) {
		ctr_dumper_dump_clock(resource->ptr);
	}
}

void ctr_dumper_dump_int64(int64_t* i64_val) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->memblock = (void*) (((char*) i64_val) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->type = CTR_WIREABLE_TYPE_INT64;
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) i64_val;
	w->numofpointers = 0;
	w->next = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	wirelist_current = w->next;
	ctr_wireable_add(w);
}

void ctr_dumper_dump_int64_resource(ctr_resource* resource) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->memblock = (void*) (((char*) resource) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->type = CTR_WIREABLE_TYPE_INT64RESOURCE;
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) resource;
	w->numofpointers = 1;
	w->pointers[0] = offsetof(ctr_resource, ptr);
	w->next = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	wirelist_current = w->next;
	ctr_wireable_add(w);
	if (resource->ptr) {
		ctr_dumper_dump_int64(resource->ptr);
	}
}

void ctr_dumper_dump_str(ctr_string* str) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->memblock = (void*) (((char*) str) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->type = CTR_WIREABLE_TYPE_STR;
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) str;
	w->numofpointers = 1;
	w->pointers[0] = offsetof(ctr_string, value);
	w->next = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	wirelist_current = w->next;
	ctr_wireable_add(w);
	if (str->value) {
		ctr_dumper_dump_cstr(str->value, str->vlen);
	}
}

void ctr_dumper_dump_array(ctr_collection* arr) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->memblock = (void*) (((char*) arr) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->type = CTR_WIREABLE_TYPE_ARR;
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) arr;
	w->numofpointers = 1;
	w->pointers[0] = offsetof(ctr_collection, elements);
	w->next = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	wirelist_current = w->next;
	ctr_wireable_add(w);
	w = wirelist_current;
	w->next = NULL;
	w->memblock = (void*) (((char*) arr->elements) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->type = CTR_WIREABLE_TYPE_ELEMS;
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) arr->elements;
	w->numofpointers = 0;
	w->next = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	wirelist_current = w->next;
	ctr_wireable_add(w);
	for(size_t i = arr->tail; i < arr->head; i++) {
		ctr_dumper_dump_object( *( arr->elements + i ) );
	}
}

void ctr_dumper_dump_codeblock_nodes(ctr_tlistitem* nodes) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->type = CTR_WIREABLE_TYPE_TNODELIST;
	w->memblock = (void*) (((char*) nodes) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) nodes;
	w->pointers[0] = (int) ((uintptr_t) &nodes->node - w->address);
	w->pointers[1] = (int) ((uintptr_t) &nodes->next - w->address);
	w->numofpointers = 2;
	ctr_wireable_add(w);
	if (nodes->node) {
		ctr_dumper_dump_codeblock(nodes->node);
	}
	if (nodes->next) {
		ctr_dumper_dump_codeblock_nodes(nodes->next);
	}
}

void ctr_dumper_dump_codeblock(ctr_tnode* codeblock) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->type = CTR_WIREABLE_TYPE_TNODE;
	w->memblock = (void*) (((char*) codeblock) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) codeblock;
	w->pointers[0] = (int) ((uintptr_t) &codeblock->cached_name - w->address);
	w->pointers[1] = (int) ((uintptr_t) &codeblock->nodes - w->address);
	w->pointers[2] = (int) ((uintptr_t) &codeblock->value - w->address);
	w->numofpointers = 3;
	ctr_wireable_add(w);
	if (codeblock->cached_name) {
		ctr_dumper_dump_object(codeblock->cached_name);
	}
	if (codeblock->nodes) {
		ctr_dumper_dump_codeblock_nodes(codeblock->nodes);
	}
	if (codeblock->value) {
		ctr_dumper_dump_cstr(codeblock->value, codeblock->vlen);
	}
}

void ctr_dumper_dump_mapitem(ctr_mapitem* mapitem) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->type = CTR_WIREABLE_TYPE_MAPITEM;
	w->memblock = (void*) (((char*) mapitem) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) mapitem;
	w->pointers[0] = (int) offsetof(ctr_mapitem, key);
	w->pointers[1] = (int) offsetof(ctr_mapitem, value);
	w->pointers[2] = (int) offsetof(ctr_mapitem, prev);
	w->pointers[3] = (int) offsetof(ctr_mapitem, next);
	w->numofpointers = 4;
	ctr_wireable_add(w);
	if (mapitem->key) {
		ctr_dumper_dump_object(mapitem->key);
	}
	if (mapitem->value) {
		ctr_dumper_dump_object(mapitem->value);
	}
}

void ctr_dumper_dump_map(ctr_map* map) {
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->type = CTR_WIREABLE_TYPE_MAP;
	w->memblock = (void*) (((char*) map) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) map;
	w->pointers[0] = (int) offsetof(ctr_map, head);
	w->numofpointers = 1;
	ctr_wireable_add(w);
	ctr_mapitem* mapitem = map->head;
	while(mapitem) {
		ctr_dumper_dump_mapitem(mapitem);
		mapitem = mapitem->next;
	}
}

void ctr_dumper_dump_object(ctr_object* obj) {
	if (
	obj == CtrStdBoolTrue 
	|| obj == CtrStdBoolFalse
	|| obj == CtrStdNil
	|| obj == CtrStdBool
	|| obj == CtrStdConsole
	|| obj == CtrStdSlurp
	) return;
	ctr_wireable* w = wirelist_current;
	w->next = NULL;
	w->type = CTR_WIREABLE_TYPE_OBJ;
	w->memblock = (void*) (((char*) obj) - sizeof(size_t));
	w->memsize = *((size_t*)w->memblock);
	w->id = CtrWireableID;
	CtrWireableID += ( sizeof(ctr_wireable) + w->memsize );
	w->address = (uintptr_t) obj;
	if (obj->info.type == CTR_OBJECT_TYPE_OTNUMBER) {
		w->numofpointers = 3;
		w->pointers[0] = (int) offsetof(ctr_object, properties);
		w->pointers[1] = (int) offsetof(ctr_object, methods);
		w->pointers[2] = (int) offsetof(ctr_object, link);
	} else {
		w->numofpointers = 4;
		w->pointers[0] = (int) offsetof(ctr_object, properties);
		w->pointers[1] = (int) offsetof(ctr_object, methods);
		w->pointers[2] = (int) offsetof(ctr_object, link);
		w->pointers[3] = (int) offsetof(ctr_object, value);
	}
	ctr_wireable_add(w);
	if (obj->link) {
		if (
			obj->link != CtrStdBlock
			&& obj->link != CtrStdString
			&& obj->link != CtrStdObject
			&& obj->link != CtrStdConsole
			&& obj->link != CtrStdArray
			&& obj->link != CtrStdFile
			&& obj->link != CtrStdClock
			&& obj->link != CtrStdBinHelper
			&& obj->link != CtrStdOctHelper
			&& obj->link != CtrStdHexHelper
			&& obj->link != CtrStdMap
			&& obj->link != CtrStdNumber
			&& obj->link != CtrStdBoolTrue
			&& obj->link != CtrStdBoolFalse
			&& obj->link != CtrStdNil
			&& obj->link != CtrStdBool
			&& obj->link != CtrStdFormat
			&& obj->link != CtrStdINT64
			&& obj->link != CtrStdSlurp
			&& obj->link != CtrStdShellCommand
		) {
			ctr_dumper_dump_object(obj->link);
		} else {
			//@nothing
		}
	}
	ctr_dumper_dump_map(obj->properties);
	ctr_dumper_dump_map(obj->methods);
	if (obj->info.type == CTR_OBJECT_TYPE_OTBLOCK) {
		ctr_dumper_dump_codeblock(obj->value.block);
	}
	else if (obj->info.type == CTR_OBJECT_TYPE_OTARRAY) {
		ctr_dumper_dump_array(obj->value.avalue);
	}
	else if (obj->info.type == CTR_OBJECT_TYPE_OTSTRING) {
		ctr_dumper_dump_str(obj->value.svalue);
	}
	else if (obj->info.type == CTR_OBJECT_TYPE_OTEX) {
		if (obj->value.rvalue && obj->value.rvalue->type == CTR_OBJECT_RESOURCE_TIME) {
			ctr_dumper_dump_clock_resource((ctr_resource*)obj->value.rvalue);
		} else if (obj->value.rvalue && obj->value.rvalue->type == CTR_OBJECT_RESOURCE_INT64) {
			ctr_dumper_dump_int64_resource((ctr_resource*)obj->value.rvalue);
		}
		//@todo check if rvalue is null -> if not throw error
		//i.e. cant snapshot active resources like DB connections etc.
	} else {
		//@nothing
	}
}

void ctr_internal_unwire(ctr_wireable* w, ctr_wireable* wl) {
	int n = w->numofpointers;
	char* memblock_copy = ctr_heap_allocate_tracked(w->memsize);
	memcpy(memblock_copy, w->memblock, w->memsize);
	w->memblock = memblock_copy;
	if (w->type == CTR_WIREABLE_TYPE_ELEMS) {
		char* memblock = w->memblock;
		ctr_object** elems = (ctr_object**) (memblock + sizeof(size_t));
		size_t length = ( w->memsize - sizeof(size_t) ) / sizeof(ctr_object*);
		for(size_t j = 0; j<length; j++) {
			ctr_wireable* needle = wl;
			void* pointer = *((void**) (elems + j));
			void* xpointer = (void*) (elems + j);
			int found_address = 0;
			while(needle) {
				if (needle->address == (uintptr_t) pointer) {
					memcpy(xpointer, (void *)(uintptr_t*) &needle->id, sizeof(uintptr_t));
					found_address = 1;
					break;
				}
				needle = needle->next;
			}
			if (!found_address) {
				printf("el not found: %p \n", pointer);
				exit(1); //@todo error handling
			}
		}
		return;
	}
	for(int i = 0; i < n; i++) {
		int offset_pointer = w->pointers[i];
		char* memblock = w->memblock;
		void* pointer = *((void**) (memblock + sizeof(size_t) + offset_pointer));
		void* xpointer = (void*) (memblock + sizeof(size_t) + offset_pointer);
		ctr_wireable* needle = wl;
		if (pointer == NULL) {
			memset(xpointer, 0, sizeof(uintptr_t));
			continue;
		}
		if (pointer == CtrStdArray) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_LIST;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdBlock) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_BLOCK;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdString) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_STRING;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdObject) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_ROOT;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdConsole) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_CONSOLE;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdFile) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_FILE;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdClock) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_MOMENT;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdBinHelper) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_BINHELPER;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdOctHelper) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_OCTHELPER;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdHexHelper) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_HEXHELPER;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdMap) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_DICT;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdNumber) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_NUM;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdBoolTrue) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_TRUE;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdBoolFalse) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_FALSE;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdNil) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_NONE;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdBool) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_BOOL;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdFormat) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_FORMAT;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdSlurp) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_PATH;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdINT64) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_INT64;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		} else if (pointer == CtrStdShellCommand) {
			uintptr_t u = (uintptr_t) CTR_WIREABLE_KNOWN_CMD;
			memcpy(xpointer, &u, sizeof(uintptr_t));
			continue;
		}
		//replace pointer with id
		int found_address = 0;
		while(needle) {
			if (needle->address == (uintptr_t) pointer) {
				memcpy(xpointer, (void *)(uintptr_t*) &needle->id, sizeof(uintptr_t));
				found_address = 1;
				break;
			}
			needle = needle->next;
		}
		if (!found_address) {
			printf("not found: %p \n", pointer);
			exit(1); //@todo error handling
		}
	}
	return;
}

ctr_object* ctr_object_dump( ctr_object* myself, ctr_argument* argumentList ) {
	CtrWireableID = 0x1000;
	char* pathstr = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	FILE* f = fopen(pathstr, "wb");
	int error_code = errno;
	ctr_heap_free(pathstr);
	if (f == NULL) {
		ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	fwrite(CTR_WIREABLE_MAGIC_V2, sizeof(CTR_WIREABLE_MAGIC_V2)-1, 1, f);
	wirelist_head = ctr_heap_allocate_tracked(sizeof(ctr_wireable));
	wirelist_current = wirelist_head;
	ctr_dumper_dump_object(myself);
	ctr_wireable* w = wirelist_head;
	while(w) {
		if (!w->id) {
			break;
		}
		ctr_internal_unwire(w, wirelist_head);
		fwrite(w, sizeof(ctr_wireable), 1, f);
		fwrite(w->memblock, w->memsize, 1, f);
		w = w->next;
	}
	fclose(f);
	return myself;
}

/* Lookup table for ID -> pointer */
static void* ctr_dumper_map_id2ptr[23] = {
	[0] = 0,
	[CTR_WIREABLE_KNOWN_BLOCK] = &CtrStdBlock,
	[CTR_WIREABLE_KNOWN_STRING] = &CtrStdString,
	[CTR_WIREABLE_KNOWN_CONSOLE] = &CtrStdConsole,
	[CTR_WIREABLE_KNOWN_ROOT] = &CtrStdObject,
	[CTR_WIREABLE_KNOWN_LIST] = &CtrStdArray,
	[CTR_WIREABLE_KNOWN_FILE] = &CtrStdFile,
	[CTR_WIREABLE_KNOWN_MOMENT] = &CtrStdClock,
	[CTR_WIREABLE_KNOWN_BINHELPER] = &CtrStdBinHelper,
	[CTR_WIREABLE_KNOWN_OCTHELPER] = &CtrStdOctHelper,
	[CTR_WIREABLE_KNOWN_HEXHELPER] = &CtrStdHexHelper,
	[CTR_WIREABLE_KNOWN_DICT] = &CtrStdMap,
	[CTR_WIREABLE_KNOWN_NUM] = &CtrStdNumber,
	[CTR_WIREABLE_KNOWN_TRUE] = &CtrStdBoolTrue,
	[CTR_WIREABLE_KNOWN_FALSE] = &CtrStdBoolFalse,
	[CTR_WIREABLE_KNOWN_NONE] = &CtrStdNil,
	[CTR_WIREABLE_KNOWN_BOOL] = &CtrStdBool,
	[CTR_WIREABLE_KNOWN_FORMAT] = &CtrStdFormat,
	[CTR_WIREABLE_KNOWN_INT64] = &CtrStdINT64,
	[CTR_WIREABLE_KNOWN_PATH] = &CtrStdSlurp,
	[CTR_WIREABLE_KNOWN_CMD] = &CtrStdShellCommand
};

ctr_object* ctr_object_load( ctr_object* myself, ctr_argument* argumentList ) {
	char* magic = ctr_heap_allocate_tracked(sizeof(CTR_WIREABLE_MAGIC_V2)-1);
	int items_read = 0;
	int blocks_read = 0;
	char* pathstr = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	FILE* f = fopen(pathstr, "rb");
	int error_code = errno;
	ctr_heap_free(pathstr);
	if (f == NULL) {
		ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	fread(magic, sizeof(CTR_WIREABLE_MAGIC_V2)-1, 1, f);
	fseek(f, 0, SEEK_END);
	size_t filesize = ftell(f);
	fseek(f, 8, SEEK_SET);
	char* blob = (char*)ctr_heap_allocate_tracked(filesize);
	size_t max_rehash_space = filesize / sizeof(ctr_mapitem);
	ctr_mapitem** rehashes = ctr_heap_allocate(max_rehash_space);
	size_t rehash_index = 0;
	size_t offset = 0;
	size_t len = 0;
	ctr_wireable* w;
	ctr_object* entry = NULL;
	for(;;) {
		len = sizeof(ctr_wireable);
		w = (ctr_wireable*) (blob + offset);
		items_read = fread(w, len, 1 , f);
		if (items_read == 0) break;
		offset += sizeof(ctr_wireable);
		char* data = (char*) ((char*)blob + offset);
		memset(data, 0, w->memsize);
		blocks_read = fread(data, w->memsize, 1, f);
		offset += w->memsize;
		if (blocks_read == 0) break;
		if (w->type == CTR_WIREABLE_TYPE_ELEMS) {
			char* memblock = (char*) data + sizeof(size_t);
			ctr_object** elems = (ctr_object**) (memblock);
			size_t length = ( w->memsize - sizeof(size_t) ) / sizeof(ctr_object*);
			for(size_t j=0; j<length; j++) {
				uintptr_t* xpointer = (uintptr_t*) (void*) (elems + j);
				uintptr_t old = *xpointer;
				if (old == 0x0) {
					*xpointer = 0;
				} else if (old < 0x1000) {
					*xpointer = (uintptr_t) *( (ctr_object**) ctr_dumper_map_id2ptr[old] );
				} else {
					*xpointer = (uintptr_t) (char*) ( old - 0x1000 + blob + sizeof(ctr_wireable) + sizeof(size_t) );
				}
			}
		} else {
			char* memblock = (char*) data + sizeof(size_t); //w->memblock; read the memblock that has been serialized
			if (w->type == CTR_WIREABLE_TYPE_INT64RESOURCE) {
				ctr_resource* rs = (ctr_resource*) memblock;
				rs->destructor = ctr_internal_destructor_int64;
			}
			if (w->type == CTR_WIREABLE_TYPE_TIMERESOURCE) {
				ctr_resource* rs = (ctr_resource*) memblock;
				rs->destructor = ctr_internal_destructor_clock;
			}
			for(int i = 0; i < w->numofpointers; i++) {
				int offset_pointer = w->pointers[i];
				uintptr_t* xpointer = (uintptr_t*) (memblock + offset_pointer);
				uintptr_t old = *xpointer;
				if (old == 0x0) {
					*xpointer = 0;
				} else if (old < 0x1000) {
					*xpointer = (uintptr_t) *( (ctr_object**) ctr_dumper_map_id2ptr[old] );
				} else {
					*xpointer = (uintptr_t) (char*) ( old - 0x1000 + blob + sizeof(ctr_wireable) + sizeof(size_t) );
				}
			}
		}
		char* memblock = (char*) data + sizeof(size_t);
		// correct the hashkey, otherwise lookup fails
		if (w->type == CTR_WIREABLE_TYPE_MAPITEM) {
			ctr_mapitem* item = (ctr_mapitem*) memblock;
			*(rehashes + (rehash_index++)) = item;
		}
		if (w->type == CTR_WIREABLE_TYPE_OBJ) {
			ctr_object* o = (ctr_object*) memblock;
			o->gnext = ctr_first_object;
			ctr_first_object = o;
		}
		if (!entry) {
			entry = (ctr_object*) ((char*)data + sizeof(size_t));
		}
	}
	for(int i = 0; i<rehash_index; i++) {
		ctr_mapitem* it = *(rehashes + i);
		it->hashKey = ctr_internal_index_hash(it->key);
	}
	fclose(f);
	ctr_heap_free((void*)rehashes);
	if (entry) {
		ctr_heap_set_tracked_objects(1);
		return entry;
	}
	return CtrStdNil;
}
#endif
