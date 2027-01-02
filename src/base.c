#include "xo.h"
#include <limits.h>

ctr_size ctr_program_length;
uint64_t ctr_cwlk_subprogram;
int ctr_in_message;

/**
 * @def
 * None
 *
 * @test376
 */

ctr_object* ctr_build_nil(void) {
	return CtrStdNil;
}

ctr_object* ctr_nil_new(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* nilObject = ctr_build_nil();
	nilObject->link = myself;
	return nilObject;
}

/**
 * @def
 * [ None ] None?
 *
 * @test377
 */
ctr_object* ctr_nil_is_nil(ctr_object* myself, ctr_argument* argumentList) {
	return CtrStdBoolTrue;
}

/**
 * @def
 * [ None ] string
 *
 * @test378
 */
ctr_object* ctr_nil_to_string(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_string_from_cstring( CTR_DICT_NIL_OBJECT );
}

/**
 * @def
 * [ None ] else: [ Object ]
 *
 * @test379
 */
ctr_object* ctr_nil_else_set(ctr_object* myself, ctr_argument* argumentList) {
	return argumentList->object;
}

/**
 * @def
 * [ None ] number
 *
 * @test380
 */
ctr_object* ctr_nil_to_number(ctr_object* myself, ctr_argument* ctr_argumentList) {
	return ctr_build_number_from_float(0);
}

/**
 * @def
 * [ None ] boolean
 *
 * @test381
 */
ctr_object* ctr_nil_to_boolean(ctr_object* myself, ctr_argument* ctr_argumentList) {
	return CtrStdBoolFalse;
}

/**
 * @def
 * Object
 *
 * @test382
 */
ctr_object* ctr_object_make(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* objectInstance = NULL;
	objectInstance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	objectInstance->link = myself;
	return objectInstance;
}

/**
 * @def
 * [ Object ] type
 *
 * @test383
 */
ctr_object* ctr_object_type(ctr_object* myself, ctr_argument* argumentList) {
	switch(myself->info.type){
		case CTR_OBJECT_TYPE_OTNIL:
			return ctr_build_string_from_cstring( CTR_DICT_NIL_OBJECT );
		case CTR_OBJECT_TYPE_OTBOOL:
			return ctr_build_string_from_cstring( CTR_DICT_BOOLEAN_OBJECT );
		case CTR_OBJECT_TYPE_OTNUMBER:
			return ctr_build_string_from_cstring( CTR_DICT_NUMBER_OBJECT );
		case CTR_OBJECT_TYPE_OTSTRING:
			return ctr_build_string_from_cstring( CTR_DICT_STRING_OBJECT );
		case CTR_OBJECT_TYPE_OTBLOCK:
		case CTR_OBJECT_TYPE_OTNATFUNC:
			return ctr_build_string_from_cstring( CTR_DICT_FUNCTION_OBJECT );
		default:
			return ctr_build_string_from_cstring( CTR_DICT_OBJECT_OBJECT );
	}
}

/**
 * @def
 * [ Object ] address
 *
 * @test738
 */
ctr_object* ctr_object_address(ctr_object* myself, ctr_argument* argumentList) {
	char buf[40];
#ifdef OpenIndiana
	/* the %p of illumos writes no 0x */
	snprintf(buf, 40, "0x%" PRIxPTR, (uintptr_t)myself);
#else
	snprintf(buf, 40, "%p", (void*)myself);
#endif
	return ctr_build_string_from_cstring(buf);
}

/**
 * @def
 * [ Object ] code.
 *
 * @test384
 */
ctr_object* ctr_object_to_code(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument* newArgumentList;
	ctr_object* string = ctr_build_empty_string();
	newArgumentList = ctr_heap_allocate( sizeof( ctr_argument ) );
	newArgumentList->object = ctr_build_string_from_cstring( CTR_DICT_PAREN_OPEN );
	string = ctr_string_append( string, newArgumentList );
	newArgumentList->object = myself;
	string = ctr_string_append( string, newArgumentList );
	newArgumentList->object = ctr_build_string_from_cstring( CTR_DICT_PAREN_CLOSE );
	string = ctr_string_append( string, newArgumentList );
	ctr_heap_free(newArgumentList);
	return string;
}

/**
 * @def
 * [ Object ] string
 *
 * @test385
 */
ctr_object* ctr_object_to_string( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_build_string_from_cstring( CTR_DICT_OBJECT_OBJECT );
}

/**
 * @def
 * [ Object ] number
 *
 * @test386
 */
ctr_object* ctr_object_to_number(ctr_object* myself, ctr_argument* ctr_argumentList) {
	return ctr_build_number_from_float(1);
}

/**
 * @def
 * [ Object ] boolean
 *
 * @test387
 */
ctr_object* ctr_object_to_boolean(ctr_object* myself, ctr_argument* ctr_argumentList) {
	return CtrStdBoolTrue;
}

/**
 * @def
 * [ Object ] equals: [ Object ]
 *
 * @test388
 */
ctr_object* ctr_object_equals(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherObject = argumentList->object;
	if (otherObject == myself) return CtrStdBoolTrue;
	return CtrStdBoolFalse;
}

/**
 * @def
 * [ Object ] !=: [ Object ]
 *
 * @test389
 */
ctr_object* ctr_object_unequals(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherObject = argumentList->object;
	if (otherObject != myself) return CtrStdBoolTrue;
	return CtrStdBoolFalse;
}

/**
 * @def
 * [ Object ] myself
 *
 * @test390
 */
ctr_object* ctr_object_myself(ctr_object* myself, ctr_argument* argumentList) {
	return myself;
}

/**
 * @def
 * [ Object ] prototype
 *
 * @test740
 */
ctr_object* ctr_object_parent(ctr_object* myself, ctr_argument* argumentList) {
	if (!myself->link) return CtrStdObject; //only root has link NULL
	return myself->link;
}

/**
 * @def
 * [ Object ] recursive
 *
 * @test391
 */
ctr_object* ctr_object_recursion(ctr_object* myself, ctr_argument* argumentList) {
	ctr_internal_recursion = myself;
	return myself;
}

/**
 * @def
 * [ Object ] do
 *
 * @test392
 */
ctr_object* ctr_object_do( ctr_object* myself, ctr_argument* argumentList ) {
	myself->info.chainMode = 1;
	return myself;
}

/**
 * @def
 * [ Object ] done
 *
 * @test393
 */
ctr_object* ctr_object_done( ctr_object* myself, ctr_argument* argumentList ) {
	myself->info.chainMode = 0;
	return myself;
}

/**
 * @def
 * [ Number ] copy
 *
 * @test394
 */
ctr_object* ctr_number_copy( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* qual = ctr_internal_object_find_property( myself, ctr_build_string_from_cstring( CTR_DICT_QUALIFIER ), CTR_CATEGORY_PRIVATE_PROPERTY );
	ctr_object* copy = ctr_build_number_from_float(myself->value.nvalue);
	/* only a String is a qualifier (cast when it was set), anything else was put
	 * there by a script (own qualifier := ...) and is ignored: no cast here, that
	 * can run code and the GC freed the copy */
	if ( qual != NULL && qual->info.type == CTR_OBJECT_TYPE_OTSTRING ) {
		ctr_internal_object_set_property( copy, ctr_build_string_from_cstring( CTR_DICT_QUALIFIER ), qual, CTR_CATEGORY_PRIVATE_PROPERTY );
	}
	return copy;
}

/**
 * @def
 * [ String ] copy
 *
 * @test790
 */
ctr_object* ctr_string_copy( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_build_string(myself->value.svalue->value, myself->value.svalue->vlen);
}

/**
 * @def
 * [ Object ] case: [ Object ] do: [ Function ]
 *
 * @test395
 */
ctr_object* ctr_object_case_do( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* block = argumentList->next->object;
	ctr_argument* compareArguments;
	if (block->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 );
		return CtrStdNil;
	}
	compareArguments = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	compareArguments->object = argumentList->object;
	compareArguments->next = NULL;
	if (
		ctr_internal_cast2bool(
			ctr_send_message( myself, CTR_DICT_SYMBOL_EQUALS, strlen(CTR_DICT_SYMBOL_EQUALS), compareArguments )
		)->value.bvalue == 1) {
		block->info.sticky = 1;
		int sticky = myself->info.sticky;
		myself->info.sticky = 1;
		ctr_block_run(block, compareArguments, NULL);
		myself->info.sticky = sticky;
		if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; /* consume continue */
		if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
		block->info.mark = 0;
		block->info.sticky = 0;
	}
	ctr_heap_free( compareArguments );
	return myself;
}

/**
 * @def
 * [ Object ] message: [ String ] arguments: [ List ]
 *
 * @test396
 */
ctr_object* ctr_object_message( ctr_object* myself, ctr_argument* argumentList ) {
	//@important! we use a List because message+arguments would exceed argument limit!
	ctr_object* message = ctr_internal_cast2string( argumentList->object );
	ctr_object* arr     = argumentList->next->object;
	if ( arr->info.type != CTR_OBJECT_TYPE_OTARRAY ) {
		ctr_error( CTR_ERR_EXP_ARR, 0 );
		return CtrStdNil;
	}
	if ( !message->value.svalue->vlen ) {
		return CtrStdNil;
	}
	int sticky = message->info.sticky;
	message->info.sticky = 1;
	/* a pinned copy: the method can run code that removes arguments from the
	 * list, they were freed while the method still used them */
	arr = ctr_array_copy( arr, NULL );
	ctr_object* pin = ctr_gc_internal_pin( arr );
	ctr_size length = (int) ctr_array_count( arr,  NULL )->value.nvalue;
	ctr_size listlength = length;
	ctr_size i = 0;
	/* like the walker: at least one argument for every keyword part (a colon)
	 * of the message, missing ones are None; a native method reads them all,
	 * with a short list it read a NULL object or a NULL next pointer */
	ctr_size parts = 0;
	for ( i = 0; i < message->value.svalue->vlen; i++ ) {
		if ( message->value.svalue->value[i] == ':' ) parts++;
	}
	if ( length < parts ) length = parts;
	ctr_argument* args = ctr_heap_allocate( sizeof( ctr_argument ) );
	ctr_argument* cur  = args;
	args->object = CtrStdNil;
	for ( i = 0; i < length; i ++ ) {
		ctr_argument* index = ctr_heap_allocate( sizeof( ctr_argument ) );
		if ( i > 0 ) {
			cur->next = ctr_heap_allocate( sizeof( ctr_argument ) );
			cur = cur->next;
		}
		index->object = ctr_build_number_from_float( (double) i );
		cur->object = ( i < listlength ) ? ctr_array_get( arr, index ) : CtrStdNil;
		ctr_heap_free( index );
	}
	if ( i > 0 ) {
		ctr_argument* closingArgument = ctr_heap_allocate( sizeof( ctr_argument ) );
		closingArgument->object = CtrStdNil;
		cur->next = closingArgument;
	}
	char* flatMessage = ctr_heap_allocate_cstring( message );
	ctr_object* answer = ctr_send_message( myself, flatMessage, message->value.svalue->vlen, args);
	cur = args;
	if ( length == 0 ) {
		ctr_heap_free(args);
	} else {
		for ( i = 0; i <= length; i ++ ) {
			ctr_argument* a = cur;
			if ( i < length ) cur = cur->next;
			ctr_heap_free( a );
		}
	}
	message->info.sticky = sticky;
	ctr_gc_internal_unpin( pin );
	ctr_heap_free( flatMessage );
	return answer;
}

/**
 * @def
 * [ Object ] on: [ String ] do: [ Function ]
 *
 * @test397
 */
ctr_object* ctr_object_on_do(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument* nextArgument;
	ctr_object* methodBlock;
	ctr_object* methodName = argumentList->object;
	if (methodName->info.type != CTR_OBJECT_TYPE_OTSTRING) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_STR, 0 );
		return myself;
	}
	nextArgument = argumentList->next;
	methodBlock = nextArgument->object;
	/* limitation: selfbind is set before the type check, a non-block argument
	 * gets the flag too (harmless: only blocks use it) */
	methodBlock->info.selfbind = 1;
	if (methodBlock->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 );
		return myself;
	}
	ctr_internal_object_add_property(myself, methodName, methodBlock, 1);
	return myself;
}

/**
 * @def
 * [ Object ] respond: [ String ]
 *
 * @test398
 */
ctr_object* ctr_object_respond(ctr_object* myself, ctr_argument* argumentList) {
	return myself;
}

/**
 * @def
 * [ Object ] respond: [ String ] and: [ String ]
 *
 * @test43
 */
ctr_object* ctr_object_respond_and(ctr_object* myself, ctr_argument* argumentList) {
	return myself;
}

ctr_object* ctr_object_respond_and_and(ctr_object* myself, ctr_argument* argumentList) {
	return myself;
}

ctr_object* ctr_object_respond_and_and_and(ctr_object* myself, ctr_argument* argumentList) {
	return myself;
}

/**
 * @def
 * [ Object ] None?
 *
 * @test401
 */
ctr_object* ctr_object_is_nil(ctr_object* myself, ctr_argument* argumentList) {
	return CtrStdBoolFalse;
}

