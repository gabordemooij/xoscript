#include "xo.h"

/**
 * @def
 * List
 *
 * @test497
 */
ctr_object* ctr_array_new(ctr_object* myclass, ctr_argument* argumentList) {
	ctr_object* s = ctr_internal_create_object(CTR_OBJECT_TYPE_OTARRAY);
	s->link = myclass;
	s->value.avalue = (ctr_collection*) ctr_heap_allocate(sizeof(ctr_collection));
	s->value.avalue->length = 1;
	s->value.avalue->elements = (ctr_object**) ctr_heap_allocate(sizeof(ctr_object*)*1);
	s->value.avalue->head = 0;
	s->value.avalue->tail = 0;
	return s;
}

/**
 * @def
 * [ List ] type
 *
 * @test499
 */
ctr_object* ctr_array_type(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_string_from_cstring( CTR_DICT_ARRAY_OBJECT );
}

/**
 * @def
 * [ List ] append: [ String ]
 *
 * @test500
 */
ctr_object* ctr_array_push(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* pushValue;
	if (myself->value.avalue->length <= (myself->value.avalue->head + 1)) {
		myself->value.avalue->length = myself->value.avalue->length * 3;
		myself->value.avalue->elements = (ctr_object**) ctr_heap_reallocate(myself->value.avalue->elements,
			(sizeof(ctr_object*) * (myself->value.avalue->length))
		);
	}
	pushValue = argumentList->object;
	*(myself->value.avalue->elements + myself->value.avalue->head) = pushValue;
	myself->value.avalue->head++;
	return myself;
}

/**
 * @def
 * [ List ] minimum
 *
 * @test501
 */
ctr_object* ctr_array_min(ctr_object* myself, ctr_argument* argumentList) {
	double min = 0;
	double v = 0;
	ctr_object* el;
	size_t i = 0;
	/* from tail: after shift the elements before tail are no longer in the list */
	for(i = myself->value.avalue->tail; i < myself->value.avalue->head; i++) {
		el = *(myself->value.avalue->elements + i);
		v = ctr_internal_cast2number(el)->value.nvalue;
		if (i == myself->value.avalue->tail || v < min) {
			min = v;
		}
	}
	return ctr_build_number_from_float(min);
}

/**
 * @def
 * [ List ] maximum
 *
 * @test502
 */
ctr_object* ctr_array_max(ctr_object* myself, ctr_argument* argumentList) {
	double max = 0;
	double v = 0;
	ctr_object* el;
	size_t i = 0;
	for(i = myself->value.avalue->tail; i < myself->value.avalue->head; i++) {
		el = *(myself->value.avalue->elements + i);
		v = ctr_internal_cast2number(el)->value.nvalue;
		if (i == myself->value.avalue->tail || max < v) {
			max = v;
		}
	}
	return ctr_build_number_from_float(max);
}

/**
 * @def
 * [ List ] each: [ Block ]
 *
 * @test503
 */
ctr_object* ctr_array_map(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* block = argumentList->object;
	ctr_size i = 0;
	ctr_size j = 0;
	if (block->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 );
		return myself;
	}
	for(i = myself->value.avalue->tail; i < myself->value.avalue->head; i++) {
		ctr_argument* arguments = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		ctr_argument* argument2 = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		ctr_argument* argument3 = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		arguments->object = ctr_build_number_from_float((double) j);
		argument2->object = *(myself->value.avalue->elements + i);
		argument3->object = myself;
		arguments->next = argument2;
		argument2->next = argument3;
		/* keep receiver in block object otherwise, GC will destroy it; unpinned
		 * after the run: the pins stayed in the context of the caller, a loop
		 * at the top level kept 3 pins per element (memory, every GC walked them) */
		ctr_object* pin_block = ctr_gc_internal_pin(block);
		ctr_object* pin_list = ctr_gc_internal_pin(myself);
		ctr_object* pin_element = ctr_gc_internal_pin(argument2->object);
		ctr_block_run(block, arguments, NULL);
		ctr_gc_internal_unpin(pin_element);
		ctr_gc_internal_unpin(pin_list);
		ctr_gc_internal_unpin(pin_block);
		ctr_heap_free( arguments );
		ctr_heap_free( argument2 );
		ctr_heap_free( argument3 );
		j++;
		if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL;
		if (CtrStdFlow) break;
	}
	if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
	return myself;
}

/**
 * @def
 * [ List ] new ; [ Object ]
 *
 * @test504
 */
