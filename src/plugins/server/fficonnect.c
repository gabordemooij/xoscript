#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <server.h>
#include "../../xo.h"
#include <srv_msg.h>
#include <ffi.h>
#include <vault.h>
#include "fficonnect.h"
#include "monocypher/src/monocypher.h"

//@todo although ffi is always flaky, at least add null checks ptrs

ctr_object* CtrFFIObjectBase;
ctr_object* CtrDataBlob;


ctr_object* ctr_ffi_object_new(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	instance->link = myself;
	return instance;
}

void ctr_blob_destructor(ctr_resource* resource_value) {
	// the destructor cant remove the memory automatically
	// because upon returning from a c-function it is not known
	// whether the memory belongs to us or to the called function
	// you have to call free / freestruct.
}


ffi_type* ctr_internal_ffi_map_type(char* description);

/**
 * The memory of a Blob, or NULL with an error for the Blob prototype itself or
 * a blob after free (reading it crashed or ended the process).
 */
static void* ctr_blob_memory(ctr_object* myself) {
	if (myself->info.type != CTR_OBJECT_TYPE_OTEX || !myself->value.rvalue || !myself->value.rvalue->ptr) {
		ctr_error_text(CTR_SRV_ERR_BLOB_HAS_NO_MEMORY);
		return NULL;
	}
	return myself->value.rvalue->ptr;
}
void* ctr_internal_ffi_convert_value(ffi_type* type, ctr_object* obj);


ctr_object* ctr_blob_deref(ctr_object* myself, ctr_argument* argumentList) {
	if (!ctr_blob_memory(myself)) return CtrStdNil;
	myself->value.rvalue->ptr = (void*) *((void**)myself->value.rvalue->ptr);
	return myself;
}

/**
 * @def
 * [ Blob ] bytes: [ List ]
 *
 * @test375
 */
ctr_object* ctr_blob_fill(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* arr = argumentList->object;
	if (arr->info.type != CTR_OBJECT_TYPE_OTARRAY) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_ARR, 0 );
		return myself;
	}
	if (!ctr_blob_memory(myself)) return myself;
	/* own responsibility (by choice): no bounds check, a blob can hold a
	 * pointer from C of unknown size (see length); writing outside the blob
	 * is the responsibility of the developer */
	for(ctr_size i = 0; i < arr->value.avalue->head - arr->value.avalue->tail; i++) {
		*((char*)myself->value.rvalue->ptr + i) = (char) ctr_tonum(*(arr->value.avalue->elements + arr->value.avalue->tail + i));
	}
	return myself;
}

/**
 * @def
 * [ Blob ] wipe
 *
 * @test672
 */
ctr_object* ctr_blob_wipe(ctr_object* myself, ctr_argument* argumentList) {
	size_t s = 0;
	if (!ctr_blob_memory(myself)) return CtrStdNil;
	s = ctr_heap_size(myself->value.rvalue->ptr);
	crypto_wipe(myself->value.rvalue->ptr, s);
	return myself;
}

ctr_object* ctr_blob_free(ctr_object* myself, ctr_argument* argumentList) {
	ctr_heap_free(myself->value.rvalue->ptr);
	myself->value.rvalue->ptr = NULL;
	return myself;
}


ctr_object* ctr_blob_tostring(ctr_object* myself, ctr_argument* argumentList) {
	if (!ctr_blob_memory(myself)) return CtrStdNil;
	/* reads the blob as a C string, up to the first NUL byte or the end of
	 * the blob (a blob of a file has no NUL byte at the end), use from:length:
	 * for raw bytes */
	char* p = myself->value.rvalue->ptr;
	return ctr_build_string(p, strnlen(p, ctr_heap_size(p)));
}

CTR_DEFINE_CLASS_OTEX(ctr_blob_new, CTR_OBJECT_RESOURCE_BLOB, ctr_blob_destructor)


/**
 * @def
 * [ Blob ] new: [ Number ]
 *
 * @test375
 */
ctr_object* ctr_blob_new_set(ctr_object* myself, ctr_argument* argumentList) {
	/* size first: the cast can run code (GC) that freed the new, unprotected instance */
	double dsize = ctr_tonum(argumentList->object);
	/* a blob of 0 or a negative size does not exist (and the cast of a negative
	 * number to size_t is undefined); limitation: a huge size ends the process
	 * (out of memory) */
	if (isnan(dsize) || dsize < 1) { /* < 1: 0.5 would become 0 */
		ctr_error(CTR_SRV_ERR_INVALID_BLOB_SIZE, 0);
		return CtrStdNil;
	}
	size_t size = (size_t) dsize;
	ctr_object* instance = ctr_blob_new(myself, argumentList);
	instance->value.rvalue->ptr = ctr_heap_allocate(size);
	instance->value.rvalue->destructor = &ctr_blob_destructor;
	instance->info.sticky = 1;
	return instance;
}

/**
 * @def
 * [ Blob ] length
 *
 * @test642
 */
ctr_object* ctr_blob_size(ctr_object* myself, ctr_argument* argumentList) {
	/* the length is the size of the memory block, a blob has no length of its
	 * own (by choice); so length (and wipe, base64-encode etc.) is only right
	 * for blobs created by xoscript, not for a pointer that came from C */
	size_t size;
	if (!ctr_blob_memory(myself)) return CtrStdNil;
	size = ctr_heap_size(myself->value.rvalue->ptr);
	return ctr_build_number_from_float((double_t) size);
}

static uint16_t ctr_internal_utf8_eswap16(uint16_t w) {
	return (w >> 8) | (w << 8);
}

static uint32_t ctr_internal_utf8_eswap32(uint32_t w) {
	return ((w >> 24) & 0x000000FF) |
		   ((w >> 8)  & 0x0000FF00) |
		   ((w << 8)  & 0x00FF0000) |
		   ((w << 24) & 0xFF000000);
}

static int ctr_internal_utf8_encode_cp(uint32_t cp, uint8_t* out, size_t remaining) {
	if (cp <= 0x7F) {
		if (remaining < 1) return -1;
		out[0] = (uint8_t)cp;
		return 1;
	} else if (cp <= 0x7FF) {
		if (remaining < 2) return -1;
		out[0] = 0xC0 | (cp >> 6);
		out[1] = 0x80 | (cp & 0x3F);
		return 2;
	} else if (cp <= 0xFFFF) {
		if (remaining < 3) return -1;
		out[0] = 0xE0 | (cp >> 12);
		out[1] = 0x80 | ((cp >> 6) & 0x3F);
		out[2] = 0x80 | (cp & 0x3F);
		return 3;
	} else {
		if (remaining < 4) return -1;
		out[0] = 0xF0 | (cp >> 18);
		out[1] = 0x80 | ((cp >> 12) & 0x3F);
		out[2] = 0x80 | ((cp >> 6) & 0x3F);
		out[3] = 0x80 | (cp & 0x3F);
		return 4;
	}
}

