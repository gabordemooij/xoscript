#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "jsmn/jsmn.h"
#include <server.h>
#include <srv_msg.h>
#include "../../xo.h"



/**
 * [String] escape: '\n'.
 *
 * Escapes the specified ASCII character in a string.
 * If the character is a control character, the well known
 * C-based character substitute will be used.
 */
/* limitation (by choice): control characters other than \n \b \r \t \f
 * are not escaped (\u00XX), so such a string gives invalid JSON; this is
 * not changed either, \u escapes are not used (see unescape below) */
ctr_object* ctr_string_escape(ctr_object* myself)  {
	char* characters = "\"\n\b\r\t\f\\";
	char* descriptions = "\"nbrtf\\";
	ctr_object* newString = NULL;
	char* str = myself->value.svalue->value;
	long  len = myself->value.svalue->vlen;
	char* tstr;
	long i=0;
	long k=0;
	ctr_size q = 0;
	ctr_size numOfCharacters = 0;
	long tlen = 0;
	char character;
	char escaped;
	long tag_len = 0;
	numOfCharacters =strlen(characters);
	if (numOfCharacters < 1) {
		return myself;
	}
	for (q = 0; q < numOfCharacters; q ++) {
		character = characters[q];
		for(i =0; i < len; i++) {
			char c = str[i];
			if (c == character) {
				tag_len += 1;
			}
		}
	}
	tlen = len + tag_len;
	tstr = ctr_heap_allocate( tlen * sizeof( char ) );
	for(i = 0; i < len; i++) {
		if (str[i] == 0) {
			tstr[k++] = '?'; // filter 0 bytes
			continue;
		}
		char c = str[i];
		escaped = 0;
		for (q = 0; q < numOfCharacters; q ++) {
			character = characters[q];
			if (c == character) {
				tstr[k++] = '\\';
				tstr[k++] = descriptions[q];
				escaped = 1;
				break;
			}
		}
		if (!escaped) {
			tstr[k++] = str[i];
		}
	}
	newString = ctr_build_string(tstr, tlen);
	ctr_heap_free( tstr );
	return newString;
}


/**
 * [String] unescape: '\n'.
 *
 * 'UnEscapes' the specified ASCII character in a string.
 */
/* limitation (by choice): \uXXXX and \/ are not decoded, they stay as text.
 * This will not be changed: some languages (PHP, Python) needlessly escape
 * non-ASCII characters as \uXXXX by default, JSON can simply contain UTF-8
 * characters; producers should send UTF-8 instead of \u escapes. */
ctr_object* ctr_string_unescape(ctr_object* myself )  {
	ctr_object* newString = NULL;
	char* characters = "\"\n\b\r\t\f\\";
	char* descriptions = "\"nbrtf\\";
	char* str = myself->value.svalue->value;
	long  len = myself->value.svalue->vlen;
	char* tstr;
	ctr_size numOfCharacters;
	char unescaped;
	ctr_size q;
	long i=0;
	long k=0;
	numOfCharacters = strlen(characters);
	tstr = ctr_heap_allocate( len );
	for(i = 0; i < len; i++) {
		if (str[i] == 0) {
			tstr[k++] = '?'; // filter 0 bytes
			continue;
		}
		unescaped = 0;
		for (q = 0; q < numOfCharacters; q ++) {
			if (i<len-1 && str[i] == '\\' && str[i+1] == descriptions[q]) {
				tstr[k++]=characters[q];
				i++;
				unescaped = 1;
				break;
			}
		}
		if (unescaped == 0) {
			tstr[k++] = str[i];
		}
	}
	newString = ctr_build_string(tstr, k);
	ctr_heap_free( tstr );
	return newString;
}

ctr_object* ctr_json_new(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* jsonInstance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	jsonInstance->link = myself;
	return jsonInstance;
}

/**
 * @internal
 */
/* deeper nesting gives an error: the parser and jsonify recurse once per level,
 * deeply nested input (from a client) overflowed the C stack */
#define CTR_JSON_MAX_DEPTH 100

/* a JSON number: strtod has to consume the whole token */
static int ctr_json_is_number(const char* p, int len) {
	char* copy = ctr_heap_allocate(len + 1);
	char* end;
	memcpy(copy, p, len);
	double d = strtod(copy, &end);
	/* out of range (like 1e309) became infinity: not a number JSON can hold */
	int ok = (end == copy + len) && isfinite(d);
	ctr_heap_free(copy);
	return ok;
}