/**
 * @def
 * [ Object ] learn: [ String ] means: [ String ]
 *
 * @test402
 */
ctr_object* ctr_object_learn_meaning(ctr_object* myself, ctr_argument* ctr_argumentList) {
	ctr_size i = 0;
	ctr_mapitem* current_method;
	ctr_object* target_method_name = ctr_internal_cast2string( ctr_argumentList->next->object );
	int sticky = target_method_name->info.sticky;
	target_method_name->info.sticky = 1;
	ctr_object* alias = ctr_internal_cast2string( ctr_argumentList->object );
	/* after the casts: they can run code that adds a method (a new head and
	 * size), the walk from the old head went past the end of the list */
	current_method = myself->methods->head;
	while( i < myself->methods->size ) {
		if (CTR_STRINGOBJ_EQUAL(current_method->key, target_method_name)) {
			ctr_internal_object_add_property( myself, alias, current_method->value, 1);
			break;
		}
		current_method = current_method->next;
		i ++;
	}
	target_method_name->info.sticky = sticky;
	return myself;
}

/**
 * @def
 * Boolean
 *
 * @test403
 */
ctr_object* ctr_build_bool(int truth) {
	if (truth) return CtrStdBoolTrue;
	return CtrStdBoolFalse;
}

ctr_object* ctr_bool_new(ctr_object* myself, ctr_argument* argumentList) {
	return CtrStdBoolFalse;
}

/**
 * @def
 * [ Boolean ] = [ Boolean ]
 *
 * @test404
 */
ctr_object* ctr_bool_eq(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_bool(ctr_internal_cast2bool(argumentList->object)->value.bvalue == myself->value.bvalue);
}


/**
 * @def
 * [ Boolean ] !=: [ Boolean ]
 *
 * @test405
 */
ctr_object* ctr_bool_neq(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_bool(ctr_internal_cast2bool(argumentList->object)->value.bvalue != myself->value.bvalue);
}

/**
 * @def
 * [ Boolean ] string
 *
 * @test406
 */
ctr_object* ctr_bool_to_string(ctr_object* myself, ctr_argument* argumentList) {
	if (myself->value.bvalue == 1) {
		return ctr_build_string_from_cstring( CTR_DICT_TRUE_OBJECT );
	} else {
		return ctr_build_string_from_cstring( CTR_DICT_FALSE_OBJECT );
	}
}

/**
 * @def
 * [ Boolean ] break
 *
 * @test407
 */
ctr_object* ctr_bool_break(ctr_object* myself, ctr_argument* argumentList) {
	if (myself->value.bvalue) {
		CtrStdFlow = CtrStdBreak; /* If error = Break it's a break, there is no real error. */
	}
	return myself;
}

/**
 * @def
 * [ Boolean ] continue
 *
 * @test408
 */
ctr_object* ctr_bool_continue(ctr_object* myself, ctr_argument* argumentList) {
	if (myself->value.bvalue) {
		CtrStdFlow = CtrStdContinue; /* If error = Continue, then it breaks only one iteration (return). */
	}
	return myself;
}

/**
 * @def
 * [ Boolean ] true: [ Function ]
 *
 * @test409
 */
ctr_object* ctr_bool_if_true(ctr_object* myself, ctr_argument* argumentList) {
	if (myself->value.bvalue) {
		ctr_object* codeBlock = argumentList->object;
		if (codeBlock->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
			CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 ); /* was DIVZERO: a wrong message */
			return myself;
		}
		ctr_argument* arguments = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		arguments->object = myself;
		int sticky = myself->info.sticky;
		myself->info.sticky = 1;
		ctr_block_run(codeBlock, arguments, NULL);
		myself->info.sticky = sticky;
		ctr_heap_free( arguments );
		return myself;
	}
	if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
	return myself;
}

/**
 * @def
 * [ Boolean ] false: [ Function ]
 *
 * @test410
 */
ctr_object* ctr_bool_if_false(ctr_object* myself, ctr_argument* argumentList) {
	if (!myself->value.bvalue) {
		ctr_object* codeBlock = argumentList->object;
		if (codeBlock->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
			CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 ); /* was DIVZERO: a wrong message */
			return myself;
		}
		ctr_argument* arguments = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		arguments->object = myself;
		int sticky = myself->info.sticky;
		myself->info.sticky = 1;
		ctr_block_run(codeBlock, arguments, NULL);
		myself->info.sticky = sticky;
		ctr_heap_free( arguments );
		return myself;
	}
	if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
	return myself;
}

/**
 * @internal
 */
ctr_object* ctr_object_if_false( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_bool_if_false( ctr_internal_cast2bool( myself ), argumentList );
}

/**
 * @internal
 */
ctr_object* ctr_object_if_true( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_bool_if_true( ctr_internal_cast2bool( myself ), argumentList );
}

/**
 * @def
 * [ Boolean ] not
 *
 * @test411
 */
ctr_object* ctr_bool_not(ctr_object* myself, ctr_argument* argumentList) {
	if (!myself->value.bvalue) return CtrStdBoolTrue;
	return CtrStdBoolFalse;
}

/**
 * @def
 * [ Boolean ] either: [ Object ] or: [ Object ]
 *
 * @test412
 */
ctr_object* ctr_bool_either_or(ctr_object* myself, ctr_argument* argumentList) {
	if (myself->value.bvalue) {
		return argumentList->object;
	} else {
		return argumentList->next->object;
	}
}

/**
 * @def
 * [ Boolean ] and: [ Boolean ]
 *
 * @test413
 */
ctr_object* ctr_bool_and(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* other = ctr_internal_cast2bool(argumentList->object);
	if ((myself->value.bvalue && other->value.bvalue)) return CtrStdBoolTrue;
	return CtrStdBoolFalse;
}

/**
 * @def
 * [ Boolean ] nor: [ Boolean ]
 *
 * @test414
 */
ctr_object* ctr_bool_nor(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* other = ctr_internal_cast2bool(argumentList->object);
	return ctr_build_bool((!myself->value.bvalue && !other->value.bvalue));
}

/**
 * @def
 * [ Boolean ] or: [ Boolean ]
 *
 * @test415
 */
ctr_object* ctr_bool_or(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* other = ctr_internal_cast2bool(argumentList->object);
	return ctr_build_bool((myself->value.bvalue || other->value.bvalue));
}

/**
 * @def
 * [ Boolean ] number
 *
 * @test416
 */
ctr_object* ctr_bool_to_number(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float( (ctr_number) myself->value.bvalue );
}

/**
 * @def
 * Number
 *
 * @test417
 */
ctr_object* ctr_build_number(char* n) {
	ctr_object* numberObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTNUMBER);
	numberObject->value.nvalue = strtod(n, NULL);
	numberObject->link = CtrStdNumber;
	return numberObject;
}

ctr_object* ctr_number_new(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* numberObject = ctr_build_number_from_float(0);
	numberObject->link = myself;
	return numberObject;
}

ctr_object* ctr_build_number_from_string(char* str, ctr_size length) {
	char* old_number;
	ctr_object* numberObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTNUMBER);
	/* turn string into a C-string before feeding it to atof */
	/* the whole string: cut off at 40 characters a longer number became a much
	 * smaller one (60 digits gave a 40 digit number) */
	old_number = (char*) ctr_heap_allocate( length + 1 );
	memcpy( old_number, str, length );
	numberObject->value.nvalue = atof(old_number);
	numberObject->link = CtrStdNumber;
	ctr_heap_free( old_number );
	return numberObject;
}

/**
 * Creates a number object from a float.
 */
ctr_object* ctr_build_number_from_float(ctr_number f) {
	ctr_object* numberObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTNUMBER);
	numberObject->value.nvalue = f;
	numberObject->link = CtrStdNumber;
	return numberObject;
}

/**
 * @def
 * [ Number ] > [ Number ]
 *
 * @test418
 */
ctr_object* ctr_number_higherThan(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	return ctr_build_bool((myself->value.nvalue > otherNum->value.nvalue));
}

/**
 * @def
 * [ Number ] >=: [ Number ]
 *
 * @test419
 */
ctr_object* ctr_number_higherEqThan(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	return ctr_build_bool((myself->value.nvalue >= otherNum->value.nvalue));
}

/**
 * @def
 * [ Number ] < [ Number ]
 *
 * @test420
 */
ctr_object* ctr_number_lowerThan(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	return ctr_build_bool((myself->value.nvalue < otherNum->value.nvalue));
}

/**
 * @def
 * [ Number ] <=: [ Number ]
 * 
 * @test421
 */
ctr_object* ctr_number_lowerEqThan(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	return ctr_build_bool((myself->value.nvalue <= otherNum->value.nvalue));
}

/**
 * @def
 * [ Number ] = [ Number ]
 *
 * @test422
 */
ctr_object* ctr_number_eq(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	return ctr_build_bool(myself->value.nvalue == otherNum->value.nvalue);
}

/**
 * @def
 * [ Number ] !=: [ Number ]
 *
 * @test423
 */
ctr_object* ctr_number_neq(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	return ctr_build_bool(myself->value.nvalue != otherNum->value.nvalue);
}

/**
 * ARC4-based cryptographically secure random number generator
 * with protection against bias.
 *
 * max = 0          -> always 0
 * max = 1          -> 0 or 1 (design choice)
 * max = 6          -> 0..6
 * max = UINT64_MAX -> full 64-bit range
 */
uint64_t ctr_internal_secure_random_uint64_uniform(uint64_t max) {
	if (max == UINT64_MAX) {
		uint64_t x;
		arc4random_buf(&x, sizeof(x));
		return x;
	}
	uint64_t bound = max + 1;
	uint64_t limit = UINT64_MAX - (UINT64_MAX % bound);
	uint64_t x;
	do {
		arc4random_buf(&x, sizeof(x));
	} while (x >= limit);
	return x % bound;
}

/**
 * @def
 * [ Number ] between: [ Number ] and: [ Number ]
 *
 * @test424
 */
ctr_object* ctr_number_between(ctr_object* myself, ctr_argument* argumentList) {
	ctr_number upper_bound;
	ctr_number lower_bound;
	uint64_t upper_bound_from_zero;
	ctr_number swap;
	lower_bound = ctr_internal_cast2number(
		argumentList->object
	)->value.nvalue;
	upper_bound = ctr_internal_cast2number(
		argumentList->next->object
	)->value.nvalue;
	lower_bound = round(lower_bound);
	upper_bound = round(upper_bound);
	if (lower_bound > upper_bound) {
		swap = lower_bound;
		lower_bound = upper_bound;
		upper_bound = swap;
	}
	if ( lower_bound == upper_bound ) {
		return ctr_build_number_from_float( lower_bound );
	}
	/* compute the range in floating point: (int) casts overflowed for bounds
	 * beyond 2^31 and gave numbers far outside the range; above 2^53 a number
	 * is no longer exact, so such a range (and NaN/infinity) is refused */
	if (!isfinite(lower_bound) || !isfinite(upper_bound) || (upper_bound - lower_bound) > 9007199254740992.0) {
		CtrStdFlow = ctr_error( CTR_ERR_RANGE_TOO_LARGE, 0 );
		return CtrStdNil;
	}
	upper_bound_from_zero = (uint64_t) (upper_bound - lower_bound);
	uint64_t result = ctr_internal_secure_random_uint64_uniform(upper_bound_from_zero);
	return ctr_build_number_from_float( (ctr_number) result + lower_bound );
}

/**
 * @def
 * [ Number ] odd?
 *
 * @test425
 */
ctr_object* ctr_number_odd(ctr_object* myself, ctr_argument* argumentList) {
	/* fmod: (int) of a number beyond 2^31 is undefined (5000000001 was even) */
	return ctr_build_bool(fabs(fmod(trunc(myself->value.nvalue), 2)) == 1); /* fractions truncated like before: 3.5 is odd */
}

/**
 * @def
 * [ Number ] even?
 *
 * @test426
 */
ctr_object* ctr_number_even(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_bool(fmod(trunc(myself->value.nvalue), 2) == 0);
}

/**
 * @def
 * [ Number ] + [ Number ]
 *
 * @test427
 */
ctr_object* ctr_number_add(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument* newArg;
	ctr_object* otherNum = argumentList->object;
	ctr_object* result;
	ctr_number a;
	ctr_number b;
	ctr_object* strObject;
	if (otherNum->info.type == CTR_OBJECT_TYPE_OTSTRING) {
		strObject = ctr_internal_cast2string(myself);
		int sticky = strObject->info.sticky;
		strObject->info.sticky = 1;
		newArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		newArg->object = otherNum;
		result = ctr_string_concat(strObject, newArg);
		strObject->info.sticky = sticky;
		ctr_heap_free( newArg );
		return result;
	} else {
		otherNum = ctr_internal_cast2number( otherNum );
	}
	a = myself->value.nvalue;
	b = otherNum->value.nvalue;
	return ctr_build_number_from_float((a+b));
}

/**
 * @def
 * [ Number ] add: [ Number ]
 *
 * @test428
 */
ctr_object* ctr_number_inc(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	myself->value.nvalue += otherNum->value.nvalue;
	return myself;
}