static int ctr_internal_utf8_decode_utf16(const uint16_t* in, size_t in_len, uint8_t* out, size_t out_len, size_t* written, int little_endian) {
	size_t i = 0, o = 0;
	while (i < in_len) {
		uint32_t cp;
		uint16_t w1 = in[i++];
		if (!little_endian) w1 = ctr_internal_utf8_eswap16(w1);
		if ((w1 & 0xF800) == 0xD800) {
			// low surrogate first = invalid
			if (w1 >= 0xDC00) {
				cp = 0xFFFD;
			} else {
				if (i >= in_len) {
					*written = o;
					return -2; // truncated
				}
				uint16_t w2 = in[i++];
				if (!little_endian) w2 = ctr_internal_utf8_eswap16(w2);
				if ((w2 & 0xFC00) == 0xDC00) {
					cp = 0x10000 + (((w1 & 0x3FF) << 10) | (w2 & 0x3FF));
				} else {
					cp = 0xFFFD;
				}
			}
		} else {
			cp = w1;
		}
		size_t remaining = out_len - o;
		int n = ctr_internal_utf8_encode_cp(cp, out + o, remaining);
		if (n < 0) {
			*written = o;
			return -1; // overflow
		}
		o += n;
	}
	*written = o;
	return 0;
}

/* UTF-32 decoder with endian flag */
static int ctr_internal_utf32_to_utf8(const uint32_t* in, size_t in_len, uint8_t* out, size_t out_len, size_t* written, int little_endian) {
	size_t i = 0, o = 0;
	while (i < in_len) {
		uint32_t cp = in[i++];
		if (!little_endian) cp = ctr_internal_utf8_eswap32(cp);
		// Invalid codepoints: > 0x10FFFF or surrogate range 0xD800–0xDFFF
		if (cp > 0x10FFFF || (cp >= 0xD800 && cp <= 0xDFFF))
			cp = 0xFFFD;
		size_t remaining = out_len - o;
		int n = ctr_internal_utf8_encode_cp(cp, out + o, remaining);
		if (n < 0) {
			*written = o;
			return -1; // overflow
		}
		o += n;
	}
	*written = o;
	return 0;
}

/**
 * @def
 * [ Blob ] decode: [ String ]
 *
 * @test668
 */
ctr_object* ctr_blob_decode(ctr_object* myself, ctr_argument* argumentList) {
	char* out;
	void* in = ctr_blob_memory(myself);
	if (!in) return CtrStdNil;
	char* encoding = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	size_t inlen, outlen;
	int valid_encoding = 0;
	int is_utf16 = 0;
	int little_endian = 0;
	int err = 0;
	if (strcmp(encoding,"utf16le") == 0) { is_utf16 = 1; little_endian = 1; valid_encoding = 1; }
	else if (strcmp(encoding,"utf16be") == 0) { is_utf16 = 1; little_endian = 0; valid_encoding = 1; }
	else if (strcmp(encoding,"utf32le") == 0) { is_utf16 = 0; little_endian = 1; valid_encoding = 1; }
	else if (strcmp(encoding,"utf32be") == 0) { is_utf16 = 0; little_endian = 0; valid_encoding = 1; }
	ctr_heap_free(encoding);
	if (!valid_encoding) {
		ctr_error(CTR_SRV_ERR_INVALID_SOURCE_ENCODING_UTF16LE, 0);
		return CtrStdNil;
	}
	inlen = ctr_heap_size(in);
	if (is_utf16) {
		outlen = inlen / 2 * 3 + 1; // max 3 bytes per UTF-16 code unit
	} else {
		outlen = inlen / 4 * 4 + 1; // max 4 bytes per UTF-32 code unit
	}
	out = ctr_heap_allocate(outlen);
	size_t n = 0;
	if (is_utf16) {
		err = ctr_internal_utf8_decode_utf16((uint16_t*)in, inlen / 2, (uint8_t*)out, outlen, &n, little_endian);
	} else {
		err = ctr_internal_utf32_to_utf8((uint32_t*)in, inlen / 4, (uint8_t*)out, outlen, &n, little_endian);
	}
	if (err < 0) {
		ctr_heap_free(out);
		ctr_error(CTR_SRV_ERR_UNABLE_DECODE, 0);
		return CtrStdNil;
	}
	ctr_object* result = ctr_build_string_from_cstring(out);
	ctr_heap_free(out);
	return result;
}

/**
 * @internal
 */
ctr_object* ctr_build_blob(void* data, size_t len) {
	ctr_object* instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX);
	instance->link = CtrDataBlob;
	ctr_resource* buffer = ctr_heap_allocate(sizeof(ctr_resource));
	buffer->ptr = ctr_heap_allocate(len);
	memcpy(buffer->ptr, data, len);
	buffer->destructor = &ctr_blob_destructor;
	instance->value.rvalue = buffer;
	instance->info.sticky = 1;
	return instance;
}

/**
 * @def
 * [ Blob ] random: [ Number ]
 *
 * @test728
 */
ctr_object* ctr_blob_randombuf(ctr_object* myself, ctr_argument* argumentList) {
	size_t len;
	char* buf;
	ctr_object* randomBlob;
	double dlen = ctr_tonum(argumentList->object);
	/* a length of 0 or a negative length does not exist; limitation: a huge
	 * length ends the process (out of memory) */
	if (isnan(dlen) || dlen < 1) { /* < 1: 0.5 would become 0 */
		ctr_error(CTR_SRV_ERR_INVALID_BLOB_SIZE, 0);
		return CtrStdNil;
	}
	len = (size_t) dlen;
	buf = ctr_heap_allocate(len);
	random_buf(buf, len);
	randomBlob = ctr_build_blob(buf,len); //bit slow due to overhead, but simpler
	ctr_heap_free(buf);
	return randomBlob;
}

/**
 * @def
 * [ Blob ] utf8: [ String ]
 * 
 * @test569
 */