ctr_object* ctr_array_new_and_push(ctr_object* myclass, ctr_argument* argumentList) {
	ctr_object* s = ctr_array_new(myclass, NULL);
	return ctr_array_push(s, argumentList);
}

/**
 * @def
 * [ List ] prepend: [ String ]
 *
 * @test505
 */
ctr_object* ctr_array_unshift(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* pushValue = argumentList->object;
	if (myself->value.avalue->tail > 0) {
		myself->value.avalue->tail--;
	} else {
		if (myself->value.avalue->length <= (myself->value.avalue->head + 1)) {
			myself->value.avalue->length = myself->value.avalue->length * 3;
			myself->value.avalue->elements = (ctr_object**) ctr_heap_reallocate(myself->value.avalue->elements, (sizeof(ctr_object*) * (myself->value.avalue->length)));
		}
		myself->value.avalue->head++;
		memmove(myself->value.avalue->elements+1, myself->value.avalue->elements,myself->value.avalue->head*sizeof(ctr_object*));
	}
	*(myself->value.avalue->elements + myself->value.avalue->tail) = pushValue;
	return myself;
}

/**
 * @def
 * [ List ] combine: [ String ]
 *
 * @test506
 */
ctr_object* ctr_array_join(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size i;
	char* result = NULL;
	ctr_size len = 0;
	ctr_size cap = 0;
	ctr_size pos;
	ctr_object* o;
	ctr_object* str;
	ctr_object* resultStr;
	ctr_object* glue = ctr_internal_cast2string(argumentList->object);
	int sticky = glue->info.sticky;
	glue->info.sticky = 1;
	ctr_size glen = glue->value.svalue->vlen;
	for(i=myself->value.avalue->tail; i<myself->value.avalue->head; i++) {
		o = *( myself->value.avalue->elements + i );
		str = ctr_internal_cast2string(o);
		glen = glue->value.svalue->vlen; /* the cast can run code that changes the glue */
		pos = len;
		/* the first element: not i == tail, the cast can run code that shifts the list */
		if (result == NULL) {
			len = str->value.svalue->vlen;
			cap = len < 64 ? 64 : len;
			result = ctr_heap_allocate(cap);
		} else {
			len += str->value.svalue->vlen + glen;
			if (len > cap) {
				/* grow geometrically, an exact realloc per element is O(n^2) */
				cap = (len > cap * 2) ? len : cap * 2;
				result = ctr_heap_reallocate(result, cap);
			}
			memcpy(result+pos, glue->value.svalue->value, glen);
			pos += glen;
		}
		memcpy(result+pos, str->value.svalue->value, str->value.svalue->vlen);
	}
	resultStr = ctr_build_string(result, len);
	if (result) ctr_heap_free( result );
	glue->info.sticky = sticky;
	return resultStr;
}

/**
 * @def
 * [ List ] position: [ Number ]
 *
 * @test507
 */
ctr_object* ctr_array_get(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* getIndex = argumentList->object;
	ctr_size i;
	if (getIndex->info.type != CTR_OBJECT_TYPE_OTNUMBER) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_NUM, 0 );
		return CtrStdNil;
	}
	/* check the range on the number itself, (int) of a large number is
	 * undefined; fractions are truncated (like before), NaN gives nil */
	ctr_number n = getIndex->value.nvalue;
	/* also on an empty list: -0.5 passes the range check and truncates to 0 */
	if (!(n > -1) || n >= (ctr_number) (myself->value.avalue->head - myself->value.avalue->tail) || myself->value.avalue->head == myself->value.avalue->tail) {
		return CtrStdNil;
	}
	i = (ctr_size) n;
	ctr_object* q =  *(myself->value.avalue->elements + myself->value.avalue->tail + i);
	return q;
}

/**
 * @def
 * [ List ] first
 *
 * @test508
 */
ctr_object* ctr_array_first(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size length = 0;
	length = (ctr_size) myself->value.avalue->head - myself->value.avalue->tail;
	if ( length < 1 ) {
		return CtrStdNil;
	}
	return *(myself->value.avalue->elements + myself->value.avalue->tail);
}

/**
 * @def
 * [ List ] last
 *
 * @test509
 */
ctr_object* ctr_array_last(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size length = 0;
	length = (ctr_size) myself->value.avalue->head - myself->value.avalue->tail;
	if ( length < 1 ) {
		return CtrStdNil;
	}
	return *(myself->value.avalue->elements + myself->value.avalue->tail + (length - 1));
}

/**
 * @def
 * [ List ] penultimate
 *
 * @test510
 */
