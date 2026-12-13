#include "xo.h"

int ctr_argc;
char** ctr_argv;

char* ctr_mode_input_file;
ctr_size ctr_clex_keyword_eol_len;
ctr_size ctr_clex_keyword_assignment_len;
ctr_size ctr_clex_keyword_return_len;
ctr_size ctr_clex_keyword_chain_len;
ctr_size ctr_clex_keyword_respond_to_len;
ctr_size ctr_clex_keyword_respond_to_and_len;
ctr_size ctr_clex_keyword_respond_to_and_and_len;
ctr_size ctr_clex_keyword_respond_to_and_and_and_len;
int ctr_mode_memory_profiler;

/**
 * CommandLine Display Welcome Message
 * Displays a Welcome message, copyright information,
 * version information and usage.
 */
void ctr_cli_welcome(void) {
	printf( CTR_MSG_WELCOME );
	printf( CTR_MSG_COPYRIGHT );
	printf( CTR_VERSION );
	printf("\n");
}

/**
 * CommandLine Read Arguments
 * Parses command line arguments and sets global settings accordingly.
 */
void ctr_cli_read_args(int argc, char* argv[]) {
	if (argc < 2) {
		ctr_cli_welcome();
		exit(0);
	} else {
		size_t len = strlen(argv[1]);
		ctr_mode_input_file = (char*) ctr_heap_allocate_tracked( len + 1 );
		memcpy(ctr_mode_input_file, argv[1], len);
	}
}

/**
 * Inits the Citrine environment.
 */
int ctr_init(void) {
	ctr_in_message = 0;
	ctr_callstack_index = 0;
	ctr_source_map_head = NULL;
	ctr_source_mapping = 0;
	CtrStdFlow = NULL;
	ctr_source_mapping = 1;
	ctr_deserialize_mode = 0;
	ctr_clex_keyword_me_icon = CTR_DICT_SELF;
	ctr_clex_keyword_my_icon = CTR_DICT_OWN;
	ctr_clex_keyword_var_icon = CTR_DICT_VAR;
	// we use strlen instead of sizeof - 1 to reduce accidental complexity and
	// to avoid compiler warnings (some compilers find it suspicious in strncmp etc).
	ctr_clex_keyword_my_icon_len = strlen( ctr_clex_keyword_my_icon );
	ctr_clex_keyword_var_icon_len = strlen( ctr_clex_keyword_var_icon );
	ctr_clex_keyword_eol_len = strlen( CTR_DICT_END_OF_LINE );
	ctr_clex_keyword_chain_len = strlen( CTR_DICT_MESSAGE_CHAIN );
	ctr_clex_keyword_qo_len = strlen( CTR_DICT_QUOT_OPEN );
	ctr_clex_keyword_qc_len = strlen( CTR_DICT_QUOT_CLOSE );
	ctr_clex_keyword_assignment_len = strlen( CTR_DICT_ASSIGN );
	ctr_clex_keyword_return_len = strlen( CTR_DICT_RETURN );
	ctr_clex_keyword_respond_to_len = strlen(CTR_DICT_RESPOND_TO);
	ctr_clex_keyword_respond_to_and_len = strlen(CTR_DICT_RESPOND_TO_AND);
	ctr_clex_keyword_respond_to_and_and_len = strlen(CTR_DICT_RESPOND_TO_AND_AND);
	ctr_clex_keyword_respond_to_and_and_and_len = strlen(CTR_DICT_RESPOND_TO_AND_AND_AND);
	ctr_clex_param_prefix_char = CTR_DICT_PARAMETER_PREFIX[0];
	ctr_gc_memlimit = 64 * 1000000; /* Default memory limit: 64MB */
	ctr_gc_mode = 1;                /* Default GC mode: regular GC. */
	return 0;
}

/**
 * Citrine Application Main Start
 * Bootstraps the Citrine Application.
 *
 */
ctr_tnode* program;
int main(int argc, char* argv[]) {
	char* prg;
	uint64_t program_text_size = 0;
	ctr_argc = argc;
	ctr_argv = argv;
	ctr_init();
	//Command line options
	ctr_cli_read_args(argc, argv);
	//Advanced parameters - environment
	char* env_param_citrine_memory_limit_mb   = getenv("CITRINE_MEMORY_LIMIT_MB");   // - memory limit in MB
	char* env_param_citrine_memory_mode       = getenv("CITRINE_MEMORY_MODE");       // - GC mode
	char* env_param_citrine_memory_profile    = getenv("CITRINE_MEMORY_PROFILE");    // - for memtesting
	if (env_param_citrine_memory_profile) ctr_mode_memory_profiler = atoi(env_param_citrine_memory_profile);
	if (env_param_citrine_memory_limit_mb) {
		// 64-bit multiplication: atoi(...) * 1000000 overflows int from 2148 MB on
		long mb = atol(env_param_citrine_memory_limit_mb);
		if (mb > 0) ctr_gc_memlimit = (uint64_t) mb * 1000000ULL;
	}
	if (env_param_citrine_memory_mode)       ctr_gc_mode = atoi(env_param_citrine_memory_mode);
	// read the program after the memory limit has been set, so a larger limit also applies to big programs
	prg = ctr_internal_readf(ctr_mode_input_file, &program_text_size);
	ctr_heap_init();
	program = ctr_cparse_parse(prg, ctr_mode_input_file);
	if (program == NULL) {
		fwrite(CtrStdFlow->value.svalue->value, CtrStdFlow->value.svalue->vlen, 1, stderr);
		return 1;
	}
	ctr_initialize_world();
	ctr_cwlk_run(program);
	ctr_gc_sweep(1);
	ctr_heap_free( prg );
	ctr_heap_free_rest();
	//For memory profiling
	if ( ctr_gc_alloc != 0 ) {
		fprintf( stderr, "[WARNING] xoscript has detected an internal memory leak of: %" PRIu64 " bytes.\n", ctr_gc_alloc );
		return 1;
	}
	if (CtrStdFlow && CtrStdFlow != CtrStdExit) {
		return 1;
	}
	return 0;
}