ctr_object* ctr_jsmn_dump(char* data, ctr_size len, int depth, jsmntok_t** tt, jsmntok_t* end) {
	ctr_object* answer;
	ctr_argument* a;
	ctr_argument* b;
	char c;
	a = NULL;
	b = NULL;
	int i;
	jsmntok_t* t;
	/* len is computed once by the caller: strlen for every token made parsing
	 * quadratic (a 2 MB request took about half a minute) */
	if (CtrStdFlow != NULL) {
		return CtrStdNil;
	}
	if (tt == NULL || *tt == NULL || *tt >= end) {
		CtrStdFlow = ctr_error(CTR_SRV_JSON_ERR_INVALID, 0);
		return CtrStdNil;
	}
	t = *tt;
	if (t->start < 0 || t->end < 0 || t->start > t->end || t->start >= len || t->end > len) {
		CtrStdFlow = ctr_error(CTR_SRV_JSON_ERR_INVALID, 0);
		return CtrStdNil;
	}
	if (t->type == JSMN_STRING) {
		answer = ctr_build_string( (data + t->start), (t->end - t->start) );
		answer = ctr_string_unescape( answer );
		(*tt)++;
	}
	else if (t->type == JSMN_PRIMITIVE ) {
		/* the whole token must match: checking only the first character
		 * accepted {"a": tomato} as true and nulx as null */
		char* p = data + t->start;
		int tl = t->end - t->start;
		c = *p;
		if ( tl == 4 && memcmp(p, "true", 4) == 0 ) {
			answer = ctr_build_bool( 1 );
		} else if ( tl == 5 && memcmp(p, "false", 5) == 0 ) {
			answer = ctr_build_bool( 0 );
		} else if ( tl == 4 && memcmp(p, "null", 4) == 0 ) {
			answer = ctr_build_nil();
		} else if ( ( c == '-' || ( c >= '0' && c <= '9' ) ) && ctr_json_is_number(p, tl) ) {
			answer = ctr_string_to_number(ctr_build_string(p, tl), NULL);
		} else {
			CtrStdFlow = ctr_error(CTR_SRV_JSON_ERR_INVALID, 0);
			return CtrStdNil;
		}
		(*tt)++;
	}
	else if (t->type == JSMN_ARRAY) {
		if (depth >= CTR_JSON_MAX_DEPTH) {
			CtrStdFlow = ctr_error_text(CTR_SRV_ERR_JSON_NESTED_TOO_DEEPLY);
			return CtrStdNil;
		}
		a = ctr_heap_allocate( sizeof(ctr_argument) );
		a->next = NULL;
		answer = ctr_array_new( CtrStdArray, NULL );
		*(tt)+=1;
		for(i = 0; i<t->size; i++ ) {
			ctr_object* element = ctr_jsmn_dump(data, len, depth + 1, tt, end);
			if (CtrStdFlow != NULL) break;
			a->object = element;
			ctr_array_push( answer, a );
		}
		ctr_heap_free(a);
	}
	else if (t->type == JSMN_OBJECT ) {
		if (depth >= CTR_JSON_MAX_DEPTH) {
			CtrStdFlow = ctr_error_text(CTR_SRV_ERR_JSON_NESTED_TOO_DEEPLY);
			return CtrStdNil;
		}
		a = ctr_heap_allocate( sizeof(ctr_argument) );
		b = ctr_heap_allocate( sizeof(ctr_argument) );
		a->next = b;
		b->next = NULL;
		answer = ctr_map_new( CtrStdMap, NULL );
		(*tt)++;
		for (i = 0; i<(t->size); i+=1) {
			ctr_object* property = ctr_jsmn_dump(data, len, depth + 1, tt, end);
			if (CtrStdFlow != NULL) break;
			ctr_object* value = ctr_jsmn_dump(data, len, depth + 1, tt, end);
			if (CtrStdFlow != NULL) break;
			a->object = value;
			b->object = property;
			a->next = b;
			b->next = NULL;
			ctr_map_put( answer, a );
		}
		ctr_heap_free(a);
		ctr_heap_free(b);
	}
	else {
		CtrStdFlow = ctr_error(CTR_SRV_JSON_ERR_INVALID, 0);
		answer = CtrStdNil;
	}
	return answer;
}

/**
 * @def
 * [ JSON ] object: [ String ]
 *
 * @test703
 */