ctr_object* ctr_array_second_last(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size length = 0;
	length = (ctr_size) myself->value.avalue->head - myself->value.avalue->tail;
	if ( length < 2 ) {
		return CtrStdNil;
	}
	return *(myself->value.avalue->elements + myself->value.avalue->tail + (length - 2));
}

/**
 * @def
 * [ List ] put: [ Object ] at: [ Number ]
 *
 * @test511
 */
ctr_object* ctr_array_put(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* putValue = argumentList->object;
	ctr_object* putIndex = ctr_internal_cast2number(argumentList->next->object);
	ctr_size putIndexNumber;
	ctr_size head;
	ctr_size tail;
	if (CtrStdFlow) return CtrStdNil; /* the cast failed: keep the list as it is */
	if (putIndex->value.nvalue < 0) {
		CtrStdFlow = ctr_error( CTR_ERR_BOUNDS, 0 );
		return myself;
	}
	head = (ctr_size) myself->value.avalue->head;
	tail = (ctr_size) myself->value.avalue->tail;
	/* note: a list is filled up with None up to the index (by design); a huge
	 * index (or NaN/infinity) runs out of memory and ends the process, checking
	 * an index from outside is the responsibility of the developer */
	putIndexNumber = (ctr_size) putIndex->value.nvalue + tail;
	if (head <= putIndexNumber) {
		ctr_size j;
		for(j = head; j <= putIndexNumber; j++) {
			ctr_argument* argument;
			argument = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
			argument->object = CtrStdNil;
			ctr_array_push(myself, argument);
			ctr_heap_free( argument );
		}
		myself->value.avalue->head = putIndexNumber + 1;
	}
	*(myself->value.avalue->elements + putIndexNumber) = putValue;
	return myself;
}

/**
 * @def
 * [ List ] pop
 *
 * @test512
 */
ctr_object* ctr_array_pop(ctr_object* myself, ctr_argument* argumentList) {
	if (myself->value.avalue->tail >= myself->value.avalue->head) {
		return CtrStdNil;
	}
	myself->value.avalue->head--;
	return *(myself->value.avalue->elements + myself->value.avalue->head);
}

/**
 * @def
 * [ List ] shift
 *
 * @test513
 */
ctr_object* ctr_array_shift(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* shiftedOff;
	if (myself->value.avalue->tail >= myself->value.avalue->head) {
		return CtrStdNil;
	}
	shiftedOff = *(myself->value.avalue->elements + myself->value.avalue->tail);
	/* the slot is no longer in the list: the GC marks lists from index 0,
	 * a list used as a queue (append, shift) kept every shifted object */
	*(myself->value.avalue->elements + myself->value.avalue->tail) = CtrStdNil;
	myself->value.avalue->tail++;
	return shiftedOff;
}

/**
 * @def
 * [ List ] count
 *
 * @test514
 */
ctr_object* ctr_array_count(ctr_object* myself, ctr_argument* argumentList) {
	ctr_number d = 0;
	d = (ctr_number) myself->value.avalue->head - myself->value.avalue->tail;
	return ctr_build_number_from_float( (ctr_number) d );
}

/**
 * @def
 * [ List ] from: [ Number ] length: [ Number ]
 *
 * @test515
 */
ctr_object* ctr_array_from_length(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument* pushArg;
	ctr_object* startElement = ctr_internal_cast2number(argumentList->object);
	//order is important, cast2number may trigger gc, so convert early!
	ctr_number start = startElement->value.nvalue;
	ctr_object* count = ctr_internal_cast2number(argumentList->next->object);
	ctr_number len = count->value.nvalue;
	ctr_size i;
	ctr_object* newArray = ctr_array_new(CtrStdArray, NULL);
	/* limit to the list (like String from:length:): padding with None up to
	 * any length could make the process run out of memory; NaN gives 0 */
	ctr_number total = (ctr_number) (myself->value.avalue->head - myself->value.avalue->tail);
	if (!(start > 0)) start = 0;
	if (start > total) start = total;
	if (!(len > 0)) return newArray;
	if (len > total - start) len = total - start;
	pushArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	for(i = (ctr_size) start; i < (ctr_size) (start + len); i++) {
		pushArg->object = *(myself->value.avalue->elements + myself->value.avalue->tail + i);
		ctr_array_push(newArray, pushArg);
	}
	ctr_heap_free( pushArg );
	return newArray;
}

/**
 * @def
 * [ List ] replace: [ Number ] length: [ Number ] with: [ List ]
 *
 * @test516
 */