ctr_object* ctr_blob_utf8_set(ctr_object* myself, ctr_argument* argumentList) {
	/* cast first (a non-string crashed): a cast can run code and trigger the GC */
	ctr_object* str = ctr_internal_cast2string(argumentList->object);
	ctr_object* instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX);
	instance->link = myself;
	ctr_resource* buffer = ctr_heap_allocate(sizeof(ctr_resource));
	buffer->ptr = ctr_heap_allocate_cstring(str);
	buffer->destructor = &ctr_blob_destructor;
	instance->value.rvalue = buffer;
	instance->info.sticky = 1;
	return instance;
}

/**
 * @def
 * [ Blob ] new: [ Number ] type: [ String ].
 *
 * @test548
 */
ffi_type* ctr_internal_ffi_map_type_obj(ctr_object* obj);
ctr_object* ctr_blob_new_set_type(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* instance;
	ctr_resource* buffer;
	ffi_type* type = ctr_internal_ffi_map_type_obj(argumentList->next->object);
	if (type) {
		buffer = ctr_heap_allocate(sizeof(ctr_resource));
		buffer->destructor = &ctr_blob_destructor;
		buffer->ptr = ctr_internal_ffi_convert_value(type, argumentList->object);
		if (CtrStdFlow) {
			ctr_heap_free(buffer->ptr);
			ctr_heap_free(buffer);
			return CtrStdNil;
		}
	} else {
		ctr_error_text(CTR_SRV_ERR_UNABLE_MAP_FFI_TYPE);
		return CtrStdNil;
	}
	/* created after the conversions above: they cast (can run code, GC) and
	 * freed the new, unprotected instance */
	instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX);
	instance->link = myself;
	instance->value.rvalue = buffer;
	instance->info.sticky = 1;
	return instance;
}

/**
 * @def
 * [ Blob ] from: [ Number ] length: [ Number ]
 *
 * @test568
 */
ctr_object* ctr_blob_read(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument* pushArg;
	ctr_argument* elnumArg;
	ctr_object* elnum;
	//order is important, cast2number may trigger gc, so convert early!
	ctr_object* startElement = ctr_internal_cast2number(argumentList->object);
	int start = (int) startElement->value.nvalue;
	ctr_object* count = ctr_internal_cast2number(argumentList->next->object);
	int len = (int) count->value.nvalue;
	int i = 0;
	if (!ctr_blob_memory(myself)) return CtrStdNil;
	/* own responsibility (by choice): no bounds check, a blob can hold a
	 * pointer from C of unknown size (see length); reading outside the blob
	 * is the responsibility of the developer */
	ctr_object* newArray = ctr_array_new(CtrStdArray, NULL);
	for(i = start; i < start + len; i++) {
		pushArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		elnumArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		elnum = ctr_build_number_from_float((ctr_number) i);
		elnumArg->object = elnum;
		pushArg->object = ctr_build_number_from_float( (ctr_number) *((char*) myself->value.rvalue->ptr + i) );
		ctr_array_push(newArray, pushArg);
		ctr_heap_free( elnumArg );
		ctr_heap_free( pushArg );
	}
	return newArray;
}

struct CtrFFI {
	void* handle;
	void* symbol;
	ffi_type* args[20];
	ffi_type* rtype;
	int nargs;
	ffi_cif* cif;
	ctr_object* owner;
};
typedef struct CtrFFI CtrFFI;

struct ctr_test_struct {
	int a;
	int b;
};
typedef struct ctr_test_struct ctr_test_struct;

int ctr_internal_structtest(ctr_test_struct sum) {
	// printf("sum of %d and %d is: %d \n", sum.a, sum.b, sum.a + sum.b); -- for debugging
	return sum.a + sum.b;
}

void ctr_ffi_destructor(ctr_resource* resource_value) {
	CtrFFI* ff = (CtrFFI*) resource_value->ptr;
	ctr_heap_free(ff->cif);
	ff->cif = NULL;
	ctr_heap_free(ff);	
}


ffi_type* ctr_internal_ffi_map_type(char* description) {
	if (strcmp(description, "void")==0) {
		return &ffi_type_void;
	} else if (strcmp(description, "uint")==0) {
		return &ffi_type_uint;
	} else if (strcmp(description, "int")==0) {
		return &ffi_type_sint;
	} else if (strcmp(description,"uint8_t")==0) {
		return &ffi_type_uint8;
	} else if (strcmp(description,"int8_t")==0) {
		return &ffi_type_sint8;
	} else if (strcmp(description,"uint16_t")==0) {
		return &ffi_type_uint16;
	} else if (strcmp(description,"int16_t")==0) {
		return &ffi_type_sint16;
	} else if (strcmp(description,"uint32_t")==0) {
		return &ffi_type_uint32;
	} else if (strcmp(description,"int32_t")==0) {
		return &ffi_type_sint32;
	} else if (strcmp(description,"uint64_t")==0) {
		return &ffi_type_uint64;
	} else if (strcmp(description,"int64_t")==0) {
		return &ffi_type_sint64;
	} else if (strcmp(description,"float")==0) {
		return &ffi_type_float;
	} else if (strcmp(description,"double")==0) {
		return &ffi_type_double;
	} else if (strcmp(description,"ushort")==0) {
		return &ffi_type_ushort;
	} else if (strcmp(description,"short")==0) {
		return &ffi_type_sshort;
	} else if (strcmp(description,"uchar")==0) {
		return &ffi_type_uchar;
	} else if (strcmp(description,"char")==0) {
		return &ffi_type_schar;
	} else if (strcmp(description,"pointer")==0) {
		return &ffi_type_pointer;
	} else if (strcmp(description,"ulong")==0) {
		return &ffi_type_ulong;
	} else if (strcmp(description,"long")==0) {
		return &ffi_type_slong;
	}
	return NULL;
}

ffi_type* ctr_internal_ffi_map_type_obj(ctr_object* obj) {
	ffi_type* result;
	if (obj->info.type == CTR_OBJECT_TYPE_OTSTRING) {
		char* description = ctr_heap_allocate_cstring(obj);
		result = ctr_internal_ffi_map_type(description);
		ctr_heap_free(description);
	} else {
		/* only a struct type made by Blob struct: */
		if (obj->info.type != CTR_OBJECT_TYPE_OTEX || obj->value.rvalue == NULL
			|| obj->value.rvalue->type != CTR_OBJECT_RESOURCE_FFI_STRUCT) return NULL;
		result = obj->value.rvalue->ptr;
	}
	return result;
}

/**
 * @def
 * [ Blob ] struct: [ List ]
 *
 * @test549
 */
