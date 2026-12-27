#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define PCRE2_CODE_UNIT_WIDTH 8
#include <pcre2.h>

#include "../../xo.h"
#include <srv_msg.h>
#include "pattern.h"
#include <server.h>


ctr_object* CtrServerPCRE2;

/**
 * Global matching like PCRE2 (pcre2demo), Perl and PHP: empty matches are
 * matches, after an empty match the next one at the same position may not be
 * empty. Programs with a version before 2026-12-21 (or with Program feature:
 * PATTERN_SKIP_EMPTY) skip empty matches like before.
 */
char* ctr_internal_server_pcre2_replace_callback(const char *pattern, const char *subject, ctr_object* callback, size_t* match_count) {
	int errorcode;
	size_t num_matches = 0;
	int empty_match = 0;
	PCRE2_SIZE erroroffset;
	pcre2_code *re = pcre2_compile(
		(PCRE2_SPTR)pattern,
		PCRE2_ZERO_TERMINATED,
		PCRE2_UTF, /* strings are UTF-8: match characters, not bytes (also for . and [äö]) */
		&errorcode,
		&erroroffset,
		NULL
	);
	if (!re) {
		char err[120];
		sprintf(err, "Failed to compile PCRE2 pattern at offset: %zu.", (size_t)erroroffset);
		ctr_error(err,0);
		return NULL;
	}
	pcre2_match_data *match = pcre2_match_data_create_from_pattern(re, NULL);
	size_t subject_len = strlen(subject);
	size_t outcap = subject_len * 2 + 128;
	char *output = ctr_heap_allocate(outcap);
	size_t outlen = 0;
	size_t offset = 0;
	/* like Perl and PHP (preg_replace): an empty match is a match (callback
	 * and count), after it the next match is tried at the same position but
	 * may not be empty, only then one character is skipped; the old way (an
	 * empty match skipped, Program feature: PATTERN_SKIP_EMPTY) is for older
	 * programs */
	int skip_empty = CtrFeatureFlagPatternSkipEmpty;
	uint32_t options = 0;
	/* the first match checks the whole subject for valid UTF-8; checking it
	 * again from every offset to the end made many matches quadratic (each
	 * next offset is the end of a match or one whole character further) */
	uint32_t utf_checked = 0;
	uint32_t newline = 0;
	pcre2_pattern_info(re, PCRE2_INFO_NEWLINE, &newline);
	int crlf_is_newline = (newline == PCRE2_NEWLINE_ANY || newline == PCRE2_NEWLINE_CRLF || newline == PCRE2_NEWLINE_ANYCRLF);
	while (1) {
		int rc = pcre2_match(
			re,
			(PCRE2_SPTR8)subject,
			subject_len,
			offset,
			options | utf_checked,
			match,
			NULL
		);
		utf_checked = PCRE2_NO_UTF_CHECK;
		if (rc < 0) {
			// only "no match" ends the loop normally, any other code (like the
			// match limit) is an error, not a silently half-processed result
			if (rc != PCRE2_ERROR_NOMATCH) {
				PCRE2_UCHAR msg[120];
				char err[200];
				pcre2_get_error_message(rc, msg, sizeof(msg));
				snprintf(err, sizeof(err), "PCRE2 match failed: %s.", (char*) msg);
				ctr_error(err, 0);
				ctr_heap_free(output);
				pcre2_match_data_free(match);
				pcre2_code_free(re);
				return NULL;
			}
			if (options != 0) {
				/* no non-empty match where the empty one was: copy one character
				 * (a CRLF newline counts as one) and go on with normal matching */
				size_t cl = ctr_utf8size(subject[offset]);
				if (crlf_is_newline && subject[offset] == '\r' && offset + 1 < subject_len && subject[offset + 1] == '\n') cl = 2;
				if (offset + cl > subject_len) cl = subject_len - offset;
				if (outlen + cl >= outcap) {
					outcap = (outlen + cl + 128 > outcap * 2) ? outlen + cl + 128 : outcap * 2;
					output = ctr_heap_reallocate(output, outcap);
				}
				memcpy(output + outlen, subject + offset, cl);
				outlen += cl;
				offset += cl;
				options = 0;
				continue;
			}
			size_t rest = subject_len - offset;
			if (outlen + rest + 1 > outcap) {
				outcap = outlen + rest + 1;
				output = ctr_heap_reallocate(output, outcap);
			}
			memcpy(output + outlen, subject + offset, rest);
			outlen += rest;
			break;
		}
		PCRE2_SIZE *ovector = pcre2_get_ovector_pointer(match);
		size_t start = ovector[0];
		size_t end   = ovector[1];
		/* \K in a lookahead can put the start after the end (end - start wrapped) */
		if (start > end || start < offset) {
			ctr_error(CTR_SRV_ERR_PCRE2_MATCH_STARTS_END, 0);
			ctr_heap_free(output);
			pcre2_match_data_free(match);
			pcre2_code_free(re);
			return NULL;
		}
		if (start > offset) {
			size_t chunk = start - offset;
			if (outlen + chunk >= outcap) {
				outcap = (outlen + chunk + 128 > outcap * 2) ? outlen + chunk + 128 : outcap * 2; /* geometric, +128 per match is O(n^2) */
				output = ctr_heap_reallocate(output, outcap);
			}
			memcpy(output + outlen, subject + offset, chunk);
			outlen += chunk;
		}
		// empty match (like x* or (.*) at the end): no callback, copy one (UTF-8)
		// character and continue after it (otherwise infinite loop with (.*))
		if (start == end && skip_empty) {
			/* remembered: an empty match is a match (match: of ^[a-z]*$ on an
			 * empty string gave 0), the callback is skipped */
			empty_match = 1;
			if (start >= subject_len) break;
			size_t cl = ctr_utf8size(subject[start]);
			if (start + cl > subject_len) cl = subject_len - start;
			if (outlen + cl >= outcap) {
				outcap = (outlen + cl + 128 > outcap * 2) ? outlen + cl + 128 : outcap * 2; /* geometric, +128 per match is O(n^2) */
				output = ctr_heap_reallocate(output, outcap);
			}
			memcpy(output + outlen, subject + start, cl);
			outlen += cl;
			offset = start + cl;
			continue;
		}
		const char *mstr = subject + start;
		size_t mlen = end - start;
		char *replacement;
		ctr_object* matchobj = ctr_build_string(mstr, mlen);
		ctr_argument arguments;
		ctr_argument argument2;
		arguments.object = matchobj;
		arguments.next = &argument2;
		ctr_object* matches = ctr_array_new(CtrStdArray, &arguments);
		uint32_t cnt;
		pcre2_pattern_info(re, PCRE2_INFO_CAPTURECOUNT, (void*) &cnt);
		ctr_object** subgroups_to_clean;
		subgroups_to_clean = ctr_heap_allocate((cnt + 1) * sizeof(ctr_object*));
		for (int j = 0; j<=cnt; j++) {
			PCRE2_SIZE l;
			int q = pcre2_substring_length_bynumber(match, j, &l);
			if (q != 0) l=0;
			size_t room = (l * 4 * sizeof(PCRE2_UCHAR)) + 1;
			PCRE2_UCHAR* pbuf = ctr_heap_allocate(room);
			// a group that is not part of the match (like one side of (a)|(b))
			// cannot be copied: use an empty string, so its slot is not left
			// empty and the groups after it keep their numbers
			if (pcre2_substring_copy_bynumber(match, j, pbuf, &room)) {
				pbuf[0] = '\0';
			}
			ctr_object* subgroup = ctr_build_string_from_cstring((char*)pbuf);
			subgroup->info.sticky = 1;
			subgroups_to_clean[j] = subgroup;
			ctr_argument pusharg;
			pusharg.object = subgroup;
			pusharg.next = NULL;
			ctr_array_push(matches, &pusharg);
			ctr_heap_free(pbuf);
		}
		matches->info.sticky = 1;
		argument2.object = matches;
		argument2.next = NULL;
		matchobj->info.sticky = 1;
		ctr_object* result = CtrStdNil;
		if (callback) {
			result = ctr_block_run(callback, &arguments, NULL);
		}
		num_matches ++;
		for(size_t j = 0; j<=cnt; j++) {
			subgroups_to_clean[j]->info.sticky = 0;
		}
		ctr_heap_free(subgroups_to_clean);
		matchobj->info.sticky = 0;
		matches->info.sticky = 0;
		if (result->info.type != CTR_OBJECT_TYPE_OTSTRING) {
			result = ctr_build_empty_string();
		}
		if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; /* consume continue */
		if (CtrStdFlow == CtrStdBreak) {
			/* break: stop replacing, keep this match and the rest of the subject as they are */
			size_t rest = subject_len - start;
			if (outlen + rest + 1 > outcap) {
				outcap = outlen + rest + 1;
				output = ctr_heap_reallocate(output, outcap);
			}
			memcpy(output + outlen, subject + start, rest);
			outlen += rest;
			break;
		}
		if (CtrStdFlow) break;
		replacement = ctr_heap_allocate_cstring(result);
		size_t replen = strlen(replacement);
		if (outlen + replen >= outcap) {
			outcap = (outlen + replen + 128 > outcap * 2) ? outlen + replen + 128 : outcap * 2; /* geometric, +128 per match is O(n^2) */
			output = ctr_heap_reallocate(output, outcap);
		}
		memcpy(output + outlen, replacement, replen);
		outlen += replen;
		ctr_heap_free(replacement);
		offset = end;
		if (!skip_empty) {
			/* after an empty match: the next one at the same position may not be empty */
			options = (start == end) ? (PCRE2_NOTEMPTY_ATSTART | PCRE2_ANCHORED) : 0;
			if (start == end && end >= subject_len) break;
		}
	}
	if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
	/* only empty matches: count it as one match, beside other matches an empty one is not counted */
	if (num_matches == 0 && empty_match) num_matches = 1;
	output[outlen] = '\0';
	pcre2_match_data_free(match);
	pcre2_code_free(re);
	*match_count = num_matches;
	return output;
}