ctr_object* ctr_array_splice(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* newArray = ctr_array_new(CtrStdArray, NULL);
	//order is important, cast2number may trigger gc, so convert early!
	/* (checked) a GC during the casts is harmless: this first newArray is
	 * replaced before it is used and from is read before the second cast */
	ctr_object* fromObject        = ctr_internal_cast2number(argumentList->object);
	ctr_number from   = fromObject->value.nvalue;
	ctr_object* lengthObject      = ctr_internal_cast2number(argumentList->next->object);
	ctr_number length = lengthObject->value.nvalue;
	ctr_object* replacement       = argumentList->next->next->object;
	ctr_object* remainder; 
	ctr_argument* sliceFromArg;
	ctr_argument* sliceLengthArg;
	ctr_argument* replacementArg;
	ctr_argument* remainderArg;
	if ( replacement->info.type != CTR_OBJECT_TYPE_OTARRAY ) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_ARR, 0 );
		return myself;
	}
	sliceFromArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	sliceLengthArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	replacementArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	remainderArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	sliceFromArg->object   = ctr_build_number_from_float(0);
	sliceLengthArg->object = ctr_build_number_from_float(from);
	sliceFromArg->next = sliceLengthArg;
	newArray = ctr_array_from_length( myself, sliceFromArg );
	replacementArg->object = replacement;
	newArray = ctr_array_add(newArray, replacementArg);
	sliceFromArg->object = ctr_build_number_from_float( from + length  );
	ctr_object* totalLength = ctr_array_count( myself, NULL );
	if (sliceFromArg->object->value.nvalue <= totalLength->value.nvalue) {
		sliceLengthArg->object = ctr_build_number_from_float( totalLength->value.nvalue - sliceFromArg->object->value.nvalue );
		sliceFromArg->next = sliceLengthArg;
		remainder = ctr_array_from_length( myself, sliceFromArg );
		remainderArg->object = remainder;
		newArray = ctr_array_add( newArray, remainderArg );
	}
	ctr_heap_free( sliceFromArg );
	ctr_heap_free( sliceLengthArg );
	ctr_heap_free( replacementArg );
	ctr_heap_free( remainderArg );
	return newArray;
}

/**
 * @def
 * [ List ] + [ List ]
 *
 * @test517
 */
ctr_object* ctr_array_add(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* otherArray = argumentList->object;
	ctr_object* newArray = ctr_array_new(CtrStdArray, NULL);
	ctr_size i;
	for(i = myself->value.avalue->tail; i<myself->value.avalue->head; i++) {
		ctr_argument* pushArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		pushArg->object = *(myself->value.avalue->elements + i);
		ctr_array_push(newArray, pushArg);
		ctr_heap_free( pushArg );
	}
	if (otherArray->info.type == CTR_OBJECT_TYPE_OTARRAY) {
		for(i = otherArray->value.avalue->tail; i<otherArray->value.avalue->head; i++) {
			ctr_argument* pushArg = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
			pushArg->object = *(otherArray->value.avalue->elements + i);
			ctr_array_push(newArray, pushArg);
			ctr_heap_free( pushArg );
		}
	}
	return newArray;
}

/**
 * @def
 * [ List ] by: [ List ]
 *
 * @test518
 */
ctr_object* ctr_array_combine(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size i;
	ctr_object* map = ctr_map_new( CtrStdMap, argumentList );
	if (argumentList->object->info.type != CTR_OBJECT_TYPE_OTARRAY) {
		return map;
	}
	ctr_argument* key   = ctr_heap_allocate( sizeof( ctr_argument ) );
	ctr_argument* value = ctr_heap_allocate( sizeof( ctr_argument ) );
	ctr_argument* index = ctr_heap_allocate( sizeof( ctr_argument ) );
	/* pinned, not sticky: map_put casts the keys (can run code, GC), and sticky
	 * only keeps the dict itself, not the keys and values already in it */
	ctr_object* pin = ctr_gc_internal_pin( map );
	for(i = myself->value.avalue->tail; i<myself->value.avalue->head; i++) {
			index->object = ctr_build_number_from_float((ctr_number) (i - myself->value.avalue->tail));
			key->object = ctr_array_get( myself, index );
			value->object = ctr_array_get( argumentList->object, index );
			if (value->object == CtrStdNil) continue;
			key->next = value;
			/* key holds the value to put, value holds the key: the cast of the key
			 * can run code that removes the value from its list */
			ctr_object* pin_put = ctr_gc_internal_pin( key->object );
			ctr_map_put( map, key );
			ctr_gc_internal_unpin( pin_put );
	}
	ctr_gc_internal_unpin( pin );
	ctr_heap_free(key);
	ctr_heap_free(value);
	ctr_heap_free(index);
	return map;
}

