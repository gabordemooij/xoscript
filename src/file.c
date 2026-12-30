#include "xo.h"

/**
 * @def
 * File
 *
 * @test536
 */
ctr_object* ctr_file_new(ctr_object* myself, ctr_argument* argumentList) {
	/* cast first: the cast can run code (GC) that freed the new, unprotected object */
	ctr_object* pathObject = ctr_internal_cast2string( argumentList->object );
	ctr_object* s = ctr_object_make(myself, argumentList);
	s->info.type = CTR_OBJECT_TYPE_OTEX; /* indicates resource for GC */
	s->link = myself;
	s->value.rvalue = NULL;
	ctr_internal_object_add_property( s, ctr_build_string_from_cstring( "path" ), pathObject, 0 );
	return s;
}

/**
 * @def
 * [ File ] path
 *
 * @test538
 */
ctr_object* ctr_file_path(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path = ctr_internal_object_find_property(myself, ctr_build_string_from_cstring( "path" ), 0);
	if (path == NULL) return CtrStdNil;
	return path;
}

/**
 * @def
 * [ File ] string
 *
 * @test539
 */
ctr_object* ctr_file_to_string(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path = ctr_file_path(myself,argumentList);
	if ( path == CtrStdNil) {
		return ctr_build_string_from_cstring( CTR_SYM_FILE );
	}
	return ctr_internal_cast2string(path);
}

/**
 * @def
 * [ File ] read
 *
 * @test540
 */