ctr_object* ctr_server_pcre2_new_set(ctr_object* myself, ctr_argument* argumentList) {
	/* cast first: the cast can run code (GC) that freed the new, unprotected instance */
	ctr_object* pattern = ctr_internal_copy2string(argumentList->object);
	ctr_object* pcre2Instance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	pcre2Instance->link = myself;
	ctr_internal_object_property(pcre2Instance, "_pattern", pattern);
	return pcre2Instance;
}

ctr_object* ctr_server_pcre2_new(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument a;
	a.object = ctr_build_empty_string();
	a.next = NULL;
	return ctr_server_pcre2_new_set(myself,&a);
}

/**
 * @def
 * [ Pattern ] match: [ String ] do: [ Function ]
 *
 * @test630
 */
ctr_object* ctr_server_pcre2_match_do(ctr_object* myself, ctr_argument* argumentList) {
	/* the callback must be a block: anything else was run as a block (heap overflow) */
	if (argumentList->next->object->info.type != CTR_OBJECT_TYPE_OTBLOCK) {
		CtrStdFlow = ctr_error( CTR_ERR_EXP_BLK, 0 );
		return CtrStdNil;
	}
	ctr_object* prop = ctr_internal_object_property(myself, "_pattern",NULL);
	size_t match_count = 0;
	if (prop->info.type != CTR_OBJECT_TYPE_OTSTRING) return CtrStdNil; /* none, or replaced by a script (own _pattern := ...) */
	ctr_object* answer = CtrStdNil;
	char* pattern_str = ctr_heap_allocate_cstring(prop);
	char* subject_str = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	char* result = ctr_internal_server_pcre2_replace_callback(pattern_str, subject_str, argumentList->next->object, &match_count);
	if (result) {
		answer = ctr_build_string_from_cstring(result);
		ctr_heap_free(result);
	}
	ctr_heap_free(subject_str);
	ctr_heap_free(pattern_str);
	return answer;
}