/**
 * @def
 * [ List ] copy
 *
 * @test519
 */
ctr_object* ctr_array_copy(ctr_object* myself, ctr_argument* argumentList) {
	ctr_size i = 0;
	ctr_object* copy = ctr_array_new( CtrStdArray, argumentList );
	ctr_argument* arg = ctr_heap_allocate(sizeof(ctr_argument));
	for(i = myself->value.avalue->tail; i<myself->value.avalue->head; i++) {
		arg->object = *(myself->value.avalue->elements + i);
		ctr_array_push( copy, arg );
	}
	ctr_heap_free( arg );
	return copy;
}

/**
 * @def
 * [ List ] sort: [ Block ]
 *
 * The block receives two elements a and b and must return a number:
 * negative if a comes before b, 0 if equal, positive if a comes after b,
 * for instance { :a :b <- a - b. }. A block that returns a boolean
 * (like a > b) also sorts ascending: True counts as 1 (swap), False as 0.
 *
 * @test520
 */
ctr_object* ctr_array_sort(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* sorter = argumentList->object;
	ctr_object* pin_self;
	ctr_object* pin_sorter;
	ctr_object* pin_a;
	ctr_object* pin_b;
	ctr_object* result;
	ctr_object** e;
	ctr_object* swap;
	ctr_argument* arg1;
	ctr_argument* arg2;
	ctr_size n, pass, j;
	double v = 0;
	int swapped;
	if (sorter->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 );
		return myself;
	}
	/* bubble sort on the list itself, by choice: it is meant to be easy to
	 * inspect, gives the same outcome on every platform (stable) and does not
	 * work with raw pointers into the list. The sort block may change the list
	 * (append:, pop etc.): the length is checked again after every call and
	 * the number of comparisons is limited by the original length, so it
	 * always ends (qsort kept working on the old memory of the list and
	 * crashed). It is slow for long lists (n*n comparisons): for large sorts
	 * use another tool, for instance a database. Also qsort may segfault in old glibc. */
	pin_self = ctr_gc_internal_pin( myself );
	pin_sorter = ctr_gc_internal_pin( sorter );
	arg1 = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	arg2 = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
	arg1->next = arg2;
	n = myself->value.avalue->head - myself->value.avalue->tail;
	for(pass = 0; pass + 1 < n; pass++) {
		swapped = 0;
		for(j = 0; j + 1 < n - pass; j++) {
			if (j + 1 >= myself->value.avalue->head - myself->value.avalue->tail) break;
			e = myself->value.avalue->elements + myself->value.avalue->tail;
			arg1->object = e[j];
			arg2->object = e[j + 1];
			pin_a = ctr_gc_internal_pin( arg1->object );
			pin_b = ctr_gc_internal_pin( arg2->object );
			result = ctr_block_run( sorter, arg1, NULL );
			/* check for an error first, the cast would replace it */
			if (CtrStdFlow == NULL) v = ctr_internal_cast2number( result )->value.nvalue;
			ctr_gc_internal_unpin( pin_b );
			ctr_gc_internal_unpin( pin_a );
			if (CtrStdFlow != NULL) goto done;
			if (j + 1 >= myself->value.avalue->head - myself->value.avalue->tail) break;
			if (v > 0) {
				e = myself->value.avalue->elements + myself->value.avalue->tail;
				swap = e[j];
				e[j] = e[j + 1];
				e[j + 1] = swap;
				swapped = 1;
			}
		}
		if (!swapped) break;
	}
done:
	/* break or continue in the sort block: stop sorting, keep the order so far
	 * (a bit odd, sort is not really a loop, it is unlikely to happen in practice,
	 * but left behind the break/continue ended the program with an uncaught error) */
	if (CtrStdFlow == CtrStdBreak || CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL;
	ctr_heap_free( arg1 );
	ctr_heap_free( arg2 );
	ctr_gc_internal_unpin( pin_sorter );
	ctr_gc_internal_unpin( pin_self );
	return myself;
}

/**
 * @def
 * [ List ] string
 *
 * @test521
 */