/**
 * @def
 * [ Number ] - [ Number ]
 *
 * @test429
 */
ctr_object* ctr_number_minus(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	ctr_number a = myself->value.nvalue;
	ctr_number b = otherNum->value.nvalue;
	return ctr_build_number_from_float((a-b));
}

/**
 * @def
 * [ Number ] subtract: [ Number ]
 *
 * @test430
 */
ctr_object* ctr_number_dec(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	myself->value.nvalue -= otherNum->value.nvalue;
	return myself;
}

/**
 * @def
 * [ Number ] * [ Number ]
 *
 * @test431
 */
ctr_object* ctr_number_multiply(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum;
	ctr_number a;
	ctr_number b;
	otherNum = ctr_internal_cast2number(argumentList->object);
	a = myself->value.nvalue;
	b = otherNum->value.nvalue;
	return ctr_build_number_from_float(a*b);
}

/**
 * @def
 * [ Function ] × [ Number ]
 *
 * @test432
 */
ctr_object* ctr_block_times(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* indexNumber;
	ctr_object* block = myself;
	ctr_argument* arguments;
	ctr_number t;
	ctr_number i;
	block->info.sticky = 1;
	/* a double count: (int) of a huge number is undefined, NaN runs 0 times */
	t = trunc(ctr_internal_cast2number(argumentList->object)->value.nvalue); /* like the int cast before: 2.5 runs 2 times */
	arguments = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	for(i=0; i<t; i++) {
		indexNumber = ctr_build_number_from_float((ctr_number) i);
		arguments->object = indexNumber;
		ctr_block_run(block, arguments, NULL);
		if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; /* consume continue */
		if (CtrStdFlow) break;
	}
	ctr_heap_free( arguments );
	if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
	block->info.mark = 0;
	block->info.sticky = 0;
	return myself;
}

/**
 * @def
 * [ Function ] procedure
 *
 * @test433
 */
ctr_object* ctr_block_procedure(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* block = myself;
	ctr_argument* arguments;
	block->info.sticky = 1;
	arguments = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	/* the new number needs no pin: ctr_block_run stores it as a parameter in
	 * the context of the block before any code runs (checked, not a bug) */
	arguments->object = ctr_build_number_from_float((ctr_number) 1);
	ctr_block_run(block, arguments, NULL);
	ctr_heap_free( arguments );
	if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
	if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; /* should not be used, but is accepted anyway */
	block->info.mark = 0;
	block->info.sticky = 0;
	return myself;
}

/**
 * @def
 * [ Number ] multiply by: [ Number ]
 *
 * @test434
 */
ctr_object* ctr_number_mul(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	myself->value.nvalue *= otherNum->value.nvalue;
	return myself;
}

/**
 * @def
 * [ Number ] / [ Number ]
 *
 * @test435
 */
ctr_object* ctr_number_divide(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	ctr_number a = myself->value.nvalue;
	ctr_number b = otherNum->value.nvalue;
	if (b == 0) {
		CtrStdFlow = ctr_error( CTR_ERR_DIVZERO, 0 );
		return myself;
	}
	return ctr_build_number_from_float((a/b));
}

/**
 * @def
 * [ Number ] divide-by: [ Number ]
 *
 * @test436
 */
ctr_object* ctr_number_div(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	if (otherNum->value.nvalue == 0) {
		CtrStdFlow = ctr_error( CTR_ERR_DIVZERO, 0 );
		return myself;
	}
	myself->value.nvalue /= otherNum->value.nvalue;
	return myself;
}

/**
 * @def
 * [ Number ] modulo: [ modulo ]
 *
 * @test437
 */
ctr_object* ctr_number_modulo(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	ctr_number a = myself->value.nvalue;
	ctr_number b = otherNum->value.nvalue;
	if (b == 0) {
		CtrStdFlow = ctr_error( CTR_ERR_DIVZERO, 0 );
		return myself;
	}
	return ctr_build_number_from_float(fmod(a,b));
}

/**
 * @def
 * [ Number ] power: [ Number ]
 *
 * @test438
 */
ctr_object* ctr_number_pow(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherNum = ctr_internal_cast2number(argumentList->object);
	ctr_number a = myself->value.nvalue;
	ctr_number b = otherNum->value.nvalue;
	return ctr_build_number_from_float(pow(a,b));
}

/**
 * @def
 * [ Number ] positive?
 *
 * @test439
 */
ctr_object* ctr_number_positive(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_bool( ( myself->value.nvalue > 0) );
}

/**
 * @def
 * [ Number ] negative?
 *
 * @test440
 */
ctr_object* ctr_number_negative(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_bool( ( myself->value.nvalue < 0) );
}

/**
 * @def
 * [ Number ] floor
 *
 * @test441
 */
ctr_object* ctr_number_floor(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(floor(myself->value.nvalue));
}

/**
 * @def
 * [ Number ] [ String ]
 *
 * @test442
 */
ctr_object* ctr_number_qualify(ctr_object* myself, ctr_argument* argumentList) {
	/* compiler issue: keep the cast in its own statement, before the key is
	 * built. C does not define the order in which function arguments are
	 * evaluated: gcc ran the cast first, clang (OpenBSD, macOS) built the key
	 * string first, then the cast ran code (a string method) and the GC freed
	 * that new key before it was stored (use after free) */
	ctr_object* qualifier = ctr_internal_cast2string( argumentList->object );
	ctr_internal_object_set_property( myself, ctr_build_string_from_cstring( CTR_DICT_QUALIFIER ), qualifier, CTR_CATEGORY_PRIVATE_PROPERTY );
	return myself;
}

/**
 * @def
 * [ Number ] qualifier
 *
 * @test443
 */
ctr_object* ctr_number_qualification(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* answer = ctr_internal_object_find_property( myself, ctr_build_string_from_cstring( CTR_DICT_QUALIFIER ), CTR_CATEGORY_PRIVATE_PROPERTY );
	if ( answer == NULL ) return CtrStdNil;
	return answer;
}

/**
 * @internal
 */
ctr_object* ctr_number_respond_to(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_number_qualify( myself, argumentList );
}

/**
 * @def
 * [ Number ] ceil
 *
 * @test444
 */
ctr_object* ctr_number_ceil(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(ceil(myself->value.nvalue));
}

/**
 * @def
 * [ Number ] round
 *
 * @test445
 */
ctr_object* ctr_number_round(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(round(myself->value.nvalue));
}

/**
 * @def
 * [ Number ] abs
 *
 * @test446
 */
ctr_object* ctr_number_abs(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(fabs(myself->value.nvalue));
}

/**
 * @def
 * [ Number ] sqrt
 *
 * @test447
 */
ctr_object* ctr_number_sqrt(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(sqrt(myself->value.nvalue));
}

/**
 * @def
 * [ Number ] sin
 *
 * @test448
 */
ctr_object* ctr_number_sin(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(sin(myself->value.nvalue));
}

/**
 * @def
 * [ Number ] cos
 *
 * @test449
 */
ctr_object* ctr_number_cos(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(cos(myself->value.nvalue));
}

/**
 * @def
 * [ Number ] tan
 *
 * @test450
 */
ctr_object* ctr_number_tan(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(tan(myself->value.nvalue));
}

/**
 * @def
 * [ Number ] atan
 *
 * @test451
 */
ctr_object* ctr_number_atan(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(atan(myself->value.nvalue));
}

/**
 * @def
 * [ Number ] log
 *
 * @test452
 */
ctr_object* ctr_number_log(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(log(myself->value.nvalue));
}

/**
 * @internal
 * Bit operations work on whole numbers within +/- 2^53 (exact in a double),
 * as 64-bit integers; returns 0 and sets an error for anything else.
 */
static int ctr_internal_bit_operands(ctr_object* myself, ctr_argument* argumentList, int64_t* a, int64_t* b) {
	ctr_number x = myself->value.nvalue;
	ctr_number y = ctr_tonum(argumentList->object);
	if (!(fabs(x) <= 9007199254740992.0) || !(fabs(y) <= 9007199254740992.0)) {
		CtrStdFlow = ctr_error( CTR_ERR_NUMBER_TOO_LARGE_BIT, 0 );
		return 0;
	}
	*a = (int64_t) x;
	*b = (int64_t) y;
	return 1;
}

/**
 * @def
 * [ Number ] & [ Number ]
 *
 * @test453
 */
ctr_object* ctr_number_bit_and(ctr_object* myself, ctr_argument* argumentList) {
	int64_t a, b;
	if (!ctr_internal_bit_operands(myself, argumentList, &a, &b)) return CtrStdNil;
	return ctr_build_number_from_float((ctr_number) (a & b));
}

/**
 * @def
 * [ Number ] | [ Number ]
 *
 * @test454
 */
ctr_object* ctr_number_bit_or(ctr_object* myself, ctr_argument* argumentList) {
	int64_t a, b;
	if (!ctr_internal_bit_operands(myself, argumentList, &a, &b)) return CtrStdNil;
	return ctr_build_number_from_float((ctr_number) (a | b));
}

/**
 * @def
 * [ Number ] ^ [ Number ]
 *
 * @test455
 */
ctr_object* ctr_number_bit_xor(ctr_object* myself, ctr_argument* argumentList) {
	int64_t a, b;
	if (!ctr_internal_bit_operands(myself, argumentList, &a, &b)) return CtrStdNil;
	return ctr_build_number_from_float((ctr_number) (a ^ b));
}

ctr_object* ctr_internal_number_to_string(ctr_object* myself, ctr_argument* argumentList, char flat) {
	const char* fmt = "%.10f"; //10 digits hides most common float inexactness for display
#ifdef OpenIndiana
	/* infinity as inf like on the other platforms (illumos printf writes infinity) */
	if (isinf(myself->value.nvalue)) fmt = (myself->value.nvalue < 0) ? "-inf" : "inf";
#endif
	char* buf;
	size_t s;
	size_t i;
	s = snprintf(NULL, 0, fmt, myself->value.nvalue);
	buf = ctr_heap_allocate(s + 1);
	snprintf(buf, s + 1, fmt, myself->value.nvalue);
	char* p = buf + (strlen(buf) - 1);
	while(p > buf && *p == '0') p--;
	if (p > buf && *p == '.') p--;
	if (!flat) {
		ctr_object* qual = ctr_internal_object_property( myself, CTR_DICT_QUALIFIER, NULL);
		/* only a String, see ctr_number_copy (a number as its own qualifier
		 * was an endless recursion) */
		if (qual->info.type == CTR_OBJECT_TYPE_OTSTRING) {
			i = p - buf;
			// i + 1 characters of the number, 1 space and then the qualifier:
			// with i + 1 the last byte of the qualifier lands past the buffer
			buf = ctr_heap_reallocate(buf, i + 2 + qual->value.svalue->vlen);
			p = buf + i;
			*(p + 1) = ' ';
			memcpy(p + 2,  qual->value.svalue->value, qual->value.svalue->vlen);
			p += 1 + qual->value.svalue->vlen;
		}
	}
	ctr_object* r = ctr_build_string(buf, ((p+1) - buf));
	ctr_heap_free(buf);
	return r;
}

/**
 * @def
 * [ Number ] string
 *
 * @test456
 */
ctr_object* ctr_number_to_string(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_internal_number_to_string(myself, argumentList, 0);
}

/**
 * @def
 * [ Number ] plain
 *
 * @test457
 */
ctr_object* ctr_number_to_string_flat(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_internal_number_to_string(myself, argumentList, 1);
}

/**
 * @def
 * [ Number ] boolean
 *
 * @test458
 */
ctr_object* ctr_number_to_boolean(ctr_object* myself, ctr_argument* argumentList) {
	/* note: the number is cast to int, fractions between -1 and 1 are False
	 * (by choice); a number outside the int range (or NaN) is undefined
	 * behaviour for that cast, on x86 it is True, NaN can differ per platform */
	return ctr_build_bool( myself->value.nvalue );
}

/**
 * @def
 * String
 *
 * @test459
 */
ctr_object* ctr_build_string(const char* stringValue, ctr_size size) {
	ctr_object* stringObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTSTRING);
	if (size != 0) {
		stringObject->value.svalue->value = ctr_heap_allocate( size*sizeof(char) );
		memcpy(stringObject->value.svalue->value, stringValue, ( sizeof(char) * size ) );
		size = ctr_utf8sanitize_fast(stringObject->value.svalue->value, size);
	}
	stringObject->value.svalue->vlen = size;
	stringObject->link = CtrStdString;
	return stringObject;
}

/**
 * Creates a string object from a NUL terminated C string.
 */
ctr_object* ctr_build_string_from_cstring(char* cstring) {
	return ctr_build_string(cstring, strlen(cstring));
}

/**
 * Creates an empty string object, use this to avoid using
 * the 'magic' number 0 when building a string, it is more
 * readable this way and your intention is clearer.
 */
ctr_object* ctr_build_empty_string(void) {
	return ctr_build_string( "", 0 );
}

/**
 * @def
 * [ String ] object
 *
 * @test460
 */
/* Reads data written by the code message: a number (with a qualifier), a
 * string, True, False, None, a List or a Dict. The text is only read, never
 * executed: no variables, assignments, blocks or other messages, and no method
 * of the script runs (also not a new version of List new). Anything else gives
 * an error that can be caught. This makes it safe for untrusted input. */