ctr_object* ctr_json_parse(ctr_object* myself, ctr_argument* argumentList) {
	char* jsonString = ctr_heap_allocate_cstring(
		ctr_internal_cast2string( argumentList->object )
	);
	ctr_size size;
	jsmn_parser jsmn;
	jsmn_parser jsmn2;
	ctr_object* answer;
	jsmntok_t* t;
	jsmntok_t* ot;
	int r;
	int s;
	jsmn_init(&jsmn);
	s = jsmn_parse(&jsmn, jsonString, strlen(jsonString), NULL, 0);
	if ( s <= 0 ) {
		ctr_heap_free( jsonString );
		CtrStdFlow = ctr_error(CTR_SRV_JSON_ERR_INVALID, 0);
		return CtrStdNil;
	}
	size = (ctr_size) s;
	t = (jsmntok_t*) ctr_heap_allocate( sizeof(jsmntok_t) * size );
	ot = t;
	jsmn_init(&jsmn2);
	r = jsmn_parse(&jsmn2, jsonString, strlen(jsonString), t, size);
	/* r < 0 first: compared with the unsigned size a negative error code passed */
	if (r < 0 || (ctr_size) r < size || t[0].type != JSMN_OBJECT) {
		ctr_heap_free( t );
		ctr_heap_free( jsonString );
		CtrStdFlow = ctr_error(CTR_SRV_JSON_ERR_INVALID, 0);
		return CtrStdNil;
	}
	answer = ctr_jsmn_dump(jsonString, (ctr_size) strlen(jsonString), 0, &t, ot + size);
	/* everything must belong to the object: trailing garbage was ignored */
	if (CtrStdFlow == NULL && t != ot + size) {
		CtrStdFlow = ctr_error(CTR_SRV_JSON_ERR_INVALID, 0);
		answer = CtrStdNil;
	}
	ctr_heap_free( ot );
	ctr_heap_free( jsonString );
	return answer;
}

ctr_object* ctr_json_jsonify(ctr_object* myself, ctr_argument* argumentList);

/* nesting depth of jsonify: a list or dict that contains itself recursed forever */
static int ctr_json_depth = 0;

/* Int64 and Moment are resources without properties, they became {}: write
 * Int64 as a string with its exact digits (a JSON number is read back as a
 * float and loses digits beyond 2^53) and Moment as a string with its
 * iso-datetime (in its zone), answers 1 if v was such a resource */
static int ctr_json_append_resource(ctr_object* v, ctr_object* string, ctr_argument* a) {
	ctr_object* iso;
	if (v->info.type != CTR_OBJECT_TYPE_OTEX || v->value.rvalue == NULL) return 0;
	if (v->value.rvalue->type == CTR_OBJECT_RESOURCE_INT64) {
		iso = ctr_int64_to_string( v, NULL );
	} else if (v->value.rvalue->type == CTR_OBJECT_RESOURCE_TIME) {
		iso = ctr_clock_to_iso_string( v, NULL );
	} else {
		return 0;
	}
	if (iso->info.type != CTR_OBJECT_TYPE_OTSTRING) return 1; /* error is set */
	a->object = ctr_build_string_from_cstring( "\"" );
	ctr_string_append( string, a );
	a->object = ctr_string_escape( iso );
	ctr_string_append( string, a );
	a->object = ctr_build_string_from_cstring( "\"" );
	ctr_string_append( string, a );
	return 1;
}