ctr_object* ctr_array_to_string( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_size i;
	ctr_object* arrayElement;
	ctr_argument* newArgumentList;
	static uint8_t call_depth = 0;
	call_depth++;
	if (call_depth>99) {
		call_depth--;
		CtrStdFlow = ctr_error( CTR_ERR_NESTING, 0 );
		return ctr_build_empty_string();
	}
	ctr_object* string = ctr_build_empty_string();
	ctr_object* pin_string = ctr_gc_internal_pin(string);
	newArgumentList = ctr_heap_allocate( sizeof( ctr_argument ) );
	if ( myself->value.avalue->tail == myself->value.avalue->head ) {
		newArgumentList->object = ctr_build_string_from_cstring( CTR_DICT_CODEGEN_ARRAY_NEW );
		string = ctr_string_append( string, newArgumentList );
	} else {
		newArgumentList->object = ctr_build_string_from_cstring( CTR_DICT_CODEGEN_ARRAY_NEW_PUSH );
		string = ctr_string_append( string, newArgumentList );
	}
	for(i=myself->value.avalue->tail; i<myself->value.avalue->head; i++) {
		arrayElement = *( myself->value.avalue->elements + i );
		newArgumentList->object = CtrStdNil;
		newArgumentList->object = ctr_send_message( arrayElement, CTR_DICT_CODE, strlen(CTR_DICT_CODE), newArgumentList );
		string = ctr_string_append( string, newArgumentList );
		if (  (i + 1 )<myself->value.avalue->head ) {
			newArgumentList->object = ctr_build_string_from_cstring(" ; ");
			string = ctr_string_append( string, newArgumentList );
		}
	}
	ctr_heap_free( newArgumentList );
	ctr_gc_internal_unpin( pin_string );
	call_depth--;
	return string;
}

/**
 * @def
 * [ List ] fill: [ Number ] with: [ Object ]
 *
 * @test522
 */
ctr_object* ctr_array_fill( ctr_object* myself, ctr_argument* argumentList ) {
	size_t n;
	ctr_number fill_times;
	ctr_size i;
	ctr_argument* newArgumentList;
	fill_times = ctr_internal_cast2number( argumentList->object )->value.nvalue;
	if (!(fill_times >= 1)) return myself; /* also NaN, (size_t) NaN is undefined */
	n = (size_t) fill_times;
	newArgumentList = ctr_heap_allocate( sizeof(ctr_argument) );
	newArgumentList->object = argumentList->next->object;
	for(i = 0; i < n; i ++ ) {
		ctr_array_push( myself, newArgumentList );
	}
	ctr_heap_free(newArgumentList);
	return myself;
}

/**
 * @def
 * [ List ] find: [ Object ]
 *
 * @test523
 */
ctr_object* ctr_array_index_of( ctr_object* myself, ctr_argument* argumentList ) {
	int found = -1;
	ctr_size i = 0;
	ctr_object* needle = ctr_internal_cast2string(argumentList->object);
	ctr_object* element;
	int sticky = needle->info.sticky;
	needle->info.sticky = 1;
	for(i = myself->value.avalue->tail; i < myself->value.avalue->head; i++) {
		element = ctr_internal_cast2string( (ctr_object*) *(myself->value.avalue->elements + i) );
		if (CTR_STRINGOBJ_EQUAL(element, needle)) {
			found = i - myself->value.avalue->tail; /* position relative to tail, like position: */
			break;
		}
	}
	needle->info.sticky = sticky;
	if (found == -1) return ctr_build_nil();
	return ctr_build_number_from_float(found);
}

ctr_object* ctr_array_has( ctr_object* myself, ctr_argument* argumentList ) {
		ctr_object* index = ctr_array_index_of(myself, argumentList);
		return ctr_build_bool( index != CtrStdNil );
}

/**
 * @def
 * Map
 *
 * @test524
 */
ctr_object* ctr_map_new(ctr_object* myclass, ctr_argument* argumentList) {
	ctr_object* s = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	s->link = myclass;
	return s;
}

/**
 * @def
 * [ Dict ] type
 *
 * @test525
 */
ctr_object* ctr_map_type(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_string_from_cstring( CTR_DICT_MAP_OBJECT );
}

/**
 * @def
 * [ Dict ] put: [ Object ] at: [ Object ]
 *
 * @test526
 */
ctr_object* ctr_map_put(ctr_object* myself, ctr_argument* argumentList) {
	char* key;
	size_t keyLen;
	ctr_object* putKey = ctr_internal_cast2string(argumentList->next->object);
	ctr_object* putValue = argumentList->object;
	if (CtrStdFlow) return CtrStdNil; /* the cast failed: keep the dict as it is */
	key = ctr_heap_allocate( putKey->value.svalue->vlen * sizeof( char ) );
	keyLen = putKey->value.svalue->vlen;
	memcpy(key, putKey->value.svalue->value, keyLen);
	ctr_internal_object_delete_property(myself, ctr_build_string(key, keyLen), 0);
	ctr_internal_object_add_property(myself, ctr_build_string(key, keyLen), putValue, 0);
	ctr_heap_free( key );
	return myself;
}