#define CTR_STRING_DATA_MAX_DEPTH 1000

static void ctr_string_data_space(void) {
	while (ctr_code < ctr_eofcode && isspace((unsigned char)*ctr_code)) ctr_code++;
}

/* is this symbol next? then skip it */
static int ctr_string_data_symbol(const char* symbol) {
	ctr_string_data_space();
	size_t len = strlen(symbol);
	if ((size_t)(ctr_eofcode - ctr_code) < len || memcmp(ctr_code, symbol, len) != 0) return 0;
	ctr_code += len;
	return 1;
}

/* length of the next word */
static size_t ctr_string_data_word(void) {
	ctr_string_data_space();
	char* c = ctr_code;
	while (c < ctr_eofcode && !isspace((unsigned char)*c)
		&& strncmp(c, CTR_DICT_PAREN_OPEN, strlen(CTR_DICT_PAREN_OPEN)) != 0
		&& strncmp(c, CTR_DICT_PAREN_CLOSE, strlen(CTR_DICT_PAREN_CLOSE)) != 0
		&& strncmp(c, CTR_DICT_QUOT_OPEN, strlen(CTR_DICT_QUOT_OPEN)) != 0
		&& strncmp(c, CTR_DICT_MESSAGE_CHAIN, strlen(CTR_DICT_MESSAGE_CHAIN)) != 0
		&& *c != ctr_clex_param_prefix_char) c++;
	return c - ctr_code;
}

/* is this word next? then skip it */
static int ctr_string_data_is(const char* word) {
	size_t len = ctr_string_data_word();
	if (len != strlen(word) || memcmp(ctr_code, word, len) != 0) return 0;
	ctr_code += len;
	return 1;
}

static ctr_object* ctr_string_data_error(char* message) {
	if (!CtrStdFlow) ctr_error(message, 0);
	return CtrStdNil;
}

/* reads one value, answers None and sets an error if it is not valid */
static ctr_object* ctr_string_data_value(int depth) {
	ctr_object* value;
	ctr_argument item;
	ctr_argument key;
	size_t len;
	if (depth >= CTR_STRING_DATA_MAX_DEPTH) return ctr_string_data_error(CTR_ERR_NESTING);
	item.next = &key;
	key.next = NULL;
	key.object = CtrStdNil;
	if (ctr_string_data_symbol(CTR_DICT_PAREN_OPEN)) {
		value = ctr_string_data_value(depth + 1);
		if (CtrStdFlow) return CtrStdNil;
		if (!ctr_string_data_symbol(CTR_DICT_PAREN_CLOSE)) return ctr_string_data_error(CTR_ERR_CONVERSION_FAILED);
	} else if (ctr_string_data_symbol(CTR_DICT_QUOT_OPEN)) {
		char* str = ctr_clex_readstr();
		value = ctr_build_string(str, ctr_clex_tok_value_length());
		ctr_heap_free(str);
		/* without a closing quote the lexer reads to the end */
		len = strlen(CTR_DICT_QUOT_CLOSE);
		if (ctr_code > ctr_eofcode || memcmp(ctr_code - len, CTR_DICT_QUOT_CLOSE, len) != 0) return ctr_string_data_error(CTR_ERR_CONVERSION_FAILED);
	} else if (ctr_code < ctr_eofcode && (isdigit((unsigned char)*ctr_code) || (*ctr_code == '-' && isdigit((unsigned char)ctr_code[1])))) {
		char* start = ctr_code++;
		while (isdigit((unsigned char)*ctr_code)) ctr_code++;
		if (*ctr_code == '.' && isdigit((unsigned char)ctr_code[1])) {
			ctr_code++;
			while (isdigit((unsigned char)*ctr_code)) ctr_code++;
		}
		value = ctr_build_number_from_string(start, ctr_code - start);
		/* a qualifier (3 km), not the next part of put:at: or a symbol like ; */
		len = ctr_string_data_word();
		if (ctr_getutf8len(ctr_code, len) > 1 && ctr_code[len] != ctr_clex_param_prefix_char) {
			item.object = ctr_build_string(ctr_code, len);
			ctr_number_qualify(value, &item);
			ctr_code += len;
		}
	} else if (ctr_string_data_is(CTR_DICT_NIL_OBJECT)) {
		value = CtrStdNil;
	} else if (ctr_string_data_is(CTR_DICT_TRUE_OBJECT)) {
		value = CtrStdBoolTrue;
	} else if (ctr_string_data_is(CTR_DICT_FALSE_OBJECT)) {
		value = CtrStdBoolFalse;
	} else if (ctr_string_data_is(CTR_DICT_ARRAY_OBJECT)) {
		value = ctr_array_new(CtrStdArray, NULL);
		int more = ctr_string_data_symbol(CTR_DICT_NEW_ARRAY_AND_PUSH_SYMBOL);
		if (!more) {
			if (!ctr_string_data_is(CTR_DICT_NEW)) return ctr_string_data_error(CTR_ERR_CONVERSION_FAILED);
			more = ctr_string_data_symbol(CTR_DICT_PUSH_SYMBOL);
		}
		while (more) {
			item.object = ctr_string_data_value(depth + 1);
			if (CtrStdFlow) return CtrStdNil;
			ctr_array_push(value, &item);
			more = ctr_string_data_symbol(CTR_DICT_PUSH_SYMBOL);
		}
	} else if (ctr_string_data_is(CTR_DICT_MAP_OBJECT) && ctr_string_data_is(CTR_DICT_NEW)) {
		value = ctr_map_new(CtrStdMap, NULL);
	} else {
		return ctr_string_data_error(CTR_ERR_CONVERSION_FAILED);
	}
	/* (Dict new) put: 1 at: ['a'], put: 2 at: ['b'] */
	if (value->link != CtrStdMap || !ctr_string_data_symbol(CTR_DICT_CODEGEN_MAP_PUT)) return value;
	while (1) {
		item.object = ctr_string_data_value(depth + 1);
		if (CtrStdFlow) return CtrStdNil;
		/* + 1: it starts with a space */
		if (!ctr_string_data_symbol(CTR_DICT_CODEGEN_MAP_PUT_AT + 1)) return ctr_string_data_error(CTR_ERR_CONVERSION_FAILED);
		key.object = ctr_string_data_value(depth + 1);
		if (CtrStdFlow) return CtrStdNil;
		if (key.object->info.type == CTR_OBJECT_TYPE_OTNUMBER) key.object = ctr_number_to_string_flat(key.object, NULL);
		if (key.object->info.type != CTR_OBJECT_TYPE_OTSTRING) return ctr_string_data_error(CTR_ERR_CONVERSION_FAILED);
		ctr_map_put(value, &item);
		if (!ctr_string_data_symbol(CTR_DICT_MESSAGE_CHAIN)) break;
		if (!ctr_string_data_symbol(CTR_DICT_CODEGEN_MAP_PUT)) return ctr_string_data_error(CTR_ERR_CONVERSION_FAILED);
	}
	return value;
}

ctr_object* ctr_string_eval(ctr_object* myself, ctr_argument* argumentList) {
	char* text = ctr_heap_allocate_cstring(myself);
	ctr_code = text;
	ctr_eofcode = text + strlen(text);
	ctr_object* result = ctr_string_data_value(0);
	ctr_string_data_space();
	if (ctr_code < ctr_eofcode) result = ctr_string_data_error(CTR_ERR_CONVERSION_FAILED);
	ctr_heap_free(text);
	return CtrStdFlow ? CtrStdNil : result;
}

/**
 * @def
 * [ String ] = [ String ]
 *
 * @test461
 */
ctr_object* ctr_string_eq(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* other = ctr_internal_cast2string( argumentList->object );
	return ctr_build_bool(CTR_STRINGOBJ_EQUAL(myself, other));
}

/**
 * @def
 * [ String ] !=: [ String ]
 *
 * @test462
 */
ctr_object* ctr_string_neq(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* other = ctr_internal_cast2string( argumentList->object );
	return ctr_build_bool(!CTR_STRINGOBJ_EQUAL(myself, other));
}

/**
 * @def
 * [ String ] length
 *
 * @test463
 */
ctr_object* ctr_string_length(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size n = ctr_getutf8len(myself->value.svalue->value, (ctr_size) myself->value.svalue->vlen);
	return ctr_build_number_from_float((ctr_number) n);
}

/**
 * @def
 * [ String ] bytes
 *
 * @test464
 */
ctr_object* ctr_string_bytes(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float(myself->value.svalue->vlen);
}

ctr_object* ctr_string_utf8san(ctr_object* myself, ctr_argument* argumentList) {
	myself->value.svalue->vlen = ctr_utf8sanitize_fast(myself->value.svalue->value, myself->value.svalue->vlen);
	return myself;
}

/**
 * @def
 * [ String ] + [ String ]
 *
 * @test465
 */
ctr_object* ctr_string_concat(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* strObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTSTRING);
	ctr_size n1;
	ctr_size n2;
	char* dest;
	ctr_object* newString;
	strObject = ctr_internal_cast2string(argumentList->object);
	n1 = myself->value.svalue->vlen;
	n2 = strObject->value.svalue->vlen;
	dest = ctr_heap_allocate( sizeof(char) * ( n1 + n2 ) );
	memcpy(dest, myself->value.svalue->value, n1);
	memcpy(dest+n1, strObject->value.svalue->value, n2);
	newString = ctr_build_string(dest, (n1 + n2));
	ctr_heap_free( dest );
	return newString;
}

/**
 * @def
 * [ String ] append: [ String ]
 *
 * @test466
 */
ctr_object* ctr_string_append(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* strObject;
	ctr_size n1;
	ctr_size n2;
	char* dest;
	/* pinned only during the cast (it can run code): the pin was never removed,
	 * a native loop (like jsonify:) left one pin per append in the context.
	 * An argument that is already a String is not cast (no code runs): callers
	 * that append a fresh literal ("[", ", " etc.) need no pin for it (checked) */
	ctr_object* pin = ctr_gc_internal_pin(myself);
	strObject = ctr_internal_cast2string(argumentList->object);
	ctr_gc_internal_unpin(pin);
	n1 = myself->value.svalue->vlen;
	n2 = strObject->value.svalue->vlen;
	if ( n2 == 0 ) return myself;
	/* the size of the memory block is the capacity: append in place when it
	 * fits, otherwise grow geometrically (an exact new block for every append
	 * made building a string piece by piece O(n^2), like jsonify: or List string);
	 * an empty string can have a static "" or NULL value, it gets a new block */
	ctr_size cap = ( n1 > 0 ) ? ctr_heap_size( myself->value.svalue->value ) : 0;
	if ( n1 + n2 <= cap ) {
		memcpy(myself->value.svalue->value + n1, strObject->value.svalue->value, n2);
	} else {
		/* small strings (most of them, often temporary) stay exact, only from
		 * 16 kB on grow geometrically: doubling every string used too much memory */
		ctr_size newcap = n1 + n2;
		if ( newcap >= 16384 && newcap < cap * 2 ) newcap = cap * 2;
		dest = ctr_heap_allocate( sizeof( char ) * newcap );
		memcpy(dest, myself->value.svalue->value, n1);
		memcpy(dest+n1, strObject->value.svalue->value, n2);
		if ( n1 > 0 ) {
			ctr_heap_free( myself->value.svalue->value );
		}
		myself->value.svalue->value = dest;
	}
	myself->value.svalue->vlen  = (n1 + n2);
	return myself;
}

ctr_object* ctr_string_new(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* stringObject = ctr_build_empty_string();
	stringObject->link = myself;
	return stringObject;
}

/**
 * @def
 * [ String ] code
 *
 * @test467
 */
// turns a string into executable code, by surrounding
// it with literal str boundaries
ctr_object* ctr_string_to_code(ctr_object* myself, ctr_argument* argumentList) {
	char* q1 = CTR_DICT_QUOT_OPEN; //quotes can be asymetric and differ in length
	char* q2 = CTR_DICT_QUOT_CLOSE; //because the scripting syntax may be localized
	int l1 = ctr_clex_keyword_qo_len;
	int l2 = ctr_clex_keyword_qc_len;
	char* v = myself->value.svalue->value;
	size_t vlen = myself->value.svalue->vlen;
	// calculate the maximum str length, worst case 1 escape for every char (=*2)
	size_t s = (vlen * 2 + l1 + l2 + 1);
	char* r = ctr_heap_allocate(s); //zeroed so ends with NUL already
	char* d = r;
	memcpy(d, q1,l1); d += l1;
	//q1 and q2 cannot be equal and may not overlap
	for (size_t i = 0; i < vlen; i++) {
		// escape backslashes too: one in front of a quote would cancel the
		// escape of that quote, the string would end early and the rest of
		// the value would be read as code when the string is evaluated
		if (v[i] == '\\') *d++ = '\\';
		
		// a value ending in the first part of the opening quote would form a new
		// opening quote with the closing quote, and the string would never end
		if ((size_t)(l1 - 1) == vlen - i && memcmp(v + i, q1, (size_t)(l1 - 1)) == 0) *d++ = '\\';

		if (l1 > 0 && (size_t)l1 <= vlen - i &&
			memcmp(v + i, q1, (size_t)l1) == 0) {
			*d++ = '\\';
		}
		if (l2 > 0 && (size_t)l2 <= vlen - i &&
			memcmp(v + i, q2, (size_t)l2) == 0) {
			*d++ = '\\';
		}
		*d++ = v[i];
	}
	memcpy(d, q2, l2);
	ctr_object* result = ctr_build_string_from_cstring(r);
	ctr_heap_free(r);
	return result;
}