void ctr_json_jsonify_array(ctr_object* myself, ctr_object* array, ctr_object*  string, ctr_argument* newArgumentList) {
	int i;
	ctr_object* arrayElement;
	if (ctr_json_depth >= CTR_JSON_MAX_DEPTH) {
		if (!CtrStdFlow) CtrStdFlow = ctr_error_text(CTR_SRV_ERR_JSON_NESTED_TOO_DEEPLY);
		return;
	}
	ctr_json_depth++;
	newArgumentList->object = ctr_build_string_from_cstring( "[" );
	ctr_string_append( string, newArgumentList );
	for(i=array->value.avalue->tail; i<array->value.avalue->head; i++) {
		if (CtrStdFlow) break;
		if ( i > array->value.avalue->tail ) {
			newArgumentList->object = ctr_build_string_from_cstring( "," );
			ctr_string_append( string, newArgumentList );
		}
		arrayElement = *( array->value.avalue->elements + i );
		if ( arrayElement->info.type == CTR_OBJECT_TYPE_OTBOOL && arrayElement->value.bvalue == 1) {
			newArgumentList->object = ctr_build_string_from_cstring( "true" );
			ctr_string_append( string, newArgumentList );
		}
		else if ( arrayElement->info.type == CTR_OBJECT_TYPE_OTBOOL && arrayElement->value.bvalue == 0) {
			newArgumentList->object = ctr_build_string_from_cstring( "false" );
			ctr_string_append( string, newArgumentList );
		}
		else if ( arrayElement->info.type == CTR_OBJECT_TYPE_OTNIL ) {
			newArgumentList->object = ctr_build_string_from_cstring( "null" );
			ctr_string_append( string, newArgumentList );
		}
		else if ( arrayElement->info.type == CTR_OBJECT_TYPE_OTNUMBER ) {
			/* JSON has no infinity or NaN: inf or nan was written, invalid JSON */
			if (!isfinite(arrayElement->value.nvalue)) {
				CtrStdFlow = ctr_error_text(CTR_SRV_ERR_NUMBER_CANNOT_REPRESENTED_JSON);
				break;
			}
			/* plain: without the qualifier (3 km became the invalid JSON 3 km) */
			newArgumentList->object = ctr_number_to_string_flat( arrayElement, NULL );
			ctr_string_append( string, newArgumentList );
		}
		else if ( arrayElement->info.type == CTR_OBJECT_TYPE_OTSTRING ) {
			newArgumentList->object = ctr_build_string_from_cstring( "\"" );
			ctr_string_append( string, newArgumentList );
			newArgumentList->object = ctr_string_escape( arrayElement );
			ctr_string_append( string, newArgumentList );
			newArgumentList->object = ctr_build_string_from_cstring( "\"" );
			ctr_string_append( string, newArgumentList );
		}
		else if ( arrayElement->info.type == CTR_OBJECT_TYPE_OTARRAY ) {
			ctr_json_jsonify_array(myself, arrayElement, string, newArgumentList);
		}
		else if ( ctr_json_append_resource( arrayElement, string, newArgumentList ) ) {
			/* Int64 or Moment, written */
		} 
		else {
			newArgumentList->object = arrayElement;
			newArgumentList->object = ctr_json_jsonify( myself, newArgumentList );
			if (CtrStdFlow) break; /* appending the None would replace the error */
			ctr_string_append( string, newArgumentList );
		}
	}
	newArgumentList->object = ctr_build_string_from_cstring( "]" );
	ctr_string_append( string, newArgumentList );
	ctr_json_depth--;
}

/**
 * @def
 * [ JSON ] jsonify: [ Object ]
 *
 * @test702
 */