ctr_object* ctr_blob_new_struct(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX);
	instance->link = myself;
	ctr_resource* buffer = ctr_heap_allocate(sizeof(ctr_resource));
	buffer->destructor = &ctr_blob_destructor;
	buffer->type = CTR_OBJECT_RESOURCE_FFI_STRUCT;
	ffi_type* cstruct = ctr_heap_allocate(sizeof(ffi_type));
	cstruct->type = FFI_TYPE_STRUCT;
	cstruct->alignment = 0;
	cstruct->size = 0;
	if (argumentList->object->info.type == CTR_OBJECT_TYPE_OTARRAY) {
		ctr_object* arr = argumentList->object;
		int nargs = arr->value.avalue->head - arr->value.avalue->tail;
		cstruct->elements = (ffi_type**) ctr_heap_allocate(sizeof(ffi_type*) * (nargs+1));
		int i;
		for (i = 0; i < nargs; i++) {
			cstruct->elements[i] = ctr_internal_ffi_map_type_obj(*(arr->value.avalue->elements + arr->value.avalue->tail + i));
			if (!cstruct->elements[i]) {
				ctr_heap_free(cstruct->elements);
				ctr_heap_free(cstruct);
				ctr_heap_free(buffer);
				instance->value.rvalue = NULL;
				ctr_error_text(CTR_SRV_ERR_UNABLE_MAP_STRUCT_FIELD);
				return CtrStdNil;
			}
		}
		cstruct->elements[i] = NULL;
	}
	buffer->ptr = cstruct;
	instance->value.rvalue = buffer;
	return instance;
}


ctr_object* ctr_blob_free_struct(ctr_object* myself, ctr_argument* argumentList) {
	/* only a struct type made by Blob struct: (any other blob was read as a struct) */
	if (myself->info.type != CTR_OBJECT_TYPE_OTEX || !myself->value.rvalue
		|| myself->value.rvalue->type != CTR_OBJECT_RESOURCE_FFI_STRUCT || !myself->value.rvalue->ptr) {
		ctr_error_text(CTR_SRV_ERR_NOT_STRUCT);
		return CtrStdNil;
	}
	ffi_type* cstruct = (ffi_type*) myself->value.rvalue->ptr;
	if (cstruct->elements) {
		ctr_heap_free(cstruct->elements);
		cstruct->elements = NULL; /* a second structfree freed them again */
	}
	return CtrStdNil;
}

void* ctr_internal_ffi_convert_value(ffi_type* type, ctr_object* obj) {
	//allocate for return type, must be at least ffi_arg
	ctr_size size = type->size;
	if (obj == NULL) {
		if (type->size < sizeof(ffi_arg)) {
			size = sizeof(ffi_arg); 
		}
	}
	void* ptr = ctr_heap_allocate(size);
	if (obj != NULL) {
		if (type == &ffi_type_uint8) {
			*((uint8_t*)ptr) = (uint8_t) ctr_tonum(obj);
		} else if (type == &ffi_type_sint8) {
			*((int8_t*)ptr) = (int8_t) ctr_tonum(obj);
		} else if (type == &ffi_type_uint16) {
			*((uint16_t*)ptr) = (uint16_t) ctr_tonum(obj);
		} else if (type == &ffi_type_sint16) {
			*((int16_t*)ptr) = (int16_t) ctr_tonum(obj);
		} else if (type == &ffi_type_uint32) {
			*((uint32_t*)ptr) = (uint32_t) ctr_tonum(obj);
		} else if (type == &ffi_type_sint32) {
			*((int32_t*)ptr) = (int32_t) ctr_tonum(obj);
		} else if (type == &ffi_type_uint64) {
			*((uint64_t*)ptr) = (uint64_t) ctr_tonum(obj);
		} else if (type == &ffi_type_sint64) {
			*((int64_t*)ptr) = (int64_t) ctr_tonum(obj);
		} else if (type == &ffi_type_float) {
			*((float*)ptr) = (float) ctr_tonum(obj);
		} else if (type == &ffi_type_double) {
			*((double*)ptr) = (double) ctr_tonum(obj);
		} else if (type == &ffi_type_uchar) {
			*((unsigned char*)ptr) = (unsigned char) ctr_tonum(obj);
		} else if (type == &ffi_type_schar) {
			*((char*)ptr) = (char) ctr_tonum(obj);
		} else if (type == &ffi_type_ushort) {
			*((unsigned short*)ptr) = (unsigned short) ctr_tonum(obj);
		} else if (type == &ffi_type_sshort) {
			*((short*)ptr) = (short) ctr_tonum(obj);
		} else if (type == &ffi_type_uint) {
			*((unsigned int*)ptr) = (unsigned int) ctr_tonum(obj);
		} else if (type == &ffi_type_sint) {
			*((int*)ptr) = (int) ctr_tonum(obj);
		} else if (type == &ffi_type_ulong) {
			*((unsigned long*)ptr) = (unsigned long) ctr_tonum(obj);
		} else if (type == &ffi_type_slong) {
			*((long*)ptr) = (long) ctr_tonum(obj);
		} else if (type == &ffi_type_pointer) {
			if (obj == CtrStdNil) {
				*((void**)ptr) = NULL;
			}
			else if (obj->link == CtrDataBlob && obj->info.type == CTR_OBJECT_TYPE_OTEX && obj->value.rvalue) {
				*((void**)ptr) = (void*) obj->value.rvalue->ptr;
			}
			else {
				ctr_error(CTR_SRV_ERR_FFI_POINTER_REQUIRES_BLOB, 0);
			}
		} else {
			/* a struct: only from a Blob with memory, any other object has no
			 * resource to copy from */
			if (obj->info.type != CTR_OBJECT_TYPE_OTEX || obj->value.rvalue == NULL || obj->value.rvalue->ptr == NULL) {
				ctr_error_text(CTR_SRV_ERR_FFI_STRUCT_REQUIRES_BLOB);
			} else {
				memcpy(ptr, obj->value.rvalue->ptr, type->size);
			}
		}
	}
	return ptr;
}