ctr_object* ctr_file_read(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path = ctr_internal_string_property(myself, "path");
	ctr_object* str;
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
	if (fileLen == -1) {
		error_code = errno;
		fclose(f);
		ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	fseek(f, 0, SEEK_SET);
	buffer=(char *)ctr_heap_allocate(fileLen+1);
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
	str = ctr_build_string(buffer, fileLen);
	ctr_heap_free( buffer );
	return str;
}

/**
 * @def
 * [ File ] write: [ String ]
 *
 * @test541
 */
ctr_object* ctr_file_write(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* str = ctr_internal_cast2string(argumentList->object);
	if (CtrStdFlow) return CtrStdNil; /* the cast failed: keep the file as it is */
	ctr_object* path = ctr_internal_string_property(myself, "path");
	FILE* f;
	char* pathString;
	int error_code;
	if (path == NULL) return CtrStdNil;
	pathString = ctr_heap_allocate_cstring( path );
	f = fopen(pathString, "wb+");
	error_code = errno;
	ctr_heap_free( pathString );
	if (!f) {
		CtrStdFlow = ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	// a short write (like a full disk) would silently give a truncated file;
	// fwrite buffers, so the error may only show up in fclose
	size_t n = fwrite(str->value.svalue->value, sizeof(char), str->value.svalue->vlen, f);
	int failed = (n != str->value.svalue->vlen);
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
 * [ File ] tempwrite: [ String ]
 *
 * @test682
 */
ctr_object* ctr_file_tempwrite(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* str = ctr_internal_cast2string(argumentList->object);
	if (CtrStdFlow) return CtrStdNil; /* the cast failed: do not leave a file behind */
	char path[] = "/tmp/xotempXXXXXX";
	int f = mkstemp(path);
	if (f == -1) {
		ctr_error(CTR_ERR_UNABLE_CREATE_TEMPORARY_FILE, 0);
		return CtrStdNil;
	}
	// a short write (like a full disk) would silently give a truncated file
	ssize_t n = write(f,str->value.svalue->value, str->value.svalue->vlen);
	close(f);
	if (n < 0 || (size_t) n != str->value.svalue->vlen) {
		unlink(path);
		ctr_error(CTR_ERR_UNABLE_WRITE_TEMPORARY_FILE, 0);
		return CtrStdNil;
	}
	ctr_argument a;
	a.object = ctr_build_string_from_cstring(path);
	a.next = NULL;
	return ctr_file_new(CtrStdFile, &a);
}

/**
 * @def
 * [ File ] append: [ String ]
 *
 * @test542
 */
ctr_object* ctr_file_append(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* str = ctr_internal_cast2string(argumentList->object);
	if (CtrStdFlow) return CtrStdNil; /* the cast failed: keep the file as it is */
	ctr_object* path = ctr_internal_string_property(myself, "path");
	int error_code;
	char* pathString;
	FILE* f;
	if (path == NULL) return myself;
	pathString = ctr_heap_allocate_cstring( path );
	f = fopen(pathString, "ab+");
	error_code = errno;
	ctr_heap_free( pathString );
	if (!f) {
		CtrStdFlow = ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	// a short write (like a full disk) would silently give a truncated file;
	// fwrite buffers, so the error may only show up in fclose
	size_t n = fwrite(str->value.svalue->value, sizeof(char), str->value.svalue->vlen, f);
	int failed = (n != str->value.svalue->vlen);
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
 * [ File ] exists
 *
 * @test543
 */
ctr_object* ctr_file_exists(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path = ctr_internal_string_property(myself, "path");
	char* pathString;
	struct stat st;
	int exists;
	if (path == NULL) return CtrStdBoolFalse;
	pathString = ctr_heap_allocate_cstring( path );
	exists = (stat(pathString, &st) == 0);
	ctr_heap_free( pathString );
	return ctr_build_bool(exists);
}

/**
 * @def
 * [ File ] delete
 *
 * @test544
 */
ctr_object* ctr_file_delete(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path = ctr_internal_string_property(myself, "path");
	char* pathString;
	int r;
	if (path == NULL) return myself;
	pathString = ctr_heap_allocate_cstring( path );
	r = remove(pathString);
	ctr_heap_free( pathString );
	if (r!=0) {
		CtrStdFlow = ctr_error( CTR_ERR_DELETE, 0 );
		return CtrStdNil;
	}
	return myself;
}

/**
 * @def
 * [ File ] size
 *
 * @test545
 */
ctr_object* ctr_file_size(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path = ctr_internal_string_property(myself, "path");
	char* pathString;
	struct stat st;
	int r;
	if (path == NULL) return ctr_build_number_from_float(0);
	pathString = ctr_heap_allocate_cstring( path );
	r = stat(pathString, &st);
	ctr_heap_free( pathString );
	if (r != 0) return ctr_build_number_from_float(0);
	return ctr_build_number_from_float( (ctr_number) st.st_size );
}

/**
 * @def
 * [ File ] list: [ String ]
 *
 * @test546
 */
ctr_object* ctr_file_list(ctr_object* myself, ctr_argument* argumentList) {
	/**
	 * Returns a list with strings, not file objects, because
	 * there can be all sorts of objects in a folder and only
	 * files are represented by objects. If we would have returned
	 * objects, we would need objects for File, Folder, Link,
	 * Device etc. (depending on OS). Since Citrine only offers
	 * a limited IO-interface (because of minimalism and it might just
	 * as well be embedded into FAAS/SAAS, not needing any of this)
	 * this would quickly go beyond the scope of the project.
	 */
	DIR* d;
	struct dirent* entry;
	char* pathValue;
	char* fullPath;
	ctr_object* fileList;
	ctr_object* fileListItem;
	ctr_object* path;
	ctr_argument* putArgumentList;
	ctr_argument* addArgumentList;
	path = ctr_internal_cast2string( argumentList->object );
	fileList = ctr_array_new(CtrStdArray, NULL);
	pathValue = ctr_heap_allocate_cstring( path );
	size_t pathBufSize = 40;
	struct stat st;
	d = opendir( pathValue );
	if (d == 0) {
		int error_code = errno;
		CtrStdFlow = ctr_error( CTR_ERR_OPEN, error_code );
		ctr_heap_free(pathValue);
		return CtrStdNil;
	}
	putArgumentList = ctr_heap_allocate( sizeof( ctr_argument ) );
	addArgumentList = ctr_heap_allocate( sizeof( ctr_argument ) );
	putArgumentList->next = ctr_heap_allocate( sizeof( ctr_argument ) );
	fullPath = ctr_heap_allocate(pathBufSize + 1);
	while((entry = readdir(d))) {
		fileListItem = ctr_map_new(CtrStdMap, NULL);
		putArgumentList->next->object = ctr_build_string_from_cstring( CTR_MSG_DSC_FILE );
		putArgumentList->object = ctr_build_string_from_cstring(entry->d_name);
		ctr_map_put(fileListItem, putArgumentList);
		putArgumentList->next->object = ctr_build_string_from_cstring( CTR_MSG_DSC_TYPE );
		size_t pathSizeNeeded = strlen(pathValue) + strlen(CTR_DIRSEP) + strlen(entry->d_name);
		if (pathSizeNeeded > pathBufSize) {
			pathBufSize = pathSizeNeeded;
			fullPath = ctr_heap_reallocate(fullPath, pathBufSize + 1);
		}
		if (snprintf(fullPath, pathSizeNeeded + 1, "%s%s%s", pathValue, CTR_DIRSEP, entry->d_name) != pathSizeNeeded ) {
			ctr_print_error("Assert failed: fullPath has invalid length.", 1);
		}
		/* lstat on the entry itself (not realpath), so symlinks, also broken ones, are reported as links */
		/* lstat is slow, but we have no choice, there is no other way to keep this portable */
		if (lstat(fullPath, &st) == 0) {
		if (S_ISREG(st.st_mode))
			putArgumentList->object = ctr_build_string_from_cstring( CTR_MSG_DSC_FILE );
		else if (S_ISDIR(st.st_mode))
			putArgumentList->object = ctr_build_string_from_cstring( CTR_MSG_DSC_FLDR );
		else if (S_ISLNK(st.st_mode))
			putArgumentList->object = ctr_build_string_from_cstring( CTR_MSG_DSC_SLNK );
		else if (S_ISCHR(st.st_mode))
			putArgumentList->object = ctr_build_string_from_cstring( CTR_MSG_DSC_CDEV );
		else if (S_ISBLK(st.st_mode))
			putArgumentList->object = ctr_build_string_from_cstring( CTR_MSG_DSC_BDEV );
		else if (S_ISSOCK(st.st_mode))
			putArgumentList->object = ctr_build_string_from_cstring( CTR_MSG_DSC_SOCK );
		else if (S_ISFIFO(st.st_mode))
			putArgumentList->object = ctr_build_string_from_cstring( CTR_MSG_DSC_NPIP );
		else
			putArgumentList->object = ctr_build_string_from_cstring( CTR_MSG_DSC_OTHR );
		ctr_map_put(fileListItem, putArgumentList);
		addArgumentList->object = fileListItem;
		ctr_array_push(fileList, addArgumentList);
		}
	}
	closedir(d);
	ctr_heap_free(putArgumentList->next);
	ctr_heap_free(putArgumentList);
	ctr_heap_free(addArgumentList);
	ctr_heap_free(pathValue);
	ctr_heap_free(fullPath);
	return fileList;
}

/**
 * @def
 * [ File ] lines: [ Function ]
 *
 * @test547
 */
ctr_object* ctr_file_lines(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path;
	ctr_argument* lineArg;
	ctr_object* lineObj ;
	char* pathString;
	FILE* f;
	int error_code;
	char* line = NULL;
	size_t linesize = 0;
	ssize_t linelen;
	path = ctr_internal_string_property(myself, "path");
	if (path == NULL) return CtrStdNil;
	pathString = ctr_heap_allocate_cstring( path );
	f = fopen(pathString, "r");
	error_code = errno;
	ctr_heap_free( pathString );
	if (!f) {
		ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	lineArg = ctr_heap_allocate(sizeof(ctr_argument));
	while ((linelen = getline(&line, &linesize, f)) != -1) {
		/* strip the line ending only if present (the last line may lack one), also accept \r\n */
		ctr_size len = (ctr_size) linelen;
		if (len > 0 && line[len - 1] == '\n') len--;
		if (len > 0 && line[len - 1] == '\r') len--;
		lineObj = ctr_build_string(line, len);
		lineObj->info.sticky = 1;
		lineArg->object = lineObj;
		lineArg->next = NULL;
		ctr_block_run(argumentList->object, lineArg, NULL);
		/* release the line again: kept sticky, every line stayed in memory (and
		 * every collection walked all of them) until the end of the program */
		lineObj->info.sticky = 0;
		if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; /* consume continue */
		if (CtrStdFlow) break;
	}
	if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
	ctr_heap_free(lineArg);
	if (line) free(line);
	fclose(f);
	return myself;	
}

/**
 * @def
 * [ File ] delimiter: [ String ] quote: [ String ] lines: [ Function ]
 *
 * @test675
 */
ctr_object* ctr_file_csvlines( ctr_object* myself, ctr_argument* argumentList ) {
	ctr_object* path;
	ctr_object* result;
	ctr_argument a;
	ctr_argument cba;
	size_t bufsize;
	char* pathstr;
	FILE* f;
	char  error_message[200];
	char* delim;
	char* quote;
	char* buf;
	char q;
	char d;
	char c;
	int error_code;
	size_t row;
	size_t col;
	int eof;
	int st;
	int o;
	int p;
	size_t headers;
	size_t columns;
	size_t line;
	path = ctr_internal_string_property(myself, "path");
	if (path == NULL) return CtrStdNil;
	pathstr = ctr_heap_allocate_cstring( path );
	f = fopen(pathstr, "r");
	error_code = errno;
	ctr_heap_free( pathstr );
	if (!f) {
		ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	delim = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	quote = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->next->object));
	buf = NULL;
	if (strlen(quote)!=1 || strlen(delim)!=1) {
		ctr_error(CTR_ERR_INVALID_DELIMITER_QUOTE, 0);
		goto cleanup;
	}
	bufsize = 10;
	buf = ctr_heap_allocate(bufsize);
	eof = 0;
	st = 0;
	q = quote[0];
	d = delim[0];
	o = 0;
	p = 0;
	row = 0;
	col = 0;
	headers = 0;
	columns = 0;
	line = 0;
	result = ctr_array_new(CtrStdArray, argumentList);
	for(;;) {
		o = fgetc(f);
		col++;
		if (o == EOF) eof = 1;
		// end of file inside a quoted value: the quote never closes, without
		// this check the loop would keep adding bytes until out of memory
		if (eof && st == 1) {
			snprintf(error_message, 200, "Unexpected end of file in quoted value on line: %zu", row + 1);
			ctr_error(error_message, 0);
			goto cleanup;
		}
		// end of file right after a line ending (or an empty file): no extra row
		// by choice: only one line ending at the end is accepted, an empty line
		// (also at the end of the file) is a row with one empty column and gives
		// an error about the number of columns
		if (eof && p == 0 && columns == 0 && (st == 0 || st == 3)) break;
		c = (char) o;
		if (c == '\n') { col = 0; line++; }
		if (st == 3) {
			st = 0;
			if (c == '\n') {
				continue;
			}
		}
		if (st == 0 && c == q) {
			st = 1;
			continue;
		}
		if (st == 1 && c == q) {
			st = 2;
			continue;
		}
		if (st == 2 && c == q) {
			st = 1;
		}
		if (st != 1 && (c == d || c == '\r' || c == '\n' || eof)) {
			buf[p] = 0;
			// CSV is text: a NUL byte ends the value (by choice)
			a.object = ctr_build_string_from_cstring(buf);
			a.next = NULL;
			ctr_array_push(result, &a);
			p = 0;
			st = 0;
			columns++;
			if (c == '\r' || c == '\n' || eof) {
				if (row == 0) {
					headers = columns;
				} else if (headers != columns) {
					snprintf(error_message, 200, "Invalid column number on line %zu (expected: %zu got: %zu) \n", row + 1, headers,columns);
					ctr_error(error_message, 0);
					goto cleanup;
				}
				row++;
				columns = 0;
				col = 0;
				cba.object = result;
				cba.next = NULL;
				ctr_internal_object_property(myself, "csvline", result); // prevent GC for whole line (array + elements)
				ctr_block_run(argumentList->next->next->object, &cba, NULL);
				if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; // consume continue
				if (CtrStdFlow) break;
				if (c == '\r') st = 3;
				if (eof) break;
				result = ctr_array_new(CtrStdArray, argumentList);
			}
			continue;
		}
		if (st == 2) {
			// line: the number of the row (counted from 1, like the other messages),
			// the newline counter misses rows that end with only \r
			snprintf(error_message, 200, "Unexpected 0x0%x at line: %zu character: %zu", (unsigned char) c, row + 1, col);
			ctr_error(error_message, 0);
			goto cleanup;
		}
		buf[p++] = c;
		if (p >= bufsize) {
			bufsize *= 2;
			buf = ctr_heap_reallocate( buf, bufsize );
		}
	}
	cleanup:
		if (CtrStdFlow == CtrStdBreak) CtrStdFlow = NULL; /* consume break */
		fclose(f);
		ctr_heap_free(delim);
		ctr_heap_free(quote);
		if (buf) ctr_heap_free(buf);
	return myself;
}

/**
 * @def
 * [ File ] chmod: [ Number ]
 *
 * @test677
 */
ctr_object* ctr_file_chmod(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path = ctr_internal_string_property(myself, "path");
	int mask = (int) ctr_tonum(argumentList->object);
	if (CtrStdFlow) return CtrStdNil; /* the cast failed: keep the permissions */
	char* pathstr;
	if (path == NULL) return myself;
	pathstr = ctr_heap_allocate_cstring( path );
	int err = chmod(pathstr, mask);
	int errcode = errno;
	ctr_heap_free( pathstr );
	if (err) {
		CtrStdFlow = ctr_error( CTR_ERR_CHMOD_FAILED, errcode );
		return CtrStdNil;
	}
	return myself;
}

/**
 * @def
 * [ File ] owner: [ String ] group: [ String ]
 *
 * @test679
 */
ctr_object* ctr_file_chown(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path = ctr_internal_string_property(myself, "path");
	char* pathstr;
	if (path == NULL) return myself;
	pathstr = ctr_heap_allocate_cstring( path );
	char* owner = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	char* group = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->next->object));
	struct passwd *pw;
	struct group *gr;
	uid_t uid;
	gid_t gid;
	if (CtrStdFlow) goto cleanup; /* a cast failed: keep the owner */
	pw = getpwnam(owner);
	if (!pw) {
		ctr_error(CTR_ERR_UNKNOWN_USER_ID, 0);
		goto cleanup;
	}
	uid = pw->pw_uid;
	gr = getgrnam(group);
	if (!gr) {
		ctr_error(CTR_ERR_UNKNOWN_GROUP_ID, 0);
		goto cleanup;
	}
	gid = gr->gr_gid;
	if (chown(pathstr, uid, gid) != 0) {
		ctr_error(CTR_ERR_CHOWN_FAILED, 0);
		goto cleanup;
	}
	cleanup:
	ctr_heap_free( pathstr );
	ctr_heap_free( owner );
	ctr_heap_free( group );
	return myself;
}

/**
 * Locks a file or unlocks a file.
 * All locking functions use this function under the hood.
 */
ctr_object* ctr_file_lock_generic(ctr_object* myself, ctr_argument* argumentList, int lock) {
	int b;
	int fd;
	char* path;
	ctr_object* pathObj;
	ctr_object* answer;
	ctr_object* fdObj;
	ctr_object* fdObjKey;
	pathObj = ctr_internal_string_property(myself, "path");
	if (pathObj == NULL) return CtrStdBoolFalse;
	path = ctr_heap_allocate_cstring( pathObj );
	fdObjKey = ctr_build_string_from_cstring("fileDescriptor");
	fdObj = ctr_internal_object_find_property(
		myself,
		fdObjKey,
		CTR_CATEGORY_PRIVATE_PROPERTY
	);
	if (fdObj == NULL) {
		fd = open( path, O_CREAT, 0600 );
		if (fd == -1) {
			ctr_heap_free( path );
			return CtrStdBoolFalse;
		}
		fdObj = ctr_build_number_from_float( (ctr_size) fd );
		ctr_internal_object_set_property(
			myself, fdObjKey, fdObj, CTR_CATEGORY_PRIVATE_PROPERTY
		);
	} else {
		/* a script can replace it (own fileDescriptor := ...) */
		if (fdObj->info.type != CTR_OBJECT_TYPE_OTNUMBER) {
			ctr_heap_free( path );
			CtrStdFlow = ctr_error( CTR_ERR_INTERNAL_PROPERTY_NOT_NUMBER, 0 );
			return CtrStdBoolFalse;
		}
		fd = (int) fdObj->value.nvalue;
	}
	b = flock( fd, lock );
	if (b != 0 || (lock & LOCK_UN)) {
		close(fd);
		ctr_internal_object_delete_property( myself, fdObjKey, CTR_CATEGORY_PRIVATE_PROPERTY );
	}
	answer = ctr_build_bool(b == 0);
	ctr_heap_free( path );
	return answer;
}

/**
 * @def
 * [ File ] unlock
 *
 * @test678
 */
ctr_object* ctr_file_unlock(ctr_object* myself, ctr_argument* argumentList) {
#ifdef OpenIndiana
	/* illumos refuses LOCK_UN | LOCK_NB (EINVAL), an unlock does not wait anyway */
	return ctr_file_lock_generic( myself, argumentList, LOCK_UN );
#else
	return ctr_file_lock_generic( myself, argumentList, LOCK_UN | LOCK_NB );
#endif
}

/**
 * @def
 * [ File ] lock
 *
 * @test678
 */
ctr_object* ctr_file_lock(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_file_lock_generic( myself, argumentList, LOCK_EX | LOCK_NB );
}

/**
 * @def
 * [ File ] stat
 *
 * @test677
 */
ctr_object* ctr_file_stat(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* path = ctr_internal_string_property(myself, "path");
	char* pathstr;
	if (path == NULL) return myself;
	pathstr = ctr_heap_allocate_cstring( path );
	struct stat st;
	int err = stat(pathstr, &st);
	int errcode = errno;
	ctr_heap_free( pathstr );
	if (err) {
		CtrStdFlow = ctr_error( CTR_ERR_STAT_FAILED, errcode );
		return CtrStdNil;
	}
	ctr_argument a;
	a.next = NULL;
	a.object = NULL;
	ctr_object* info = ctr_map_new(CtrStdMap, &a);
	ctr_argument arg_val;
	ctr_argument arg_key;
	ctr_object* mode = ctr_build_number_from_float( (double) st.st_mode );
	mode->info.sticky = 1; //gc
	arg_val.object = mode;
	arg_val.next = &arg_key;
	ctr_object* mode_key = ctr_build_string_from_cstring("mode");
	mode_key->info.sticky = 1;
	arg_key.object = mode_key;
	arg_key.next = NULL;
	ctr_map_put(info, &arg_val);
	mode->info.sticky = 0;
	mode_key->info.sticky = 0;
	ctr_object* size_key = ctr_build_string_from_cstring("size");
	ctr_object* size = ctr_build_number_from_float((double) st.st_size);
	size->info.sticky = 1;
	size_key->info.sticky = 1;
	arg_key.object = size_key;
	arg_val.object = size;
	ctr_map_put(info, &arg_val);
	size->info.sticky = 0;
	size_key->info.sticky = 0;
	ctr_object* atime_key = ctr_build_string_from_cstring("last-access");
	ctr_object* atime = ctr_build_number_from_float((double) st.st_atime);
	atime->info.sticky = 1;
	atime_key->info.sticky = 1;
	arg_key.object = atime_key;
	arg_val.object = atime;
	ctr_map_put(info, &arg_val);
	atime->info.sticky = 0;
	atime_key->info.sticky = 0;
	ctr_object* mtime_key = ctr_build_string_from_cstring("last-modified");
	ctr_object* mtime = ctr_build_number_from_float((double) st.st_mtime);
	mtime->info.sticky = 1;
	mtime_key->info.sticky = 1;
	arg_key.object = mtime_key;
	arg_val.object = mtime;
	ctr_map_put(info, &arg_val);
	mtime->info.sticky = 0;
	mtime_key->info.sticky = 0;
	ctr_object* uid_key = ctr_build_string_from_cstring("uid");
	ctr_object* uid = ctr_build_number_from_float((double) st.st_uid);
	uid->info.sticky = 1;
	uid_key->info.sticky = 1;
	arg_key.object = uid_key;
	arg_val.object = uid;
	ctr_map_put(info, &arg_val);
	uid->info.sticky = 0;
	uid_key->info.sticky = 0;
	ctr_object* gid_key = ctr_build_string_from_cstring("gid");
	ctr_object* gid = ctr_build_number_from_float((double) st.st_gid);
	gid->info.sticky = 1;
	gid_key->info.sticky = 1;
	arg_key.object = gid_key;
	arg_val.object = gid;
	ctr_map_put(info, &arg_val);
	gid->info.sticky = 0;
	gid_key->info.sticky = 0;
	return info;
}