ctr_object* ctr_json_jsonify(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object*  string;
	ctr_object*  keys;
	ctr_object*  values;
	ctr_object*  pin_keys;
	ctr_object*  pin_values;
	ctr_object*  k;
	ctr_object*  v;
	ctr_size     i;
	ctr_size     count;
	ctr_argument* newArgumentList;
	if ( argumentList->object->info.type == CTR_OBJECT_TYPE_OTARRAY ) {
		newArgumentList = ctr_heap_allocate( sizeof( ctr_argument ) );
		string = ctr_build_string_from_cstring( "" );
		/* pinned while it is built: a Moment (its zone) can run code */
		ctr_object* pin_string = ctr_gc_internal_pin( string );
		ctr_json_jsonify_array(myself, argumentList->object, string, newArgumentList);
		ctr_gc_internal_unpin( pin_string );
		ctr_heap_free( newArgumentList );
		return string;
	}
	if (ctr_json_depth >= CTR_JSON_MAX_DEPTH) {
		if (!CtrStdFlow) CtrStdFlow = ctr_error_text(CTR_SRV_ERR_JSON_NESTED_TOO_DEEPLY);
		return CtrStdNil;
	}
	ctr_json_depth++;
	newArgumentList = ctr_heap_allocate( sizeof( ctr_argument ) );
	string  = ctr_build_string_from_cstring( "{" );
	ctr_object* pin_string = ctr_gc_internal_pin( string );
	/* snapshot (same order): appending a number cast it to a string, that could
	 * run code (Number on: string do:) that changes the dict, walking the dict
	 * itself then read freed items (numbers are now written plain, kept as a defense) */
	keys = ctr_map_keys( argumentList->object, argumentList );
	pin_keys = ctr_gc_internal_pin( keys );
	values = ctr_map_values( argumentList->object, argumentList );
	pin_values = ctr_gc_internal_pin( values );
	count = values->value.avalue->head - values->value.avalue->tail;
	for( i = 0; i < count; i++ ) {
		k = keys->value.avalue->elements[keys->value.avalue->tail + i];
		v = values->value.avalue->elements[values->value.avalue->tail + i];
		if (CtrStdFlow) break;
		/* the key always as a quoted string: dict keys are strings, the old
		 * branches for other key types wrote the value or an unquoted key */
		newArgumentList->object = ctr_build_string_from_cstring( "\"" );
		ctr_string_append( string, newArgumentList );
		newArgumentList->object = ctr_string_escape( ctr_internal_cast2string( k ) );
		ctr_string_append( string, newArgumentList );
		newArgumentList->object = ctr_build_string_from_cstring( "\"" );
		ctr_string_append( string, newArgumentList );
		newArgumentList->object = ctr_build_string_from_cstring( ":" );
		ctr_string_append( string, newArgumentList );
		if ( v->info.type == CTR_OBJECT_TYPE_OTBOOL && v->value.bvalue == 1) {
			newArgumentList->object = ctr_build_string_from_cstring( "true" );
			ctr_string_append( string, newArgumentList );
		}
		else if ( v->info.type == CTR_OBJECT_TYPE_OTBOOL && v->value.bvalue == 0) {
			newArgumentList->object = ctr_build_string_from_cstring( "false" );
			ctr_string_append( string, newArgumentList );
		}
		else if ( v->info.type == CTR_OBJECT_TYPE_OTNIL ) {
			newArgumentList->object = ctr_build_string_from_cstring( "null" );
			ctr_string_append( string, newArgumentList );
		}
		else if ( v->info.type == CTR_OBJECT_TYPE_OTNUMBER ) {
			/* JSON has no infinity or NaN: inf or nan was written, invalid JSON */
			if (!isfinite(v->value.nvalue)) {
				CtrStdFlow = ctr_error_text(CTR_SRV_ERR_NUMBER_CANNOT_REPRESENTED_JSON);
				break;
			}
			/* plain: without the qualifier (3 km became the invalid JSON 3 km) */
			newArgumentList->object = ctr_number_to_string_flat( v, NULL );
			ctr_string_append( string, newArgumentList );
		}
		else if ( v->info.type == CTR_OBJECT_TYPE_OTSTRING ) {
			newArgumentList->object = ctr_build_string_from_cstring( "\"" );
			ctr_string_append( string, newArgumentList );
			newArgumentList->object = ctr_string_escape( v );
			ctr_string_append( string, newArgumentList );
			newArgumentList->object = ctr_build_string_from_cstring( "\"" );
			ctr_string_append( string, newArgumentList );
		}
		else if ( v->info.type == CTR_OBJECT_TYPE_OTARRAY ) {
			ctr_json_jsonify_array(myself, v, string, newArgumentList);
		}
		else if ( ctr_json_append_resource( v, string, newArgumentList ) ) {
			/* Int64 or Moment, written */
		}
		else {
			newArgumentList->object = v;
			newArgumentList->object = ctr_json_jsonify( myself, newArgumentList );
			if (CtrStdFlow) break; /* appending the None would replace the error */
			ctr_string_append( string, newArgumentList );
		}
		if ( i + 1 < count ) {
			newArgumentList->object = ctr_build_string_from_cstring( ", " );
			ctr_string_append( string, newArgumentList );
		}
	}
	ctr_gc_internal_unpin( pin_keys );
	ctr_gc_internal_unpin( pin_values );
	newArgumentList->object = ctr_build_string_from_cstring( "}" );
	ctr_string_append( string, newArgumentList );
	ctr_gc_internal_unpin( pin_string );
	ctr_heap_free( newArgumentList );
	ctr_json_depth--;
	return string;
}

void begin_json(){
	ctr_object* jsonObject = ctr_json_new(CtrStdObject, NULL);
	ctr_internal_create_func(jsonObject, CTR_STRINGOBJ( CTR_DICT_OBJECT_FROM_SET ), &ctr_json_parse );
	ctr_internal_create_func(jsonObject, CTR_STRINGOBJ( CTR_DICT_JSONIFY ), &ctr_json_jsonify );
	ctr_internal_object_add_property(CtrStdWorld, CTR_STRINGOBJ( CTR_DICT_JSON_OBJECT ), jsonObject, CTR_CATEGORY_PUBLIC_PROPERTY);
}