/**
 * @def
 * [ Pattern ] match: [ String ]
 *
 * @test698
 */
ctr_object* ctr_server_pcre2_match_count(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* prop = ctr_internal_object_property(myself, "_pattern",NULL);
	size_t match_count = 0;
	if (prop->info.type != CTR_OBJECT_TYPE_OTSTRING) return CtrStdNil; /* none, or replaced by a script (own _pattern := ...) */
	char* pattern_str = ctr_heap_allocate_cstring(prop);
	char* subject_str = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	char* result = ctr_internal_server_pcre2_replace_callback(pattern_str, subject_str, NULL, &match_count);
	if (result) {
		ctr_heap_free(result);
	}
	ctr_heap_free(subject_str);
	ctr_heap_free(pattern_str);
	return ctr_build_number_from_float((double) (int) match_count);
}

/**
 * @def
 * [ Pattern ] match: [ String ] capture: [ String ]
 *
 * @test693
 */

void begin_pcre2() {
	/* from Object, not String: a Pattern keeps its text in the _pattern property
	 * and has no string value, every inherited String method crashed on it */
	CtrServerPCRE2 = ctr_server_pcre2_new(CtrStdObject, NULL);
	ctr_internal_create_func(CtrServerPCRE2, CTR_STRINGOBJ( CTR_DICT_NEW_SET ), &ctr_server_pcre2_new_set );
	ctr_internal_create_func(CtrServerPCRE2, CTR_STRINGOBJ( CTR_DICT_MATCH_DO_SET ), &ctr_server_pcre2_match_do );
	// alias for match/do but intended for capturing matches only
	ctr_internal_create_func(CtrServerPCRE2, CTR_STRINGOBJ( CTR_DICT_MATCH_CAPTURE_SET ), &ctr_server_pcre2_match_do );
	ctr_internal_create_func(CtrServerPCRE2, CTR_STRINGOBJ( CTR_DICT_MATCH_SET ), &ctr_server_pcre2_match_count );
	ctr_internal_object_add_property(CtrStdWorld, CTR_STRINGOBJ( CTR_DICT_PATTERN_OBJECT ), CtrServerPCRE2, CTR_CATEGORY_PUBLIC_PROPERTY);
}