ctr_object* ctr_internal_ffi_convert_value_back(ffi_type* type, void* ptr) {
	ctr_object* result = CtrStdNil;
	if (type == &ffi_type_void) {
		result = CtrStdNil;
	} else if (type == &ffi_type_uint8) {
		result = ctr_build_number_from_float( (ctr_number) *((uint8_t*) ptr) );
	} else if (type == &ffi_type_sint8) {
		result = ctr_build_number_from_float( (ctr_number) *((int8_t*) ptr) );
	} else if (type == &ffi_type_uint16) {
		result = ctr_build_number_from_float( (ctr_number) *((uint16_t*) ptr) );
	} else if (type == &ffi_type_sint16) {
		result = ctr_build_number_from_float( (ctr_number) *((int16_t*) ptr) );
	} else if (type == &ffi_type_uint32) {
		result = ctr_build_number_from_float( (ctr_number) *((uint32_t*) ptr) );
	} else if (type == &ffi_type_sint32) {
		result = ctr_build_number_from_float( (ctr_number) *((int32_t*) ptr) );
	} else if (type == &ffi_type_uint64) {
		result = ctr_build_number_from_float( (ctr_number) *((uint64_t*) ptr) );
	} else if (type == &ffi_type_sint64) {
		result = ctr_build_number_from_float( (ctr_number) *((int64_t*) ptr) );
	} else if (type == &ffi_type_float) {
		result = ctr_build_number_from_float( (ctr_number) *((float*) ptr) );
	} else if (type == &ffi_type_double) {
		result = ctr_build_number_from_float( (ctr_number) *((double*) ptr) );
	} else if (type == &ffi_type_uchar) {
		result = ctr_build_number_from_float( (ctr_number) *((unsigned char*) ptr) );
	} else if (type == &ffi_type_schar) {
		result = ctr_build_number_from_float( (ctr_number) *((char*) ptr) );
	} else if (type == &ffi_type_ushort) {
		result = ctr_build_number_from_float( (ctr_number) *((unsigned short*) ptr) );
	} else if (type == &ffi_type_sshort) {
		result = ctr_build_number_from_float( (ctr_number) *((short*) ptr) );
	} else if (type == &ffi_type_uint) {
		result = ctr_build_number_from_float( (ctr_number) *((unsigned int*) ptr) );
	} else if (type == &ffi_type_sint) {
		result = ctr_build_number_from_float( (ctr_number) *((int*) ptr) );
	} else if (type == &ffi_type_ulong) {
		result = ctr_build_number_from_float( (ctr_number) *((unsigned long*) ptr) );
	} else if (type == &ffi_type_slong) {
		result = ctr_build_number_from_float( (ctr_number) *((long*) ptr) );
	} else if (type == &ffi_type_pointer) {
		ctr_object* instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX);
		instance->link = CtrDataBlob;
		ctr_resource* buffer = ctr_heap_allocate(sizeof(ctr_resource));
		buffer->ptr = *((void**)ptr);
		buffer->destructor = &ctr_blob_destructor;
		instance->value.rvalue = buffer;
		instance->info.sticky = 1;
		result = instance;
	}
	return result;
}

CtrFFI* ctr_internal_ffi_get(ctr_object* obj, ctr_object* property) {
	ctr_object* resource_holder = ctr_internal_object_find_property(
		obj,
		ctr_internal_cast2string( property ),
		0
	);
	if (!resource_holder) {
		return NULL;
	}
	ctr_resource* resource = resource_holder->value.rvalue;
	if (!resource) {
		return NULL;
	}
	CtrFFI* ff = (CtrFFI*) resource->ptr;
	return ff;
}

ctr_object* ctr_ffi_respond_to_and_and_and(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result;
	void* return_value;
	CtrFFI* ff = ctr_internal_ffi_get(myself, argumentList->object);
	if (!ff) {
		return ctr_error(CTR_SRV_ERR_UNABLE_FIND_FFI_PROPERTY, 0);
	}
	if (ff->nargs != 3) {
		return ctr_error(CTR_SRV_ERR_WRONG_NUMBER_PARAMETERS_FFI, 0);
	}
	void* values[3];
	values[0] = ctr_internal_ffi_convert_value(ff->args[0], argumentList->next->object);
	values[1] = ctr_internal_ffi_convert_value(ff->args[1], argumentList->next->next->object);
	values[2] = ctr_internal_ffi_convert_value(ff->args[2], argumentList->next->next->next->object);
	/* a conversion failed (like a String for a pointer): do not call C */
	if (CtrStdFlow) {
		ctr_heap_free(values[0]);
		ctr_heap_free(values[1]);
		ctr_heap_free(values[2]);
		return CtrStdNil;
	}
	return_value = ctr_internal_ffi_convert_value(ff->rtype, NULL);
	ffi_call(ff->cif, ff->symbol, return_value, values);
	result = ctr_internal_ffi_convert_value_back(ff->rtype, return_value);
	ctr_heap_free(values[0]);
	ctr_heap_free(values[1]);
	ctr_heap_free(values[2]);
	ctr_heap_free(return_value);
	return result;
}

ctr_object* ctr_ffi_respond_to_and_and(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result;
	void* return_value;
	CtrFFI* ff = ctr_internal_ffi_get(myself, argumentList->object);
	if (!ff) {
		return ctr_error(CTR_SRV_ERR_UNABLE_FIND_FFI_PROPERTY, 0);
	}
	if (ff->nargs != 2) {
		return ctr_error(CTR_SRV_ERR_WRONG_NUMBER_PARAMETERS_FFI, 0);
	}
	void* values[2];
	values[0] = ctr_internal_ffi_convert_value(ff->args[0], argumentList->next->object);
	values[1] = ctr_internal_ffi_convert_value(ff->args[1], argumentList->next->next->object);
	/* a conversion failed (like a String for a pointer): do not call C */
	if (CtrStdFlow) {
		ctr_heap_free(values[0]);
		ctr_heap_free(values[1]);
		return CtrStdNil;
	}
	return_value = ctr_internal_ffi_convert_value(ff->rtype, NULL);
	ffi_call(ff->cif, ff->symbol, return_value, values);
	result = ctr_internal_ffi_convert_value_back(ff->rtype, return_value);
	ctr_heap_free(values[0]);
	ctr_heap_free(values[1]);
	ctr_heap_free(return_value);
	return result;
}