/**
 * @def
 * [ String ] from: [ Number ] length: [ Number ]
 *
 * @test468
 */
ctr_object* ctr_string_from_length(ctr_object* myself, ctr_argument* argumentList) {
	/* read each number right after its cast: the next cast can run code (GC): an unprotected object of an earlier native cast was freed */
	double fa = ctr_internal_cast2number(argumentList->object)->value.nvalue;
	double fb = ctr_internal_cast2number(argumentList->next->object)->value.nvalue;
	// positions count characters, so the bounds must too: with a limit in
	// bytes, multibyte text makes getBytesUtf8 read past the end of the string
	long len = ctr_getutf8len(myself->value.svalue->value, myself->value.svalue->vlen);
	// limit the numbers before casting: huge values and NaN do not fit in a
	// long and would overflow the calculations below
	double lim = (double) LONG_MAX / 4;
	long a = (fa != fa) ? 0 : (long) fmax(-lim, fmin(fa, lim));
	long b = (fb != fb) ? 0 : (long) fmax(-lim, fmin(fb, lim));
	long ua, ub;
	char* dest;
	if (b == 0 || len == 0) {
		if (len) {
			ctr_heap_free( myself->value.svalue->value );
		}
		myself->value.svalue->value = "";
		myself->value.svalue->vlen = 0;
		return myself;
	}
	if (b < 0) {
		a = a + b;
		b = labs(b);
	}
	if (a < 0) a = 0;
	if (a > len) a = len;
	if (b > len - a) b = len - a;
	ua = getBytesUtf8(myself->value.svalue->value, 0, a);
	ub = getBytesUtf8(myself->value.svalue->value, ua, b);
	if (ub == 0) {
		if (len) {
			ctr_heap_free( myself->value.svalue->value );
		}
		myself->value.svalue->value = "";
		myself->value.svalue->vlen = 0;
		return myself;
	}
	dest = ctr_heap_allocate( ub * sizeof(char) );
	memcpy(dest, (myself->value.svalue->value) + ua, ub);
	ctr_heap_free( myself->value.svalue->value );
	myself->value.svalue->value = dest;
	myself->value.svalue->vlen  = ub;
	return myself;
}

/**
 * @def
 * [ String ] offset: [ Number ]
 *
 * @test469
 */
ctr_object* ctr_string_skip(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument* argument1;
	ctr_argument* argument2;
	ctr_object* result;
	ctr_size textLength;
	ctr_number a = ctr_internal_cast2number(argumentList->object)->value.nvalue;
	if (myself->value.svalue->vlen < a) return ctr_build_empty_string();
	argument1 = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	argument2 = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	argument1->object = ctr_build_number_from_float( a );
	argument1->next = argument2;
	textLength = ctr_getutf8len(myself->value.svalue->value, (ctr_size) myself->value.svalue->vlen);
	argument2->object = ctr_build_number_from_float(textLength - a);
	result = ctr_string_from_length(myself, argument1);
	ctr_heap_free( argument1 );
	ctr_heap_free( argument2 );
	return result;
}

/**
 * @def
 * [ String ] character: [ Number ]
 *
 * @test470
 */
ctr_object* ctr_string_at(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* fromPos = ctr_internal_cast2number(argumentList->object);
	ctr_size textLength = ctr_getutf8len(myself->value.svalue->value, (ctr_size) myself->value.svalue->vlen);
	/* check the range on the number itself (a negative, huge or NaN number does
	 * not fit in ctr_size); fractions are truncated like before */
	ctr_number n = fromPos->value.nvalue;
	/* also on an empty string: -0.5 passes the range check and truncates to 0 */
	if (!(n > -1) || n >= (ctr_number) textLength || textLength == 0) return CtrStdNil;
	ctr_size a = (ctr_size) n;
	long ua = getBytesUtf8(myself->value.svalue->value, 0, a);
	long ub = getBytesUtf8(myself->value.svalue->value, ua, 1);
	ctr_object* newString;
	char* dest = ctr_heap_allocate( ub * sizeof( char ) );
	memcpy(dest, (myself->value.svalue->value) + ua, ub);
	newString = ctr_build_string(dest,ub);
	ctr_heap_free( dest );
	return newString;
}

/**
 * @def
 * [ String ] find: [ String ]
 *
 * @test471
 */
ctr_object* ctr_string_index_of(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* sub = ctr_internal_cast2string(argumentList->object);
	long hlen = myself->value.svalue->vlen;
	long nlen = sub->value.svalue->vlen;
	uintptr_t byte_index;
	ctr_size uchar_index;
	char* p = ctr_internal_memmem(myself->value.svalue->value, hlen, sub->value.svalue->value, nlen, 0);
	if (p == NULL) return ctr_build_nil();
	byte_index = (uintptr_t) p - (uintptr_t) (myself->value.svalue->value);
	uchar_index = ctr_getutf8len(myself->value.svalue->value, byte_index);
	return ctr_build_number_from_float((ctr_number) uchar_index);
}

/**
 * @def
 * [ String ] uppercase
 *
 * @test472
 */
ctr_object* ctr_string_to_upper(ctr_object* myself, ctr_argument* argumentList) {
	char* str = myself->value.svalue->value;
	size_t  len = myself->value.svalue->vlen;
	if (len == 0) return myself;
	char* tstr = ctr_heap_allocate( len * sizeof( char ) );
	ctr_size i=0;
	for(i =0; i < len; i++) {
		tstr[i] = toupper((unsigned char)str[i]);
	}
	ctr_heap_free( myself->value.svalue->value );
	myself->value.svalue->value = tstr;
	myself->value.svalue->vlen  = len;
	return myself;
}

/**
 * @def
 * [ String ] lowercase
 *
 * @test473
 */
ctr_object* ctr_string_to_lower(ctr_object* myself, ctr_argument* argumentList) {
	char* str = myself->value.svalue->value;
	size_t len = myself->value.svalue->vlen;
	if (len == 0) return myself;
	char* tstr = ctr_heap_allocate( len * sizeof( char ) );
	ctr_size i=0;
	for(i =0; i < len; i++) {
		tstr[i] = tolower((unsigned char)str[i]);
	}
	ctr_heap_free( myself->value.svalue->value );
	myself->value.svalue->value = tstr;
	myself->value.svalue->vlen  = len;
	return myself;
}

/**
 * @def
 * [ String ] last: [ String ]
 *
 * @test474
 */
ctr_object* ctr_string_last_index_of(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* sub = ctr_internal_cast2string(argumentList->object);
	ctr_size hlen = myself->value.svalue->vlen;
	ctr_size nlen = sub->value.svalue->vlen;
	ctr_size uchar_index;
	ctr_size byte_index;
	char* p = ctr_internal_memmem( myself->value.svalue->value, hlen, sub->value.svalue->value, nlen, 1 );
	if (p == NULL) return ctr_build_nil();
	byte_index = (ctr_size) ( p - (myself->value.svalue->value) );
	uchar_index = ctr_getutf8len(myself->value.svalue->value, byte_index);
	/* limitation: (float) loses precision above 2^24 (about 16 million characters) */
	return ctr_build_number_from_float((float) uchar_index);
}

static ctr_object* ctr_internal_build_string_nonutf8(const char* stringValue, ctr_size size) {
	ctr_object* stringObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTSTRING);
	if (size != 0) {
		stringObject->value.svalue->value = ctr_heap_allocate( size*sizeof(char) );
		memcpy(stringObject->value.svalue->value, stringValue, ( sizeof(char) * size ) );
	}
	stringObject->value.svalue->vlen = size;
	stringObject->link = CtrStdString;
	return stringObject;
}

/**
 * Recursive string interpolation (deprecated).
 * Use feature RECUSIVE_STRINTPOL to enable.
 */
 #ifndef NOBC
ctr_object* ctr_feature_string_fill_in(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* message = ctr_internal_cast2string( argumentList->object );
	ctr_object* slot;

	if ( message->value.svalue->vlen == 0 ) return myself; /* empty name: value[-1] on NULL */
	if ( message->value.svalue->value[message->value.svalue->vlen - 1] == ctr_clex_param_prefix_char ) {
		slot = ctr_build_string( message->value.svalue->value, message->value.svalue->vlen - 1);
		slot->info.sticky = 1;
	} else {
		slot = message;
	}
	argumentList->object = slot;
	ctr_object* result = ctr_string_replace_with( myself, argumentList );
	slot->info.sticky = 0;
	return result;
}
#endif

/**
 * @def
 * [ String ] [ String ]: [ String ]
 *
 * @test476
 */
ctr_object* ctr_string_fill_in(ctr_object* myself, ctr_argument* argumentList) {
	//@bc backward compatibility
	#ifndef NOBC
	if (CtrFeatureFlagRecursiveStrIntPol) {
		return ctr_feature_string_fill_in(myself, argumentList);
	}
	#endif
	//@todo performance
	unsigned char MASK_BYTE = 255;
	ctr_object* needle = ctr_internal_cast2string( argumentList->object );
	int sticky_needle = needle->info.sticky;
	needle->info.sticky = 1; /* the next cast can run code (GC): a needle from a native cast (a number) was not protected */
	ctr_object* repl = ctr_internal_cast2string( argumentList->next->object );
	needle->info.sticky = sticky_needle;
	int sticky_repl = repl->info.sticky;
	repl->info.sticky = 1;
	ctr_object* slot;
	// Clean the slot if needed
	/* an empty name has nothing to fill in (it read value[-1] on a NULL value) */
	if ( needle->value.svalue->vlen == 0 ) {
		repl->info.sticky = sticky_repl;
		return myself;
	}
	if ( needle->value.svalue->value[needle->value.svalue->vlen - 1] == ctr_clex_param_prefix_char ) {
		slot = ctr_build_string( needle->value.svalue->value, needle->value.svalue->vlen - 1);
	} else {
		slot = needle;  // needle is already sticky
	}
	int sticky_slot = slot->info.sticky;
	slot->info.sticky = 1;
	/* repl can be myself (a x: a): use a copy, because myself is masked and
	 * grows during the fill-in (the mask had the wrong length and the unmask
	 * loop read beyond mbuf) */
	if ( repl == myself ) {
		repl->info.sticky = sticky_repl;
		repl = ctr_internal_build_string_nonutf8( myself->value.svalue->value, myself->value.svalue->vlen );
		sticky_repl = 0;
		repl->info.sticky = 1;
	}
	// make a copy of the string
	char* mbuf = ctr_heap_allocate(myself->value.svalue->vlen);
	// create a mask if it does not exist, this is the old mask
	ctr_object* mask = ctr_internal_object_property( myself, "_mask", NULL );
	if (mask->info.type != CTR_OBJECT_TYPE_OTSTRING) { /* none yet, or replaced by a script (own _mask := ...) */
		mask = ctr_internal_build_string_nonutf8(
			myself->value.svalue->value,
			myself->value.svalue->vlen
		);
		ctr_internal_object_property(myself, "_mask", NULL);
	}
	// apply the mask to the string to avoid recusive replacement
	size_t j = 0;
	for(size_t i = 0; i<myself->value.svalue->vlen; i++) {
		// the string can have grown since the last fill-in, the mask has not
		if (i < mask->value.svalue->vlen && (unsigned char)mask->value.svalue->value[i]==MASK_BYTE) {
			mbuf[j++] = myself->value.svalue->value[i]; //copy the byte because it can be displaced
			myself->value.svalue->value[i] = MASK_BYTE;
		}
	}
	ctr_argument a;
	ctr_argument n;
	a.object = slot;
	a.next = &n;
	n.object = repl;
	n.next = NULL;
	ctr_string_replace_with( myself, &a );
	// unmask the string (never more than was masked: with the mask itself,
	// own _mask, as the replacement there are more mask bytes)
	size_t masked = j;
	j = 0;
	for(size_t i = 0; i<myself->value.svalue->vlen && j < masked; i++) {
		if ((unsigned char)myself->value.svalue->value[i]==MASK_BYTE) {
			myself->value.svalue->value[i] = mbuf[j++];
		}
	}
	// create a fillerstr
	char* fillerstr;
	fillerstr = ctr_heap_allocate(repl->value.svalue->vlen);
	memset(fillerstr, MASK_BYTE, repl->value.svalue->vlen);
	ctr_object* filler = ctr_internal_build_string_nonutf8(fillerstr, repl->value.svalue->vlen);
	filler->info.sticky = 1;
	// apply the filler to the mask
	a.object = slot;
	a.next = &n;
	n.object = filler;
	n.next = NULL;
	mask = ctr_string_replace_with( mask, &a );
	// update the mask
	ctr_internal_object_property( myself, "_mask", mask );
	slot->info.sticky = sticky_slot;
	filler->info.sticky = 0;
	repl->info.sticky = sticky_repl;
	ctr_heap_free(fillerstr);
	ctr_heap_free(mbuf);
	return myself;
}

