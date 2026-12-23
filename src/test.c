#include <stdio.h>
#include <string.h>
#include "xo.h"

#ifdef INCLUDETESTS
 
int ctr_internal_testcounter = 1;

/**
 * Displays test no, or aborts testing because of failed assumption.
 */
void ctr_test( int t ) {
	if (t) {
		printf("[%d]", ctr_internal_testcounter++);
	} else {
		printf("Error test #%d failed.", ctr_internal_testcounter);
		exit(1);
	}
}

/**
 * Perform token test
 */
void ctr_coretest_tokens(void) {
	char* buffer;
	int token;
	ctr_program_length = 40;
	buffer = calloc(40,1);
	if (snprintf( buffer, 39, "%s", CTR_DICT_PAREN_OPEN ) > 39) ctr_print_error("snprintf failed", 1);
	ctr_clex_load( buffer );
	token = ctr_clex_tok();
	ctr_test(token == CTR_TOKEN_PAROPEN);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),CTR_DICT_PAREN_OPEN)==0);
	if (snprintf( buffer, 39, "%s", CTR_DICT_PAREN_CLOSE ) > 39) ctr_print_error("snprintf failed", 1);
	ctr_clex_load( buffer );
	token = ctr_clex_tok();
	ctr_test(token == CTR_TOKEN_PARCLOSE);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),CTR_DICT_PAREN_CLOSE)==0);
	if (snprintf( buffer, 39, "%s", CTR_DICT_BLOCK_START ) > 39) ctr_print_error("snprintf failed", 1);
	ctr_clex_load( buffer );
	token = ctr_clex_tok();
	ctr_test(token == CTR_TOKEN_BLOCKOPEN);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),CTR_DICT_BLOCK_START)==0);
	if (snprintf( buffer, 39, "%s", CTR_DICT_BLOCK_END ) > 39) ctr_print_error("snprintf failed", 1);
	ctr_clex_load( buffer );
	token = ctr_clex_tok();
	ctr_test(token == CTR_TOKEN_BLOCKCLOSE);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),CTR_DICT_BLOCK_END)==0);
	if (snprintf( buffer, 39, "%s", CTR_DICT_END_OF_LINE ) > 39) ctr_print_error("snprintf failed", 1);
	ctr_clex_load( buffer );
	token = ctr_clex_tok();
	ctr_test(token == CTR_TOKEN_DOT);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),CTR_DICT_END_OF_LINE)==0);
	if (snprintf( buffer, 39, "%s", CTR_DICT_MESSAGE_CHAIN ) > 39) ctr_print_error("snprintf failed", 1);
	ctr_clex_load( buffer );
	token = ctr_clex_tok();
	ctr_test(token == CTR_TOKEN_CHAIN);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),CTR_DICT_MESSAGE_CHAIN)==0);
	if (snprintf( buffer, 39, "%s", CTR_DICT_PARAMETER_PREFIX ) > 39) ctr_print_error("snprintf failed", 1);
	ctr_clex_load( buffer );
	token = ctr_clex_tok();
	ctr_test(token == CTR_TOKEN_COLON);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),CTR_DICT_PARAMETER_PREFIX)==0);
	if (snprintf( buffer, 39, "%s ", CTR_DICT_RETURN) > 39) ctr_print_error("snprintf failed", 1);
	ctr_clex_load( buffer );
	token = ctr_clex_tok();
	
	ctr_test(token == CTR_TOKEN_RET);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),CTR_DICT_RETURN)==0);
	if (snprintf( buffer, 39, "%s", CTR_DICT_ASSIGN ) > 39) ctr_print_error("snprintf failed", 1);
	ctr_clex_load( buffer );
	
	token = ctr_clex_tok();
	ctr_test(token == CTR_TOKEN_ASSIGNMENT);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),CTR_DICT_ASSIGN)==0);
	ctr_program_length = 0;
	ctr_clex_load( buffer );
	token = ctr_clex_tok();
	ctr_test(token == CTR_TOKEN_FIN);
	ctr_test(strlen(ctr_clex_tok_value())==0);
	ctr_test(strcmp(ctr_clex_tok_describe(token),"end of program")==0);
	free(buffer);
}

/**
 * Perform parser test
 */
void ctr_coretest_parser(void) {
	char* buffer;
	ctr_program_length = 40;
	buffer = calloc(41,1);
	sprintf(buffer, ">> x := 1.");
	ctr_clex_load(buffer);
	ctr_tnode* tree_node = ctr_cparse_expr(0);
	ctr_test(tree_node->type == CTR_AST_NODE_EXPRASSIGNMENT);
	ctr_test(tree_node->nodes->node->type == CTR_AST_NODE_REFERENCE);
	ctr_test(tree_node->nodes->node->vlen == 1);
	ctr_test(strncmp(tree_node->nodes->node->value,"x",1)==0);
	ctr_test(tree_node->nodes->next->node->type == CTR_AST_NODE_LTRNUM);
	free(buffer);
}

/**
 * Test memory functions.
 */