/**
 * @def
 * [ Dict ] [ String ]: [ Object ]
 *
 * @test527
 */
ctr_object* ctr_map_key_value(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* newKey;
	ctr_object* key = ctr_internal_cast2string(argumentList->object);
	newKey = key;
	if (key->value.svalue->vlen>1) {
		newKey = ctr_build_string(key->value.svalue->value,key->value.svalue->vlen-1);
	}
	argumentList->object = argumentList->next->object;
	argumentList->next->object = newKey;
	return ctr_map_put( myself, argumentList );
}

/**
 * @def
 * [ Dict ] - [ Object ]
 *
 * @test528
 */
ctr_object* ctr_map_delete(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* key = ctr_internal_cast2string(argumentList->object);
	if (CtrStdFlow) return CtrStdNil; /* the cast failed: keep the dict as it is */
	ctr_internal_object_delete_property(myself, key, 0);
	return myself;
}

/**
 * @def
 * [ Dict ] entries
 *
 * @test529
 */
ctr_object* ctr_map_keys(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* list;
	ctr_mapitem* m;
	ctr_argument* element;
	list = ctr_array_new( CtrStdArray, argumentList );
	m = myself->properties->head;
	element = ctr_heap_allocate( sizeof( ctr_argument ) );
	while( m ) {
		element->object = m->key;
		ctr_array_push( list, element );
		m = m->next;
	}
	ctr_heap_free( element );
	return list;
}

/**
 * @def
 * [ Dict ] values
 *
 * @test530
 */
ctr_object* ctr_map_values(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* list;
	ctr_mapitem* m;
	ctr_argument* element;
	list = ctr_array_new( CtrStdArray, argumentList );
	m = myself->properties->head;
	element = ctr_heap_allocate( sizeof( ctr_argument ) );
	while( m ) {
		element->object = m->value;
		ctr_array_push( list, element );
		m = m->next;
	}
	ctr_heap_free( element );
	return list;
}

/**
 * @def
 * [ Dict ] at: [ Object ]
 *
 * @test531
 */
ctr_object* ctr_map_get(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument* emptyArgumentList;
	ctr_object*   searchKey;
	ctr_object*   foundObject;
	emptyArgumentList = ctr_heap_allocate(sizeof(ctr_argument));
	emptyArgumentList->next = NULL;
	emptyArgumentList->object = NULL;
	searchKey = argumentList->object;
	/* Give developer a chance to define a key for array */
	searchKey = ctr_send_message(searchKey, CTR_DICT_STRING, strlen(CTR_DICT_STRING), emptyArgumentList);
	ctr_heap_free( emptyArgumentList );
	/* If developer returns something other than string (ouch, toString), then cast anyway */
	if (searchKey->info.type != CTR_OBJECT_TYPE_OTSTRING) {
		searchKey = ctr_internal_cast2string(searchKey);
	}
	foundObject = ctr_internal_object_find_property(myself, searchKey, 0);
	if (foundObject == NULL) foundObject = ctr_build_nil();
	return foundObject;
}


/**
 * @def
 * [ Dict ] count
 *
 * @test532
 */
ctr_object* ctr_map_count(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_build_number_from_float( myself->properties->size );
}

ctr_object* ctr_map_copy(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* copy = ctr_map_new(CtrStdMap, argumentList);
	ctr_mapitem* m;
	m = myself->properties->head;
	while(m) {
		ctr_argument* arguments = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		ctr_argument* argument2 = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		arguments->object = m->value;
		argument2->object = m->key;
		arguments->next = argument2;
		ctr_map_put(copy, arguments);
		m = m->next;
		ctr_heap_free( arguments );
		ctr_heap_free( argument2 );
	}
	return copy;
}

/**
 * @def
 * [ Dict ] each: [ Block ]
 *
 * @test533
 */