/**
 * @def
 * [ String ] replace: [ String ] with: [ String ]
 *
 * @test476
 */
ctr_object* ctr_string_replace_with(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* needle = ctr_internal_cast2string(argumentList->object);
	int sticky_needle = needle->info.sticky;
	needle->info.sticky = 1; /* the next cast can run code (GC): an unprotected object of an earlier native cast was freed */
	ctr_object* replacement = ctr_internal_cast2string(argumentList->next->object);
	needle->info.sticky = sticky_needle;
	char* dest;
	char* odest;
	char* src = myself->value.svalue->value;
	char* ndl = needle->value.svalue->value;
	char* rpl = replacement->value.svalue->value;
	long hlen = myself->value.svalue->vlen;
	long nlen = needle->value.svalue->vlen;
	long rlen = replacement->value.svalue->vlen;
	long dlen = hlen;
	char* p;
	long i = 0;
	long offset = 0;
	long d;
	if (nlen == 0 || hlen == 0) {
		return myself;
	}
	dest = (char*) ctr_heap_allocate( dlen * sizeof( char ) );
	odest = dest;
	long cap = dlen;
	while(1) {
		p = ctr_internal_memmem(src, hlen, ndl, nlen, 0);
		if (p == NULL) break;
		d = (dest - odest);
		if ((dlen - nlen + rlen)>dlen) {
			dlen = (dlen - nlen + rlen);
			/* grow geometrically: a realloc for every replacement is O(n^2) */
			if (dlen > cap) {
				cap = (dlen > cap * 2) ? dlen : cap * 2;
				odest = (char*) ctr_heap_reallocate(odest, cap * sizeof(char) );
				dest = (odest + d);
			}
		} else {
			dlen = (dlen - nlen + rlen);
		}
		offset = (p - src);
		memcpy(dest, src, offset);
		dest = dest + offset;
		memcpy(dest, rpl, rlen);
		dest = dest + rlen;
		hlen = hlen - (offset + nlen);
		src  = src + (offset + nlen);
		i++;
	}
	memcpy(dest, src, hlen);
	ctr_heap_free( myself->value.svalue->value );
	myself->value.svalue->value = odest;
	myself->value.svalue->vlen  = dlen;
	return myself;
}

/**
 * @def
 * [ String ] - [ String ]
 *
 * @test477
 */
ctr_object* ctr_string_minus(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* needle = ctr_internal_cast2string(argumentList->object);
	long nlen = needle->value.svalue->vlen;
	long hlen = myself->value.svalue->vlen;
	if (nlen > hlen) {
		return myself;
	}
	if (memcmp(myself->value.svalue->value + (hlen - nlen), needle->value.svalue->value,nlen)==0) {
		return ctr_build_string(myself->value.svalue->value, hlen - nlen);
	}
	return myself;
}

/**
 * @def
 * [ String ] contains: [ String ]
 *
 * @test478
 */
ctr_object* ctr_string_contains( ctr_object* myself, ctr_argument* argumentList ) {
	return ctr_build_bool(
		ctr_string_index_of( myself, argumentList ) != CtrStdNil
	);
}

/**
 * @def
 * [ String ] trim
 *
 * @test479
 */
ctr_object* ctr_string_trim(ctr_object* myself, ctr_argument* argumentList) {
	char* str = myself->value.svalue->value;
	long  len = myself->value.svalue->vlen;
	long i, begin, end, tlen;
	char* tstr;
	if (len == 0) return ctr_build_empty_string();
	i = 0;
	while(i < len && isspace((unsigned char)*(str+i))) i++;
	if (i == len) return ctr_build_empty_string();
	begin = i;
	i = len - 1;
	while(i > begin && isspace((unsigned char)*(str+i))) i--;
	end = i + 1;
	tlen = (end - begin);
	tstr = ctr_heap_allocate( tlen * sizeof( char ) );
	memcpy(tstr, str+begin, tlen);
	ctr_heap_free( myself->value.svalue->value );
	myself->value.svalue->value = tstr;
	myself->value.svalue->vlen  = tlen;
	return myself;
}

/**
 * @def
 * [ String ] number
 *
 * @test480
 */
ctr_object* ctr_string_to_number(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_string(myself->value.svalue->value, myself->value.svalue->vlen);
}

/**
 * @def
 * [ String ] boolean
 *
 * @test481
 */
ctr_object* ctr_string_to_boolean(ctr_object* myself, ctr_argument* argumentList) {
	if ( myself->value.svalue->vlen == 0 ) return CtrStdBoolFalse;
	return ctr_build_bool( 1 );
}

/**
 * @def
 * [ String ] split: [ String ]
 *
 * @test482
 */
ctr_object* ctr_string_split(ctr_object* myself, ctr_argument* argumentList) {
	/* cast first: the cast can run code that changes this string in place
	 * (append: reallocates), the pointer read before it was then freed */
	ctr_object* delimObject  = ctr_internal_cast2string(argumentList->object);
	char* str = myself->value.svalue->value;
	size_t len = myself->value.svalue->vlen;
	char* dstr = delimObject->value.svalue->value;
	size_t dlen = delimObject->value.svalue->vlen;
	ctr_argument arg;
	ctr_object* arr = ctr_array_new(CtrStdArray, NULL);
	/* search with memmem: matching byte by byte missed a delimiter right after
	 * a partial match (aab split: ab) */
	char* p = str;
	size_t rest = len;
	char* q;
	int sticky = delimObject->info.sticky;
	delimObject->info.sticky = 1;
	arg.next = NULL;
	while (dlen > 0 && (q = ctr_internal_memmem(p, rest, dstr, dlen, 0)) != NULL) {
		arg.object = ctr_build_string(p, q - p);
		ctr_array_push(arr, &arg);
		rest -= (q - p) + dlen;
		p = q + dlen;
	}
	arg.object = ctr_build_string(p, rest);
	ctr_array_push(arr, &arg);
	delimObject->info.sticky = sticky;
	return arr;
}

/**
 * @def
 * [ String ] characters
 *
 * @test483
 */
ctr_object* ctr_string_characters( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_size i;
	int charSize;
	ctr_object* arr;
	ctr_argument* newArgumentList;
	arr = ctr_array_new(CtrStdArray, NULL);
	newArgumentList = ctr_heap_allocate( sizeof( ctr_argument ) );
	i = 0;
	while( i < myself->value.svalue->vlen ) {
		charSize = ctr_utf8size( *(myself->value.svalue->value + i) );
		newArgumentList->object = ctr_build_string( myself->value.svalue->value + i, charSize );
		ctr_array_push( arr, newArgumentList );
		i += charSize;
	}
	ctr_heap_free( newArgumentList );
	return arr;
}

/**
 * @def
 * [ String ] byte
 *
 * @test688
 */
ctr_object* ctr_string_ord( ctr_object* myself, ctr_argument* argumentList ) {
	size_t len = myself->value.svalue->vlen;
	char*  str = myself->value.svalue->value;
	if (len < 1) return CtrStdNil;
	return ctr_build_number_from_float( (double) (unsigned char) str[0] );
}

/**
 * @def
 * [ String ] compare: [ String ]
 *
 * @test484
 */
ctr_object* ctr_string_compare( ctr_object* myself, ctr_argument* argumentList ) {
	//@todo simplify with cstrs
	argumentList->object = ctr_internal_cast2string(argumentList->object);
	int sticky = argumentList->object->info.sticky;
	argumentList->object->info.sticky = 1;
	ctr_size maxlen;
	int s, c;
	if (myself->value.svalue->vlen < argumentList->object->value.svalue->vlen) {
		maxlen = myself->value.svalue->vlen;
	} else {
		maxlen = argumentList->object->value.svalue->vlen;
	}
	/* memcmp (strncmp stopped at a NUL byte) on the shared part, then the
	 * shorter string comes first: before, ab and abc counted as equal */
	s = (maxlen > 0) ? memcmp(
		myself->value.svalue->value,
		argumentList->object->value.svalue->value,
		maxlen
	) : 0;
	if (s == 0 && myself->value.svalue->vlen != argumentList->object->value.svalue->vlen) {
		s = (myself->value.svalue->vlen < argumentList->object->value.svalue->vlen) ? -1 : 1;
	}
	argumentList->object->info.sticky = sticky;
	//implementations can differ, only the sign matters -1 0 +1.
	c = 0;
	if (s < 0) c = -1;
	if (s > 0) c = 1;
	return ctr_build_number_from_float( c );
}

#pragma clang optimize off
#pragma GCC push_options
#pragma GCC optimize ("O0")
int ctr_internal_string_consttime_cmp(const void* s1, const void* s2, size_t n) {
	size_t i;
	const unsigned char* b1 = s1;
	const unsigned char* b2 = s2;
	volatile unsigned char q = 0;
	for (i = 0; i < n; i++)
		q |= b1[i] ^ b2[i];
	return q;
}
#pragma clang optimize on
#pragma GCC pop_options

/**
 * @def
 * [ String ] tccompare: [ String ]
 *
 * @test632
 */
ctr_object* ctr_string_tccompare(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size maxlen;
	int q;
	ctr_object* other = ctr_internal_cast2string(argumentList->object);
	int sticky = other->info.sticky;
	other->info.sticky = 1;
	if (myself->value.svalue->vlen < other->value.svalue->vlen) {
		maxlen = myself->value.svalue->vlen;
	} else {
		maxlen = other->value.svalue->vlen;
	}
	q = ctr_internal_string_consttime_cmp(
		myself->value.svalue->value,
		other->value.svalue->value,
		maxlen
	);
	other->info.sticky = sticky;
	// only the shared part has been compared: without the length check an empty
	// string or a prefix of a secret counts as equal
	return ctr_build_bool( q == 0 && myself->value.svalue->vlen == other->value.svalue->vlen );
}

/**
 * @def
 * [ String ] < [ String ]
 *
 * @test485
 */
ctr_object* ctr_string_before(ctr_object* myself, ctr_argument* argumentList ) {
	if ( ctr_string_compare( myself, argumentList )->value.nvalue < 0 ) {
		return ctr_build_bool( 1 );
	}
	return ctr_build_bool( 0 );
}

/**
 * @def
 * [ String ] <=: [ String ]
 *
 * @test486
 */
ctr_object* ctr_string_before_or_same(ctr_object* myself, ctr_argument* argumentList ) {
	if ( ctr_string_compare( myself, argumentList )->value.nvalue <= 0 ) {
		return ctr_build_bool( 1 );
	}
	return ctr_build_bool( 0 );
}

/**
 * @def
 * [ String ] > [ String ]
 *
 * @test487
 */
ctr_object* ctr_string_after(ctr_object* myself, ctr_argument* argumentList ) {
	if ( ctr_string_compare( myself, argumentList )->value.nvalue > 0 ) {
		return ctr_build_bool( 1 );
	}
	return ctr_build_bool( 0 );
}

/**
 * @def
 * [ String ] >=: [ String ]
 *
 * @test488
 */
ctr_object* ctr_string_after_or_same(ctr_object* myself, ctr_argument* argumentList ) {
	if ( ctr_string_compare( myself, argumentList )->value.nvalue >= 0 ) {
		return ctr_build_bool( 1 );
	}
	return ctr_build_bool( 0 );
}

/**
 * @def
 * [ String ] hash: [ String ]
 *
 * @test489
 */
ctr_object* ctr_string_hash_with_key( ctr_object* myself, ctr_argument* argumentList ) {
	char* keyString = ctr_heap_allocate_cstring( ctr_internal_cast2string( argumentList->object ) );
	if ( strlen( keyString ) < 16 ) {
		ctr_heap_free( keyString );
		CtrStdFlow = ctr_error( CTR_ERR_SIPHKEY, 0 );
		return CtrStdNil;
	}
	uint64_t t = siphash24( myself->value.svalue->value, myself->value.svalue->vlen, keyString);
	char* dest = ctr_heap_allocate( 40 );
	snprintf( dest, 40, "%" PRIu64, t );
	ctr_object* hash = ctr_build_string_from_cstring( dest );
	ctr_heap_free( dest );
	ctr_heap_free( keyString );
	return hash;
}

/**
 * @def
 * Code
 *
 * @test490
 */
ctr_object* ctr_build_block(ctr_tnode* node) {
	ctr_object* codeBlockObject = ctr_internal_create_object(CTR_OBJECT_TYPE_OTBLOCK);
	codeBlockObject->value.block = node;
	codeBlockObject->link = CtrStdBlock;
	return codeBlockObject;
}

/* the object of the last error thrown by error: (script code can throw an
 * object that was sticky already; catching it must not take that away) */
static ctr_object* ctr_error_object = NULL;
static int ctr_error_object_sticky = 0;
/* the context of a block is closed before its catch block runs: a block that
 * is its own catch block (b except: b) recursed without a limit (segfault) */
static int ctr_catch_depth = 0;

/**
 * @def
 * [ Function ] start
 *
 * @test491
 */