void ctr_coretest_memory(void) {
	char* chunk;
	size_t size;
	size_t expected_size;
	chunk = ctr_heap_allocate(10);
	size = (size_t) *((size_t*) ((char*)chunk - sizeof(size_t)));
	expected_size = (ctr_gc_mode & 8) ? 32 : (10 + sizeof(size_t));
	ctr_test(size == expected_size);
	chunk = ctr_heap_allocate(100);
	size = (size_t) *((size_t*) ((char*)chunk - sizeof(size_t)));
	expected_size = (ctr_gc_mode & 8) ? 128 : (100 + sizeof(size_t));
	ctr_test(size == expected_size);
	chunk = ctr_heap_allocate(32);
	size = (size_t) *((size_t*) ((char*)chunk - sizeof(size_t)));
	expected_size = (ctr_gc_mode & 8) ? 64 : (32 + sizeof(size_t));
	ctr_test(size == expected_size);
	ctr_test(size == ctr_heap_size(chunk) + sizeof(size_t));
}

/**
 * UTF-8 tests
 */
void ctr_coretest_utf8(void) {
	/* utf8 must take over the new length after sanitizing; strings are always
	 * sanitized when built, so put invalid bytes in directly: a E2 ( b */
	ctr_object* s = ctr_build_string("xxxx", 4);
	memcpy(s->value.svalue->value, "a\xE2(b", 4);
	ctr_string_utf8san(s, NULL);
	ctr_test(s->value.svalue->vlen == 3);
	ctr_test(memcmp(s->value.svalue->value, "a?b", 3) == 0);
}

/**
 * Pin tests: unpin removes exactly its own pin, also when newer pins
 * (with the same empty key) were added after it, and in nested (recursive) use
 */
void ctr_coretest_pin(void) {
	ctr_object* context = ctr_contexts[ctr_context_id];
	ctr_size before = context->properties->size;
	ctr_object* a = ctr_build_empty_string();
	ctr_object* b = ctr_build_empty_string();
	ctr_object* c = ctr_build_empty_string();
	ctr_object* pa = ctr_gc_internal_pin(a);
	ctr_object* pb = ctr_gc_internal_pin(b);
	ctr_object* pc = ctr_gc_internal_pin(c); /* newer pin, like a pin made during a send */
	ctr_gc_internal_unpin(pa);
	ctr_test(context->properties->size == before + 2);
	ctr_test(context->properties->head->value == c); /* newest stays */
	ctr_gc_internal_unpin(pb);
	ctr_test(context->properties->size == before + 1);
	ctr_test(context->properties->head->value == c);
	ctr_test(context->properties->head->key == pc);
	/* nested: inner pins/unpins between outer pin and unpin */
	ctr_object* po = ctr_gc_internal_pin(a);
	ctr_object* pi1 = ctr_gc_internal_pin(b);
	ctr_object* pi2 = ctr_gc_internal_pin(b);
	ctr_gc_internal_unpin(pi1);
	ctr_gc_internal_unpin(pi2);
	ctr_test(context->properties->size == before + 2);
	ctr_test(context->properties->head->key == po);
	ctr_gc_internal_unpin(po);
	ctr_gc_internal_unpin(pc);
	ctr_test(context->properties->size == before);
	/* unknown key: nothing changes */
	ctr_gc_internal_unpin(a);
	ctr_test(context->properties->size == before);
	/* unpin after: removes the newer pins, keeps the pin itself and variables */
	ctr_object* pm = ctr_gc_internal_pin(a);
	ctr_gc_internal_pin(b);
	ctr_object* var = ctr_build_string_from_cstring("v");
	ctr_internal_object_add_property(context, var, c, CTR_CATEGORY_PRIVATE_PROPERTY);
	ctr_gc_internal_pin(c);
	ctr_gc_internal_unpin_after(pm);
	ctr_test(context->properties->size == before + 2);
	ctr_test(context->properties->head->key == var);
	ctr_test(context->properties->head->next->key == pm);
	/* unknown key: nothing is removed */
	ctr_gc_internal_pin(b);
	ctr_gc_internal_unpin_after(a);
	ctr_test(context->properties->size == before + 3);
	ctr_gc_internal_unpin_after(pm);
	ctr_internal_object_delete_property(context, var, CTR_CATEGORY_PRIVATE_PROPERTY);
	ctr_gc_internal_unpin(pm);
	ctr_test(context->properties->size == before);
}

/**
 * Run Core tests.
 */
void ctr_coretest(void) {
	printf("Running Internal Tests\n");
	ctr_coretest_tokens();
	ctr_coretest_parser();
	ctr_coretest_memory();
	ctr_coretest_utf8();
	ctr_coretest_pin();
	exit(0);
}

#else

/**
 * No Core tests.
 */
void ctr_coretest() {
	printf("No Core Tests Included\n");
	exit(0);
}

#endif

/**
 * Start internal unit tests.
 */
ctr_object* ctr_program_test( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_coretest();
	return CtrStdNil;
}