ctr_object* ctr_map_each(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* block = argumentList->object;
	ctr_mapitem* m;
	if (block->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 );
	}
	ctr_object* copy = ctr_map_copy(myself, argumentList);
	block->info.sticky = 1;
	m = copy->properties->head;
	while(m && !CtrStdFlow) {
		ctr_argument* arguments = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		ctr_argument* argument2 = (ctr_argument*) ctr_heap_allocate( sizeof( ctr_argument ) );
		/* only the key and the value: the block also got this copy, changing it
		 * (put:at:, -) freed the items that are walked here (segfault) */
		arguments->object = m->key;
		argument2->object = m->value;
		/* keep receiver in block object otherwise, GC will destroy it */
		ctr_object* pin_block = ctr_gc_internal_pin(block);
		ctr_object* pin_copy = ctr_gc_internal_pin(copy);
		ctr_object* pin_value = ctr_gc_internal_pin(argument2->object);
		arguments->next = argument2;
		ctr_block_run(block, arguments, NULL);
		ctr_gc_internal_unpin(pin_value);
		ctr_gc_internal_unpin(pin_copy);
		ctr_gc_internal_unpin(pin_block);
		if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL;
		m = m->next;
		ctr_heap_free( arguments );
		ctr_heap_free( argument2 );
	}
	if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL;
	block->info.mark = 0;
	block->info.sticky = 0;
	return myself;
}

/**
 * @def
 * [ Dict ] has: [ Object ]
 *
 * @test534
 */
ctr_object* ctr_map_has(ctr_object* myself, ctr_argument* argumentList) {
	int found = 0;
	ctr_size i;
	ctr_object* candidate;
	ctr_object* needle = ctr_internal_cast2string(argumentList->object);
	int sticky = needle->info.sticky;
	needle->info.sticky = 1;
	/* snapshot: string can run code that changes the dict, walking the dict
	 * itself then read freed items */
	ctr_object* values = ctr_map_values(myself, argumentList);
	ctr_object* pin = ctr_gc_internal_pin(values);
	for(i = values->value.avalue->tail; i < values->value.avalue->head; i++) {
		candidate = ctr_internal_cast2string(values->value.avalue->elements[i]);
		found = CTR_STRINGOBJ_EQUAL(needle, candidate);
		if (found) break;
	}
	ctr_gc_internal_unpin( pin );
	needle->info.sticky = sticky;
	return ctr_build_bool(found);
}

/**
 * @def
 * [ Dict ] string
 *
 * @test535
 */
ctr_object* ctr_map_to_string( ctr_object* myself, ctr_argument* argumentList) {
	ctr_object*  string;
	ctr_object*  keys;
	ctr_object*  values;
	ctr_object*  pin_keys;
	ctr_object*  pin_values;
	ctr_size     i;
	ctr_argument* newArgumentList;
	static uint8_t call_depth = 0;
	call_depth++;
	if (call_depth>99) {
		call_depth--;
		CtrStdFlow = ctr_error( CTR_ERR_NESTING, 0 );
		return ctr_build_empty_string();
	}
	string  = ctr_build_string_from_cstring( CTR_DICT_CODEGEN_MAP_NEW );
	/* pinned: code runs between the appends (code of keys and values) */
	ctr_object* pin_string = ctr_gc_internal_pin( string );
	/* snapshot (same order): code can run code that changes the dict, walking
	 * the dict itself then read freed items */
	keys = ctr_map_keys( myself, argumentList );
	pin_keys = ctr_gc_internal_pin( keys );
	values = ctr_map_values( myself, argumentList );
	pin_values = ctr_gc_internal_pin( values );
	newArgumentList = ctr_heap_allocate( sizeof( ctr_argument ) );
	for( i = 0; i < values->value.avalue->head - values->value.avalue->tail; i++ ) {
		newArgumentList->object = ctr_build_string_from_cstring( CTR_DICT_CODEGEN_MAP_PUT );
		ctr_string_append( string, newArgumentList );
		newArgumentList->object = ctr_send_message( values->value.avalue->elements[values->value.avalue->tail + i], CTR_DICT_CODE, strlen(CTR_DICT_CODE), newArgumentList );
		ctr_string_append( string, newArgumentList );
		newArgumentList->object = ctr_build_string_from_cstring( CTR_DICT_CODEGEN_MAP_PUT_AT );
		ctr_string_append( string, newArgumentList );
		newArgumentList->object = ctr_send_message( keys->value.avalue->elements[keys->value.avalue->tail + i], CTR_DICT_CODE, strlen(CTR_DICT_CODE), newArgumentList );
		ctr_string_append( string, newArgumentList );
		if ( i + 1 < values->value.avalue->head - values->value.avalue->tail ) {
			newArgumentList->object = ctr_build_string_from_cstring( ", " );
			ctr_string_append( string, newArgumentList );
		}
	}
	ctr_gc_internal_unpin( pin_keys );
	ctr_gc_internal_unpin( pin_values );
	ctr_gc_internal_unpin( pin_string );
	ctr_heap_free( newArgumentList );
	call_depth--;
	return string;
}