ctr_object* ctr_ffi_respond_to_and(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result;
	ctr_object* arr;
	void* return_value;
	CtrFFI* ff = ctr_internal_ffi_get(myself, argumentList->object);
	if (!ff) {
		return ctr_error(CTR_SRV_ERR_UNABLE_FIND_FFI_PROPERTY, 0);
	}
	void* values[20];
	ctr_size n = 0;
	if (argumentList->next->object->info.type == CTR_OBJECT_TYPE_OTARRAY) {
		arr = argumentList->next->object;
		n = arr->value.avalue->head - arr->value.avalue->tail;
		if (n != (ctr_size) ff->nargs) {
			return ctr_error(CTR_SRV_ERR_WRONG_NUMBER_PARAMETERS_FFI, 0);
		}
		for(ctr_size i = 0; i<n; i++) {
			values[i] = ctr_internal_ffi_convert_value(ff->args[i], *(arr->value.avalue->elements + arr->value.avalue->tail + i));
		}
	} else {
		if (ff->nargs != 1) {
			return ctr_error(CTR_SRV_ERR_WRONG_NUMBER_PARAMETERS_FFI, 0);
		}
		values[0] = ctr_internal_ffi_convert_value(ff->args[0], argumentList->next->object);
		n = 1;
	}
	/* a conversion failed (like a String for a pointer): do not call C */
	if (CtrStdFlow) {
		for(ctr_size i = 0; i<n; i++) {
			ctr_heap_free(values[i]);
		}
		return CtrStdNil;
	}
	return_value = ctr_internal_ffi_convert_value(ff->rtype, NULL);
	ffi_call(ff->cif, ff->symbol, return_value, values);
	result = ctr_internal_ffi_convert_value_back(ff->rtype, return_value);
	for(ctr_size i = 0; i<n; i++) {
		ctr_heap_free(values[i]);
	}
	ctr_heap_free(return_value);
	return result;
}

ctr_object* ctr_ffi_apply(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_ffi_respond_to_and(myself, argumentList);
}

ctr_object* ctr_ffi_respond_to(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result;
	void* return_value;
	CtrFFI* ff = ctr_internal_ffi_get(myself, argumentList->object);
	if (!ff) {
		return ctr_error(CTR_SRV_ERR_UNABLE_FIND_FFI_PROPERTY, 0);
	}
	if (ff->nargs != 0) {
		return ctr_error(CTR_SRV_ERR_WRONG_NUMBER_PARAMETERS_FFI, 0);
	}
	return_value = ctr_internal_ffi_convert_value(ff->rtype, NULL);
	ffi_call(ff->cif, ff->symbol, return_value, NULL);
	result = ctr_internal_ffi_convert_value_back(ff->rtype, return_value);
	ctr_heap_free(return_value);
	return result;
}

/**
 * FFI creates objects in the world whose properties
 * contain function names and call definitions.
 * The generic methods are then used to map those properties
 * to messages.
 */
CtrFFI* CtrPreviousFFIEntry = NULL;
void ctr_internal_ffi(ctr_object* ffispec) {
	char* library_path;
	char* symbol_name;
	char* ffi_property_name;
	char* rtype_desc;
	CtrFFI* ff;
	ctr_object* arg1;
	ctr_object* arg2;
	ctr_object* arg3;
	ctr_object* arg4;
	ctr_object* arg5;
	ctr_object* arg6;
	ctr_object* arg7 = NULL;
	ctr_object* cif_resource_holder;
	ctr_resource* resource;
	// Check number of required arguments for FFI-binding
	ctr_object** spec = ffispec->value.avalue->elements + ffispec->value.avalue->tail;
	ctr_size nspec = ffispec->value.avalue->head - ffispec->value.avalue->tail;
	if (nspec < 6) {
		ctr_error(CTR_SRV_ERR_TOO_FEW_ARGUMENTS_CREATE,0);
		return;
	}
	// Load arguments	
	arg1 = spec[0];
	arg2 = spec[1];
	arg3 = spec[2];
	arg4 = spec[3];
	arg5 = spec[4];
	arg6 = spec[5];
	if (nspec == 7) {
		arg7 = spec[6];
	}
	// Create FFI entry
	ff = ctr_heap_allocate(sizeof(CtrFFI));
	if (!ff) {
		ctr_error(CTR_SRV_ERR_UNABLE_ALLOCATE_FFI_HANDLE, 0);
		return;
	}
	ff->cif = ctr_heap_allocate(sizeof(ffi_cif));
	ff->handle = NULL;
	// Load dynamic library
	if (arg1 == CtrStdNil) {
		if (CtrPreviousFFIEntry) {
			ff->handle = CtrPreviousFFIEntry->handle;
		} else {
			ctr_error(CTR_SRV_ERR_NO_FFI_HANDLE, 0);
			goto fail;
		}
	} else {
		library_path = ctr_heap_allocate_cstring(ctr_internal_cast2string(arg1));
		if (strcmp("@structtest", library_path)!=0) {
		ff->handle = dlopen(library_path, RTLD_NOW);
		ctr_heap_free(library_path);
		if ( !ff->handle ) {
			ctr_error_text(dlerror());
			goto fail;
		}
		} else {
			ctr_heap_free(library_path);
		}
	}
	// Obtain symbol reference
	if (arg2 == CtrStdNil) {
		if (CtrPreviousFFIEntry) {
			ff->symbol = CtrPreviousFFIEntry->symbol;
		} else {
			ctr_error(CTR_SRV_ERR_NO_FFI_SYMBOL, 0);
			goto fail;
		}
	} else {
		symbol_name = ctr_heap_allocate_cstring(ctr_internal_cast2string(arg2));
		if (strcmp("@structtest", symbol_name)==0) {
			ff->symbol = &ctr_internal_structtest;
			ctr_heap_free(symbol_name);
		} else {
			ff->symbol = dlsym( ff->handle, symbol_name );
			ctr_heap_free(symbol_name);
			if (!ff->symbol) {
				ctr_error_text(dlerror());
				goto fail;
			}
		}
	}
	// Build the argument list
	if (arg3->link != CtrStdArray) {
		ctr_error(CTR_SRV_ERR_NO_FFI_ARGUMENTS, 0);
		goto fail;
	}
	// Load the number of arguments
	ff->nargs = arg3->value.avalue->head - arg3->value.avalue->tail;
	//No more than 20 arguments are supported for an FFI binding
	if (ff->nargs > 20) {
		ctr_error(CTR_SRV_ERR_FFI_UP_20_ARGUMENTS, 0);
		goto fail;
	}
	for(int i = 0; i<ff->nargs; i++) {
		ff->args[i] = ctr_internal_ffi_map_type_obj(*(arg3->value.avalue->elements + arg3->value.avalue->tail + i));
		if (!ff->args[i]) {
			ctr_error(CTR_SRV_ERR_UNABLE_MAP_ARGUMENT_TYPE, 0);
			goto fail;
		}
		
	}
	// Build the return type
	rtype_desc = ctr_heap_allocate_cstring(ctr_internal_cast2string(arg4));
	ff->rtype = NULL;
	ff->rtype = ctr_internal_ffi_map_type(rtype_desc);
	ctr_heap_free(rtype_desc);
	
	if (!ff->rtype) {
		ctr_error(CTR_SRV_ERR_INVALID_FFI_RETURN_TYPE,0);
		goto fail;
	}
	ffi_status ok;
	if (arg7) {
		ok = ffi_prep_cif_var(ff->cif, FFI_DEFAULT_ABI, (int) arg7->value.nvalue, ff->nargs, ff->rtype, ff->args);
	} else {
		ok = ffi_prep_cif(ff->cif, FFI_DEFAULT_ABI, ff->nargs, ff->rtype, ff->args);
	}
	if (ok != FFI_OK) {
		ctr_error(CTR_SRV_ERR_INVALID_FFI_FUNCTION_SIGNATURE,0);
		goto fail;
	}
	// Create the owner object in the world
	if (arg5 == CtrStdNil) {
		if (CtrPreviousFFIEntry) {
			ff->owner = CtrPreviousFFIEntry->owner;
		} else {
			ctr_error(CTR_SRV_ERR_NO_FFI_BRIDGE_OBJECT,0);
			goto fail;
		}
	} else {
		ff->owner = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
		ff->owner->link = CtrFFIObjectBase;
		ctr_internal_object_add_property(
			CtrStdWorld,
			ctr_internal_cast2string(arg5),
			ff->owner,
			CTR_CATEGORY_PUBLIC_PROPERTY
		);
	}
	// Create the message bridge
	if (arg6 == CtrStdNil) {
		ctr_error(CTR_SRV_ERR_FFI_NO_MESSAGE_MAPPING,0);
		goto fail;
	}
	resource = ctr_heap_allocate(sizeof(ctr_resource));
	resource->ptr = ff;
	resource->type = 2;
	resource->destructor = &ctr_ffi_destructor;
	cif_resource_holder = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX);
	cif_resource_holder->value.rvalue = resource;
	ffi_property_name = ctr_heap_allocate_cstring(
		ctr_internal_cast2string(arg6)
	);
	ctr_internal_object_property(
		ff->owner,
		ffi_property_name,
		cif_resource_holder
	);
	ctr_heap_free(ffi_property_name);
	// Succesfully created FFI bridge, store this bridge in cache
	CtrPreviousFFIEntry = ff;
	return;
	fail:
	/* a failed binding: free what was allocated, close the library if it
	 * was opened for this binding (not when shared with the previous one) */
	if (ff->handle && arg1 != CtrStdNil) dlclose(ff->handle);
	ctr_heap_free(ff->cif);
	ctr_heap_free(ff);
}