ctr_object* ctr_block_run(ctr_object* myself, ctr_argument* argList, ctr_object* my) {
	ctr_object* result;
	/* callers pass arguments from scripts (lines:, fetch:, an except: catch
	 * block...): anything that is not a block was run as one and crashed */
	if (myself->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 );
		return CtrStdNil;
	}
	ctr_tnode* node = myself->value.block;
	if (node == NULL) return CtrStdNil;
	ctr_tlistitem* codeBlockParts = node->nodes;
	ctr_tnode* codeBlockPart1 = codeBlockParts->node;
	ctr_tnode* codeBlockPart2 = codeBlockParts->next->node;
	ctr_tlistitem* parameterList = codeBlockPart1->nodes;
	ctr_tnode* parameter;
	ctr_object* a;
	int sticky;
	ctr_open_context();
	if (parameterList && parameterList->node) {
		parameter = parameterList->node;
		while(argList != NULL) {
			if (parameter && argList->object) {
				a = argList->object;
				ctr_assign_value_to_local(ctr_build_string(parameter->value, parameter->vlen), a);
			}
			if (!argList->next) break;
			argList = argList->next;
			if (!parameterList->next) break;
			parameterList = parameterList->next;
			parameter = parameterList->node;
		}
	}
	if (my) {
		/* me should always point to object, otherwise you have to store me in self and cant use in if */
		ctr_assign_value_to_local(ctr_build_string_from_cstring( ctr_clex_keyword_me_icon ), my );
		ctr_assign_value_to_local(ctr_build_string_from_cstring( ctr_clex_keyword_my_icon ), my );
	}
	ctr_assign_value_to_local(ctr_build_string_from_cstring( CTR_DICT_CURRENT_TASK ), myself ); /* otherwise running block may get gc'ed. */
	ctr_cwlk_subprogram++;
	result = ctr_cwlk_run(codeBlockPart2);
	ctr_cwlk_subprogram--;
	if (result == NULL) {
		if (my) result = my; else result = myself;
	}
	ctr_close_context();
	/* the result is not pinned in the context of the caller: that pin was never
	 * removed (one per run of a loop in an argument). The walker pins arguments
	 * and receivers itself, natives protect what they keep while code runs */
	/* Program end is not an error: except: must not catch it (the program went on) */
	if (CtrStdFlow != NULL && CtrStdFlow != CtrStdBreak && CtrStdFlow != CtrStdContinue && CtrStdFlow != CtrStdExit) {
		ctr_object* catchBlock = ctr_internal_create_object( CTR_OBJECT_TYPE_OTBLOCK );
		catchBlock = ctr_internal_object_find_property(myself, ctr_build_string_from_cstring( "catch" ), 0);
		if (catchBlock != NULL && ctr_catch_depth >= 299) {
			CtrStdFlow = ctr_error( CTR_ERR_NESTING, 0 );
		} else if (catchBlock != NULL) {
			ctr_object* error = CtrStdFlow;
			/* decide now: the catch block can throw and catch errors itself */
			int keep_sticky = (error == ctr_error_object && ctr_error_object_sticky);
			ctr_argument* a = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
			/* by design: the error is still pending here, so no message is sent and no
			 * code runs during the cast. An error that is a string is passed to the
			 * catch block as it is, anything else (error: 404, an object with its own
			 * string method) arrives as ?. Do not clear the error before the cast to
			 * change this: running code while an error is handled (it can fail, throw
			 * or end the program itself) is too complex and too dynamic. To pass a
			 * value, throw a string */
			a->object = ctr_internal_cast2string(CtrStdFlow);
			CtrStdFlow = NULL;
			ctr_callstack_index -= errstack;
			errstack = 0;
			sticky = a->object->info.sticky;
			a->object->info.sticky = 1;
			/* unpin after the catch block: the pin stayed in the context of the
			 * caller (one per failing run of a block in a native loop) */
			ctr_object* pin = ctr_gc_internal_pin( a->object );
			ctr_catch_depth++;
			ctr_block_run(catchBlock, a, NULL);
			ctr_catch_depth--;
			ctr_gc_internal_unpin( pin );
			a->object->info.sticky = sticky;
			/* the error is caught: an error that was made sticky only to survive
			 * until here can be collected again (one stayed per caught error),
			 * unless the catch block threw it again */
			if (!keep_sticky && error != CtrStdFlow) error->info.sticky = 0;
			ctr_heap_free( a );
			result = myself;
		}
	}
	return result;
}

/**
 * @def
 * [ Function ] apply: [ Object ]
 *
 * @test85 
 */

/**
 * @def
 * [ Function ] while: [ Function ]
 *
 * @test492
 */
ctr_object* ctr_block_while_true(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* block = argumentList->object;
	if (block->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 );
	}
	int sticky1, sticky2;
	sticky1 = myself->info.sticky;
	sticky2 = argumentList->object->info.sticky;
	myself->info.sticky = 1;
	argumentList->object->info.sticky = 1;
	while (1 && !CtrStdFlow) {
		ctr_object* result = ctr_internal_cast2bool(ctr_block_run(block, argumentList, NULL));
		if (result->value.bvalue == 0 || CtrStdFlow) break;
		ctr_block_run(myself, argumentList, NULL);
		if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; /* consume continue */
	}
	if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
	myself->info.sticky = sticky1;
	argumentList->object->info.sticky = sticky2;
	return myself;
}

ctr_object* ctr_block_runIt(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result;
	result = ctr_block_run(myself, argumentList, myself); /* here me/my refers to block itself not object - this allows closures. */
	if (CtrStdFlow == CtrStdBreak || CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; /* consume break */
	return result;
}

ctr_object* ctr_block_try(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result;
	result = ctr_block_run(myself, argumentList, NULL);
	if (CtrStdFlow == CtrStdBreak || CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; /* consume break */
	return result;
}

/**
 * @def
 * [ Function ] set: [ String ] value: [ Object ]
 *
 * @test493
 */
ctr_object* ctr_block_set(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* key = ctr_internal_cast2string(argumentList->object);
	ctr_object* value = argumentList->next->object;
	ctr_internal_object_set_property(myself, key, value, 0);
	return myself;
}

/**
 * @def
 * [ Function ] error: [ Object ]
 *
 * @test494
 */
ctr_object* ctr_block_error(ctr_object* myself, ctr_argument* argumentList) {
	CtrStdFlow = argumentList->object;
	ctr_error_object = CtrStdFlow;
	ctr_error_object_sticky = CtrStdFlow->info.sticky;
	CtrStdFlow->info.sticky = 1;
	return myself;
}

/**
 * @def
 * [ Function ] except: [ Function ]
 *
 * @test495
 */
ctr_object* ctr_block_catch(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* catchBlock = argumentList->object;
	ctr_internal_object_delete_property(myself, ctr_build_string_from_cstring( "catch" ), 0 );
	ctr_internal_object_add_property(myself, ctr_build_string_from_cstring( "catch" ), catchBlock, 0 );
	return myself;
}

/**
 * @def
 * [ Function ] string
 *
 * @test496
 */
ctr_object* ctr_block_to_string(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_string_from_cstring( CTR_DICT_FUNCTION_OBJECT );
}

void ctr_internal_destructor_int64(ctr_resource* rs) {
	ctr_heap_free(rs->ptr);
	rs->ptr = NULL;
}

ctr_object* ctr_int64_init(ctr_object* myself) {
	ctr_resource* rs = ctr_heap_allocate(sizeof(ctr_resource));
	rs->type = CTR_OBJECT_RESOURCE_INT64;
	int64_t* i64_val = ctr_heap_allocate(sizeof(int64_t));
	*(i64_val) = (int64_t) 0;
	rs->ptr = (void*) i64_val;
	rs->destructor = ctr_internal_destructor_int64;
	myself->value.rvalue = rs;
	return myself;
}

/**
 * @def
 * [ Int64 ] new
 *
 * @test761
 */
ctr_object* ctr_int64_new(ctr_object* myclass, ctr_argument* argumentList) {
	ctr_object* i64;
	i64 = ctr_internal_create_object( CTR_OBJECT_TYPE_OTEX );
	i64->link = myclass;
	ctr_int64_init( i64 );
	return i64;
}

/**
 * @def
 * [ Int64 ] from-string: [ String ]
 *
 * @test627
 */
ctr_object* ctr_int64_from_string(ctr_object* myself, ctr_argument* argumentList) {
	char *endptr;
	errno = 0;
	ctr_object* i64 = ctr_int64_new(CtrStdINT64, NULL);
	if (argumentList->object->info.type != CTR_OBJECT_TYPE_OTSTRING) {
		ctr_error(CTR_ERR_CONVERSION_OBJECT_STRING_INT64, 0);
		return CtrStdNil;
	}
	char* str = ctr_heap_allocate_cstring(argumentList->object);
	int64_t value = strtoll(str,&endptr,10);
	if (errno == ERANGE) {
		ctr_error(CTR_ERR_NUMBER_OUT_RANGE, 0);
		ctr_heap_free(str);
		return CtrStdNil;
	} else if (endptr == str) {
		ctr_error(CTR_ERR_UNABLE_PARSE_STRING_NUMBER, 0);
		ctr_heap_free(str);
		return CtrStdNil;
	} else if (*endptr != '\0') {
		ctr_error(CTR_ERR_ADDITIONAL_CHARS_FOUND_NUMBER, 0);
		ctr_heap_free(str);
		return CtrStdNil;
	}
	ctr_heap_free(str);
	*((int64_t*)i64->value.rvalue->ptr) = value;
	return i64;
}

/* note for developers: by choice an Int64 has no number message of its own (a
 * Number is exact up to 2^53 only), like any other object it counts as 1:
 * 5 + x gives 6 for every Int64 x. This includes BIGINT columns of Maria-DB,
 * like COUNT(*). To calculate with it as a Number use: x string number */
ctr_object* ctr_int64_to_string(ctr_object* myself, ctr_argument* argumentList) {
	char* buf = ctr_heap_allocate(21);
	/* 21: the minimum value has 19 digits and a minus sign, with 20 it lost its last digit */
	if (snprintf(buf, 21, "%lld", *((long long*)myself->value.rvalue->ptr)) > 20) {
		ctr_error(CTR_ERR_SNPRINTF_FAILED, 1);
	}
	ctr_object* answer = ctr_build_string_from_cstring(buf);
	ctr_heap_free(buf);
	return answer;
}

/* Int64 is a restricted type (by choice): every operation, also = and the
 * comparisons, only accepts another Int64 and gives an error for anything
 * else (also None), to avoid inexact mixing with floating point numbers */
#define CTR_TYPECHECK_INT64() \
	ctr_object* other;\
	other = argumentList->object;\
	if (other->info.type != CTR_OBJECT_TYPE_OTEX || other->value.rvalue == NULL || other->value.rvalue->type != CTR_OBJECT_RESOURCE_INT64) {\
		ctr_error(CTR_ERR_OPERATION_RESTRICTED_INT64, 0);\
		return CtrStdNil;\
	}\
	int64_t otherINT64 = *((int64_t*)other->value.rvalue->ptr);\
	int64_t myINT64 __attribute__((unused)) = *((int64_t*)myself->value.rvalue->ptr);\

/**
 * @def
 * [ Int64 ] / [ Int64 ]
 *
 * @test765
 */
ctr_object* ctr_int64_divide(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	if (otherINT64 == 0) {
		ctr_error(CTR_ERR_DIVISION_ZERO, 0);
		return CtrStdNil;
	}
	/* the minimum value divided by -1 does not fit (and traps on x86) */
	if (myINT64 == INT64_MIN && otherINT64 == -1) {
		ctr_error(CTR_ERR_INTEGER_OVERFLOW, 0);
		return CtrStdNil;
	}
	int64_t resultINT64 = myINT64 / otherINT64;
	ctr_object* result = ctr_int64_new(CtrStdINT64, NULL);
	*((int64_t*)result->value.rvalue->ptr) = resultINT64;
	return result;
}

/**
 * @def
 * [ Int64 ] modulo: [ Int64 ]
 *
 * @test772
 */
ctr_object* ctr_int64_modulo(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	if (otherINT64 == 0) {
		ctr_error(CTR_ERR_DIVISION_ZERO, 0);
		return CtrStdNil;
	}
	/* x % -1 is always 0, but INT64_MIN % -1 traps on x86 */
	int64_t resultINT64 = (otherINT64 == -1) ? 0 : myINT64 % otherINT64;
	ctr_object* result = ctr_int64_new(CtrStdINT64, NULL);
	*((int64_t*)result->value.rvalue->ptr) = resultINT64;
	return result;
}

/**
 * @def
 * [ Int64 ] divide-by: [ Int64 ]
 *
 * @test760
 */
ctr_object* ctr_int64_div(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	if (otherINT64 == 0) {
		ctr_error(CTR_ERR_DIVISION_ZERO, 0);
		return CtrStdNil;
	}
	if (myINT64 == INT64_MIN && otherINT64 == -1) {
		ctr_error(CTR_ERR_INTEGER_OVERFLOW, 0);
		return CtrStdNil;
	}
	*((int64_t*)myself->value.rvalue->ptr) /= otherINT64;
	return myself;
}

/**
 * @def
 * [ Int64 ] * [ Int64 ]
 *
 * @test764
 */
ctr_object* ctr_int64_multiply(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	int64_t resultINT64;
	if (__builtin_mul_overflow(myINT64, otherINT64, &resultINT64)) {
		ctr_error(CTR_ERR_INTEGER_OVERFLOW, 0);
		return CtrStdNil;
	}
	ctr_object* result = ctr_int64_new(CtrStdINT64, NULL);
	*((int64_t*)result->value.rvalue->ptr) = resultINT64;
	return result;
}

/**
 * @def
 * [ Int64 ] multiply-by: [ Int64 ]
 *
 * @test759
 */
ctr_object* ctr_int64_mul(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	int64_t resultINT64;
	if (__builtin_mul_overflow(myINT64, otherINT64, &resultINT64)) {
		ctr_error(CTR_ERR_INTEGER_OVERFLOW, 0);
		return CtrStdNil;
	}
	*((int64_t*)myself->value.rvalue->ptr) = resultINT64;
	return myself;
}

/**
 * @def
 * [ Int64 ] + [ Int64 ]
 *
 * @test762
 */
ctr_object* ctr_int64_add(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	int64_t resultINT64;
	if (__builtin_add_overflow(myINT64, otherINT64, &resultINT64)) {
		ctr_error(CTR_ERR_INTEGER_OVERFLOW, 0);
		return CtrStdNil;
	}
	ctr_object* result = ctr_int64_new(CtrStdINT64, NULL);
	*((int64_t*)result->value.rvalue->ptr) = resultINT64;
	return result;
}

/**
 * @def
 * [ Int64 ] add: [ Int64 ]
 *
 * @test757
 */
ctr_object* ctr_int64_inc(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	int64_t resultINT64;
	if (__builtin_add_overflow(myINT64, otherINT64, &resultINT64)) {
		ctr_error(CTR_ERR_INTEGER_OVERFLOW, 0);
		return CtrStdNil;
	}
	*((int64_t*)myself->value.rvalue->ptr) = resultINT64;
	return myself;
}

/**
 * @def
 * [ Int64 ] - [ Int64 ]
 *
 * @test763
 */
ctr_object* ctr_int64_minus(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	int64_t resultINT64;
	if (__builtin_sub_overflow(myINT64, otherINT64, &resultINT64)) {
		ctr_error(CTR_ERR_INTEGER_OVERFLOW, 0);
		return CtrStdNil;
	}
	ctr_object* result = ctr_int64_new(CtrStdINT64, NULL);
	*((int64_t*)result->value.rvalue->ptr) = resultINT64;
	return result;
}

/**
 * @def
 * [ Int64 ] subtract: [ Int64 ]
 *
 * @test758
 */
ctr_object* ctr_int64_dec(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	int64_t resultINT64;
	if (__builtin_sub_overflow(myINT64, otherINT64, &resultINT64)) {
		ctr_error(CTR_ERR_INTEGER_OVERFLOW, 0);
		return CtrStdNil;
	}
	*((int64_t*)myself->value.rvalue->ptr) = resultINT64;
	return myself;
}

/**
 * @def
 * [ Int64 ] = [ Int64 ]
 *
 * @test771
 */
ctr_object* ctr_int64_equal(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	return ctr_build_bool(otherINT64 == myINT64);
}

/**
 * @def
 * [ Int64 ] !=: [ Int64 ]
 *
 * @test770
 */
ctr_object* ctr_int64_unequal(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	return ctr_build_bool(otherINT64 != myINT64);
}

/**
 * @def
 * [ Int64 ] < [ Int64 ]
 *
 * @test769
 */
ctr_object* ctr_int64_lowerThan(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	return ctr_build_bool(myINT64 < otherINT64);
}

/**
 * @def
 * [ Int64 ] > [ Int64 ]
 *
 * @test768
 */
ctr_object* ctr_int64_higherThan(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	return ctr_build_bool(myINT64 > otherINT64);
}

/**
 * @def
 * [ Int64 ] <=: [ Int64 ]
 *
 * @test767
 */
ctr_object* ctr_int64_lowerEqThan(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	return ctr_build_bool(myINT64 <= otherINT64);
}

/**
 * @def
 * [ Int64 ] >=: [ Int64 ]
 *
 * @test766
 */
ctr_object* ctr_int64_higherEqThan(ctr_object* myself, ctr_argument* argumentList) {
	CTR_TYPECHECK_INT64();
	return ctr_build_bool(myINT64 >= otherINT64);
}

int ctr_internal_parsenum(char *str, int base, double_t* ret) {
	if (!str || !ret || base < 2 || base > 36) {
		return -1;
	}
	while (isspace((unsigned char)*str)) {
		str++;
	}
	int sign = 1;
	if (*str == '-') {
		sign = -1;
		str++;
	} else if (*str == '+') {
		str++;
	}
	double_t result = 0.0;
	while (*str) {
		int digit;
		if (isdigit((unsigned char)*str)) {
			digit = *str - '0';
		} else if (isalpha((unsigned char)*str)) {
			digit = tolower((unsigned char)*str) - 'a' + 10;
		} else {
			break;
		}
		if (digit >= base) break;
		result = result * base + digit;
		str++;
	}
	// Fractional part
	if (*str == '.') {
		str++;
		double_t frac = 1.0 / base;
		while (*str) {
			int digit;
			if (isdigit((unsigned char)*str)) {
				digit = *str - '0';
			} else if (isalpha((unsigned char)*str)) {
				digit = tolower((unsigned char)*str) - 'a' + 10;
			} else {
				break;
			}
			if (digit >= base) break;
			result += digit * frac;
			frac /= base;
			str++;
		}
	}
	*ret = sign * result;
	return 0;
}

ctr_object* ctr_num_parse(ctr_object* myself, ctr_argument* argumentList, int checkbase) {
	char* str = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	ctr_object* answer = CtrStdNil;
	double_t n = 0;
	int err = -1;
	char prefix;
	int base = 10;
	size_t len = strlen(str);
	if (len > 1) {
		prefix = *str;
		if (len > 2 && prefix == '-') { //-x2
			prefix = *(str + 1);
			*(str + 1) = '-'; // copy the sign
		}
		else if (len > 2 && prefix == '+') { //+x2
			prefix = *(str + 1);
			*(str + 1) = '+'; // copy the sign
		}
		if (prefix == 'b')      base = 2;
		else if (prefix == 'x') base = 16;
		else if (prefix == 'o') base = 8;
		if (base == checkbase) err = ctr_internal_parsenum(str + 1, base, &n);
	}
	ctr_heap_free(str);
	if (err) {
		ctr_error(CTR_ERR_CONVERSION_FAILED, 0);
	} else {
		answer = ctr_build_number_from_float(n);
	}
	return answer;
}

/**
 * @def
 * [ Hx ] [ String ]
 *
 * @test658
 */
CTR_DEFINE_CLASS_OTOBJECT(ctr_hexhelper_new)
ctr_object* ctr_hexhelper_parse(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_num_parse(myself, argumentList, 16);
}

/**
 * @def
 * [ Oct ] [ String ]
 *
 * @test659
 */
CTR_DEFINE_CLASS_OTOBJECT(ctr_octhelper_new)
ctr_object* ctr_octhelper_parse(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_num_parse(myself, argumentList, 8);
}

/**
 * @def
 * [ Bin ] [ String ]
 *
 * @test660
 */
CTR_DEFINE_CLASS_OTOBJECT(ctr_binhelper_new)
ctr_object* ctr_binhelper_parse(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_num_parse(myself, argumentList, 2);
}



ctr_object* ctr_format_new(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	instance->link = myself;
	return instance;
}

ctr_object* ctr_format_format_set(ctr_object* myself, ctr_argument* argumentList) {
	ctr_internal_object_property(myself,
		"_format",
		ctr_internal_cast2string(argumentList->object)
	);
	return myself;
}

/**
 * @def
 * [ Format ] format: [ String ]
 *
 * @test776
 */
ctr_object* ctr_format_new_set(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* instance = ctr_format_new(myself, argumentList);
	instance->info.sticky = 1; /* the setter casts (can run code, GC) */
	ctr_format_format_set(instance, argumentList);
	instance->info.sticky = 0;
	return instance;
}

/**
 * Checks whether a format has at most one conversion and whether it fits
 * the value: s for strings, f for floats, i for ints, I for 64-bit integers.
 * The type of a value can come from a client (JSON), and with a wrong conversion
 * printf reads unrelated memory. %n and * need other arguments and are never
 * accepted. A length modifier changes what printf reads, so it has to fit as well.
 * On OpenIndiana a width or precision of more than 9 digits gives -1: it may not
 * fit an int, glibc refuses it, illumos takes it modulo 2^32 (a huge string).
 */
static int ctr_format_fits(const char* format, char kind) {
	const char* allowed = (kind == 's') ? "s" : (kind == 'f') ? "aAeEfFgG" : "cdiouxX";
	const char* modifiers = (kind == 'I') ? "hlqjzt" :(kind == 'f') ? "l" : (kind == 'i') ? "h" : "";
	int conversions = 0;
	for (const char* p = format; *p; p++) {
		if (*p != '%') continue;
		p++;
		if (*p == '%') continue;
#ifdef OpenIndiana
		int digits = 0;
		while (*p && strchr("-+ #0123456789.'", *p)) {
			digits = isdigit((unsigned char) *p) ? digits + 1 : 0;
			if (digits > 9) return -1;
			p++;
		}
#else
		while (*p && strchr("-+ #0123456789.'", *p)) p++;
#endif
		while (*p && strchr(modifiers, *p)) p++;
		if (!*p || !strchr(allowed, *p) || ++conversions > 1) return 0;
	}
	return 1;
}

/**
 * Applies format with cast.
 */
ctr_object* ctr_format_apply_to_general(ctr_object* myself, ctr_argument* argumentList, int cast) {
	/* via the helper: a script can replace _format (own _format := ...), it was read as a string */
	ctr_object* format = ctr_internal_string_property(myself, "_format");
	if (format == NULL) return CtrStdNil;
	char* format_str = ctr_heap_allocate_cstring(format);
	ctr_object* value = argumentList->object;
	char* result = "";
	char* s;
	ctr_object* answer;
	char kind = 0;
	if (value->info.type == CTR_OBJECT_TYPE_OTSTRING) {
		kind = 's';
	} else if (value->info.type == CTR_OBJECT_TYPE_OTEX && value->value.rvalue && value->value.rvalue->type == CTR_OBJECT_RESOURCE_INT64) {
		kind = 'I';
	} else if (value->info.type == CTR_OBJECT_TYPE_OTNUMBER) {
		kind = cast ? 'i' : 'f';
	}
	int fits = kind ? ctr_format_fits(format_str, kind) : 1;
	if (fits < 0) {
		ctr_heap_free(format_str);
		ctr_error(CTR_ERR_UNABLE_APPLY_FORMAT, 0);
		return CtrStdNil;
	}
	if (!fits) {
		ctr_heap_free(format_str);
		ctr_error(CTR_ERR_FORMAT_DOES_NOT_FIT, 0);
		return CtrStdNil;
	}
	// asprintf gives -1 on failure (for instance a huge width), the result
	// is then NULL or undefined and must not be used
	int n = 0;
	if (value->info.type == CTR_OBJECT_TYPE_OTSTRING) {
		s = ctr_heap_allocate_cstring(value);
		n = asprintf(&result, format_str, s);
		ctr_heap_free(s);
	} else if (value->info.type == CTR_OBJECT_TYPE_OTEX && value->value.rvalue && value->value.rvalue->type == CTR_OBJECT_RESOURCE_INT64) {
		n = asprintf(&result, format_str, (uint64_t) *((uint64_t*)value->value.rvalue->ptr));
	} else if (value->info.type == CTR_OBJECT_TYPE_OTNUMBER)  {
		if (cast == 1) {
			// cast to int (to print octals or decimals for instance %o/%d etc..)
			/* limitation: a number outside the int range gives a wrong result */
			n = asprintf(&result, format_str, (int) value->value.nvalue);
		} else {
			n = asprintf(&result, format_str, (double) value->value.nvalue);
		}
	} else {
		answer = ctr_build_string_from_cstring(format_str);
		ctr_heap_free(format_str);
		return answer;
	}
	ctr_heap_free(format_str);
	if (n < 0) {
		ctr_error(CTR_ERR_UNABLE_APPLY_FORMAT, 0);
		return CtrStdNil;
	}
	answer = ctr_build_string_from_cstring(result);
	free(result);
	return answer;
}

/**
 * @def
 * [ Format ] new apply: [ String ]
 *
 * @test536
 */
ctr_object* ctr_format_apply_to(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_format_apply_to_general(myself, argumentList, 0);
}

// because xoscript only works with floats, cast to int and set format cast = 1
// yes, this is not ideal, but in a scripting context it's good enough

/**
 * @def
 * [ Format ] apply-int: [ Number ]
 *
 * @test718
 */
ctr_object* ctr_format_apply_int_to(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_format_apply_to_general(myself, argumentList, 1);
}