/**
 * @def
 * [ Blob ] decode-base64: [ String ]
 *
 * @test723
 */
ctr_object* ctr_blob_frombase64_set(ctr_object* myself, ctr_argument* argumentList) {
	char* in;
	char* out;
	int outlen;
	int inlen;
	ctr_object* str;
	ctr_object* answer;
	ctr_resource* rbuffer;
	char* exact;
	str = ctr_internal_cast2string(argumentList->object);
	inlen = str->value.svalue->vlen;
	if (inlen==0) {
		exact = ctr_heap_allocate(0); /* empty input: empty blob (like Blob new: 0) */
	} else {
		in = ctr_heap_allocate_cstring(str);
		outlen = BASE64_DECODE_OUT_SIZE(inlen);
		out = ctr_heap_allocate(outlen);
		outlen = base64_decode(in, inlen, (unsigned char*) out);
		ctr_heap_free(in);
		if (outlen == 0) {
			ctr_heap_free(out);
			ctr_error_text(CTR_SRV_ERR_INVALID_BASE64_INPUT);
			return CtrStdNil;
		}
		// the blob length is the size of its memory block: allocate the
		// decoded size exactly (the estimate above can be 1 or 2 bytes larger)
		exact = ctr_heap_allocate(outlen);
		memcpy(exact, out, outlen);
		ctr_heap_free(out);
	}
	answer = ctr_blob_new(CtrDataBlob, NULL);
	rbuffer = answer->value.rvalue;
	rbuffer->ptr = exact;
	rbuffer->destructor = &ctr_blob_destructor;
	answer->info.sticky = 1; // like all blobs: memory is released with free
	return answer;
}

/**
 * @def
 * [ File ] blob
 *
 * @test721
 */
ctr_object* ctr_file_blob(ctr_object* myself, ctr_argument* argumentList) {
	//@todo share code with core/file
	ctr_object* path = ctr_internal_string_property(myself, "path");
	ctr_size fileLen;
	char* pathString;
	char *buffer;
	size_t bytesRead;
	FILE* f;
	int error_code;
	struct stat st;
	if (path == NULL) return CtrStdNil;
	pathString = ctr_heap_allocate_cstring( path );
	f = fopen(pathString, "rb");
	error_code = errno;
	ctr_heap_free( pathString );
	if (!f) {
		ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	if (fstat(fileno(f), &st) == 0 && S_ISDIR(st.st_mode)) {
		/* a directory: ftell would give LONG_MAX and the allocation would end the process */
		fclose(f);
		ctr_error( CTR_ERR_OPEN, EISDIR );
		return CtrStdNil;
	}
	fseek(f, 0, SEEK_END);
	fileLen=ftell(f);
	fseek(f, 0, SEEK_SET);
	/* exactly the file size: the size of the memory block is the length of the
	 * blob, one byte extra added a NUL to every copy (blob:) and base64-encode */
	buffer=(char *)ctr_heap_allocate(fileLen);
	if (!buffer){
		fprintf(stderr, CTR_ERR_OOM );
		fclose(f);exit(1);
	}
	bytesRead = fread(buffer, 1, fileLen, f);
	fclose(f);
	if (bytesRead != fileLen) {
		ctr_error( CTR_ERR_OPEN, error_code );
		ctr_heap_free( buffer );
		return CtrStdNil;
	}
	ctr_object* blob = ctr_blob_new(CtrDataBlob, NULL);
	ctr_resource* rbuffer = blob->value.rvalue;
	rbuffer->ptr = buffer;
	rbuffer->destructor = &ctr_blob_destructor;
	blob->info.sticky = 1; //@todo check if this is really needed
	return blob;
}

/**
 * @def
 * [ File ] blob: [ Blob ]
 *
 * @test720
 */
ctr_object* ctr_file_blob_write(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* blob = argumentList->object;
	ctr_object* path = ctr_internal_string_property(myself, "path");
	FILE* f;
	char* pathString;
	int error_code;
	if (path == NULL) return CtrStdNil;
	/* check the blob before opening (and truncating) the file: anything else
	 * than a blob with memory was read as a resource and crashed */
	if (!ctr_blob_memory(blob)) return CtrStdNil;
	pathString = ctr_heap_allocate_cstring( path ); /* like the other methods: no NUL bytes */
	f = fopen(pathString, "wb+");
	error_code = errno;
	ctr_heap_free( pathString );
	if (!f) {
		CtrStdFlow = ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	size_t s = ctr_heap_size(blob->value.rvalue->ptr);
	/* like write: a short write or an fclose error (full disk) is an error */
	size_t n = fwrite(blob->value.rvalue->ptr, sizeof(char), s, f);
	int failed = (n != s);
	error_code = errno;
	if (fclose(f) != 0 && !failed) {
		failed = 1;
		error_code = errno;
	}
	if (failed) {
		CtrStdFlow = ctr_error( CTR_ERR_UNABLE_WRITE, error_code );
		return CtrStdNil;
	}
	return myself;
}

/**
 * @def
 * [ Blob ] base64-encode
 *
 * @test722
 */
ctr_object* ctr_blob_base64(ctr_object* myself, ctr_argument* argumentList) {
	size_t s;
	ctr_object* answer;
	char* buf = ctr_blob_memory(myself);
	if (!buf) return CtrStdNil;
	s = ctr_heap_size(buf);
	size_t outlen = BASE64_ENCODE_OUT_SIZE(s);
	char* out = (char*) ctr_heap_allocate(outlen);
	outlen = base64_encode((unsigned char*)buf, s, out);
	answer = ctr_build_string_from_cstring(out);
	ctr_heap_free(out);
	return answer;
}

size_t ctr_internal_blob_xor(char* buffer1, char* buffer2, size_t len) {
	size_t i;
	for(i = 0; i<len; i++) {
		buffer1[i] ^= buffer2[i];
	}
	return i;
}

/**
 * @def
 * [ Blob ] ^ [ Blob ]
 *
 * @test727
 */
ctr_object* ctr_blob_xor(ctr_object* myself, ctr_argument* argumentList) {
	char* buffer1;
	char* buffer2;
	size_t n1, n2, n;
	size_t i;
	i = 0;
	ctr_object* bufferObject1 = myself;
	ctr_object* bufferObject2 = argumentList->object;
	if (!ctr_accept(bufferObject2, CtrDataBlob)) {
		ctr_error(CTR_SRV_ERR_ONLY_BLOBS_ALLOWED, 0); //@todo localize error message
		return CtrStdNil;
	}
	if (bufferObject1->value.rvalue->ptr && bufferObject2->value.rvalue->ptr) {
		buffer1 = (char*) bufferObject1->value.rvalue->ptr;
		buffer2 = (char*) bufferObject2->value.rvalue->ptr;
		n1 = ctr_heap_size(buffer1);
		n2 = ctr_heap_size(buffer2);
		n = (n1 < n2) ? n1 : n2;
		i = ctr_internal_blob_xor(buffer1, buffer2, n);
	}
	return ctr_build_number_from_float( (double_t) i );
}

void begin_ffi() {
	CtrDataBlob = ctr_blob_new(CtrStdObject, NULL);
	CtrDataBlob->link = CtrStdObject;
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_NEW ), &ctr_blob_new);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_NEW_SET ), &ctr_blob_new_set);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_STRING ), &ctr_blob_tostring);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_BYTES_SET ), &ctr_blob_fill);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_UTF8_SET ), &ctr_blob_utf8_set);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_NEW_TYPE_SET ), &ctr_blob_new_set_type);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_DEREF ), &ctr_blob_deref);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_FREE ), &ctr_blob_free);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_STRUCT_SET ), &ctr_blob_new_struct);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_FREE_STRUCT ), &ctr_blob_free_struct);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_FROM_LENGTH ), &ctr_blob_read);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_LENGTH ), &ctr_blob_size);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_WIPE ), &ctr_blob_wipe);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_DECODE_SET ), &ctr_blob_decode);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_BASE64_ENCODE ), &ctr_blob_base64);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_BASE64_DECODE_SET ), &ctr_blob_frombase64_set);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( CTR_DICT_BLOB_RANDOM ), &ctr_blob_randombuf);
	ctr_internal_create_func(CtrDataBlob, CTR_STRINGOBJ( "^" ), &ctr_blob_xor );
	CtrFFIObjectBase = ctr_ffi_object_new(CtrStdObject, NULL);
	CtrFFIObjectBase->link = CtrStdObject;
	ctr_internal_create_func(CtrFFIObjectBase, CTR_STRINGOBJ( CTR_DICT_MESSAGEARGS ), &ctr_ffi_apply );
	ctr_internal_create_func(CtrFFIObjectBase, CTR_STRINGOBJ( CTR_DICT_RESPOND_TO ), &ctr_ffi_respond_to );
	ctr_internal_create_func(CtrFFIObjectBase, CTR_STRINGOBJ( CTR_DICT_RESPOND_TO_AND ), &ctr_ffi_respond_to_and );
	ctr_internal_create_func(CtrFFIObjectBase, CTR_STRINGOBJ( CTR_DICT_RESPOND_TO_AND_AND ), &ctr_ffi_respond_to_and_and );
	ctr_internal_create_func(CtrFFIObjectBase, CTR_STRINGOBJ( CTR_DICT_RESPOND_TO_AND_AND_AND ), &ctr_ffi_respond_to_and_and_and );
	ctr_internal_object_add_property(CtrStdWorld, CTR_STRINGOBJ(CTR_DICT_BLOB_OBJECT), CtrDataBlob, CTR_CATEGORY_PUBLIC_PROPERTY);
	//prevent from gc'ed
	ctr_internal_object_add_property(CtrStdWorld, CTR_STRINGOBJ("_FFI"), CtrFFIObjectBase, CTR_CATEGORY_PUBLIC_PROPERTY);
	ctr_internal_create_func(CtrStdFile, CTR_STRINGOBJ( CTR_DICT_BLOB ), &ctr_file_blob );
	ctr_internal_create_func(CtrStdFile, CTR_STRINGOBJ( CTR_DICT_BLOB_SET ), &ctr_file_blob_write );
}
