#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "mariadb.h"
#include <server.h>
#include "../../xo.h"
#include <srv_msg.h>

//for blob
#include <fficonnect.h>

ctr_object* CtrMariaDB;
ctr_object* CtrMariaDBQuery;

void ctr_mariadb_destructor(ctr_resource* rs) {
	MYSQL *conn;
	if (rs->ptr) {
		conn = (MYSQL*) rs->ptr;
		mysql_close(conn);
		rs->ptr = NULL;
	}
}

void ctr_mariadb_stm_destructor(ctr_resource* rs) {
	MYSQL_STMT* prepared_statement;
	if (rs->ptr) {
		prepared_statement = (MYSQL_STMT*) rs->ptr;
		if ( mysql_stmt_close(prepared_statement) == 0 ) {
			rs->ptr = NULL;
		}
	}
}

/**
 * The resource of a Maria-DB (or Maria-Query) instance, NULL for anything
 * else (like the prototype itself or another kind of object).
 */
static ctr_resource* ctr_mariadb_resource(ctr_object* o, int type) {
	if (o->info.type != CTR_OBJECT_TYPE_OTEX) return NULL;
	if (o->value.rvalue == NULL || o->value.rvalue->type != type) return NULL;
	return o->value.rvalue;
}

/*
 * A connection is busy during execute and fetch:. Code that runs meanwhile
 * (the fetch: block, a string method of a parameter) can not run another query
 * on it, close it or reconnect: that closed the statement or the connection
 * still in use (crash). MariaDB itself does not allow another statement on a
 * connection with pending rows either (Commands out of sync).
 */
#define CTR_MARIADB_BUSY "Database is busy: no queries, close or connect during a query."
static int ctr_mariadb_busy(ctr_object* database) {
	return ctr_internal_object_property(database, "_busy", NULL) == CtrStdBoolTrue;
}


// Define classes
CTR_DEFINE_CLASS_OTEX(ctr_mariadb_new, CTR_OBJECT_RESOURCE_MARIADB, ctr_mariadb_destructor);
CTR_DEFINE_CLASS_OTEX(ctr_mariadb_query_new, CTR_OBJECT_RESOURCE_MARIADB_STM, ctr_mariadb_stm_destructor);

/**
 * [ Maria-DB ] host: [ String ]
 *
 * @test795
 */
CTR_DEFINE_SETTER_CAST(ctr_mariadb_host_set, "host", ctr_internal_copy2string);

/**
 * [ Maria-DB ] username: [ String ]
 *
 * @test794
 */
CTR_DEFINE_SETTER_CAST(ctr_mariadb_username_set, "username", ctr_internal_copy2string);

/**
 * [ Maria-DB ] password: [ String ]
 *
 * @test797
 */
CTR_DEFINE_SETTER_CAST(ctr_mariadb_password_set, "password", ctr_internal_copy2string);

/**
 * [ Maria-DB ] dbname: [ String ]
 *
 * @test796
 */
CTR_DEFINE_SETTER_CAST(ctr_mariadb_dbname_set, "dbname", ctr_internal_copy2string);

/**
 * [ Maria-Query ] port: [ String ]
 *
 * @test799
 */
CTR_DEFINE_SETTER_CAST(ctr_mariadb_port_set, "port", ctr_internal_copy2string);

CTR_DEFINE_SETTER_CAST(ctr_mariadb_query_query_set, "query", ctr_internal_copy2string);

/**
 * [ Maria-Query ] database: [ String ]
 *
 * @test791
 */
CTR_DEFINE_SETTER(ctr_mariadb_query_database_set, "database");

/**
 * [ Maria-Query ] parameters: [ List ]
 *
 * @test800
 */
CTR_DEFINE_SETTER(ctr_mariadb_query_param_set, "parameters");

/**
 * [ Maria-DB ] string
 *
 * @test798
 */
ctr_object* ctr_mariadb_tostring(ctr_object* myself, ctr_argument* argumentList) {
	char* props[] = {"username","password","host","dbname","port"};
	char* strs[5];
	size_t maxsize = 20;
	for(int i=0; i<5; i++) {
		ctr_internal_object_property(myself, props[i], NULL);
		ctr_object* prop = ctr_internal_object_property(myself, props[i], NULL);
		if (prop->info.type != CTR_OBJECT_TYPE_OTSTRING) { /* none, or replaced by a script (own username := ...) */
			strs[i] = ctr_heap_allocate_cstring(CTR_STRINGOBJ("?"));
		} else {
			if (i == 1) {
				strs[i] = ctr_heap_allocate_cstring(CTR_STRINGOBJ("****"));
			} else {
				strs[i] = ctr_heap_allocate_cstring(prop);
			}
		}
		maxsize += strlen(strs[i]);
	}
	char* dsn = ctr_heap_allocate(maxsize);
	snprintf(dsn,maxsize,"%s:%s@%s:%s DB=%s", strs[0],strs[1],strs[2],strs[4],strs[3]);
	for(int i=0; i<5; i++) ctr_heap_free(strs[i]);
	ctr_object* dsno = ctr_build_string_from_cstring(dsn);
	ctr_heap_free(dsn);
	return dsno;
	return CtrStdNil;
}


/**
 * @def
 * [ Maria-DB ] connected?
 *
 * @test732
 */
ctr_object* ctr_mariadb_connected(ctr_object* myself, ctr_argument* argumentList) {
	MYSQL* conn;
	if (!ctr_mariadb_resource(myself, CTR_OBJECT_RESOURCE_MARIADB)) return CtrStdBoolFalse;
	conn = (MYSQL*) myself->value.rvalue->ptr;
	return ctr_build_bool( conn != NULL );
}

/**
 * @def
 * [ Maria-DB ] connect
 *
 * @test731
 */
ctr_object* ctr_mariadb_connect(ctr_object* myself, ctr_argument* argumentList) {
	MYSQL* conn;
	if (!ctr_mariadb_resource(myself, CTR_OBJECT_RESOURCE_MARIADB)) {
		ctr_error_text(CTR_SRV_ERR_NOT_MARIA_DB_OBJECT);
		return CtrStdNil;
	}
	if (ctr_mariadb_busy(myself)) {
		ctr_error(CTR_MARIADB_BUSY, 0);
		return CtrStdNil;
	}
	char* host;
	char* user;
	char* pass;
	char* name;
	ctr_object* prop;
	prop = ctr_internal_object_property(myself, "host", NULL);
	if (prop->info.type != CTR_OBJECT_TYPE_OTSTRING) { /* none, or replaced by a script (own host := ...) */
		ctr_error(CTR_SRV_ERR_MARIADB_NO_HOST, 0);
		return CtrStdNil;
	}
	host = ctr_heap_allocate_cstring(prop);
	prop = ctr_internal_object_property(myself, "username", NULL);
	if (prop->info.type != CTR_OBJECT_TYPE_OTSTRING) { /* none, or replaced by a script (own username := ...) */
		ctr_error(CTR_SRV_ERR_MARIADB_NO_USERNAME, 0);
		ctr_heap_free(host);
		return CtrStdNil;
	}
	user = ctr_heap_allocate_cstring(prop);
	prop = ctr_internal_object_property(myself, "password", NULL);
	if (prop->info.type != CTR_OBJECT_TYPE_OTSTRING) { /* none, or replaced by a script (own password := ...) */
		ctr_error(CTR_SRV_ERR_MARIADB_NO_PASSWORD, 0);
		ctr_heap_free(host);
		ctr_heap_free(user);
		return CtrStdNil;
	}
	pass = ctr_heap_allocate_cstring(prop);
	prop = ctr_internal_object_property(myself, "dbname", NULL);
	if (prop->info.type != CTR_OBJECT_TYPE_OTSTRING) { /* none, or replaced by a script (own dbname := ...) */
		ctr_error(CTR_SRV_ERR_MARIADB_NO_DBNAME, 0);
		ctr_heap_free(host);
		ctr_heap_free(user);
		ctr_heap_free(pass);
		return CtrStdNil;
	}
	name = ctr_heap_allocate_cstring(prop);
	unsigned int port = ctr_tonum(ctr_internal_object_property(myself, "port", NULL));
	/* reconnect: close the previous connection first (init only after the
	 * checks above, otherwise a failed check leaves an unconnected handle) */
	if (myself->value.rvalue->ptr) {
		mysql_close((MYSQL*) myself->value.rvalue->ptr);
		myself->value.rvalue->ptr = NULL;
	}
	conn = mysql_init(NULL);
	/* a database that does not answer must not keep the process waiting for
	 * minutes, same limit as Net */
	unsigned int connect_timeout = 10;
	mysql_options(conn, MYSQL_OPT_CONNECT_TIMEOUT, &connect_timeout);
	/* no TLS options (by choice): the connection to the database is meant to
	 * run within a trusted, secure network (like localhost or a private LAN) */
	if (mysql_real_connect(conn,
						   host,
						   user,
						   pass,
						   name,
						   port, NULL, 0) == NULL) {
		ctr_error_text(mysql_error(conn));
		mysql_close(conn);
		myself->value.rvalue->ptr = NULL;
	} else {
		/* without the transaction mode every query is final at once, also when
		 * the script does a rollback later: close the connection instead */
		if (mysql_autocommit(conn, 0) != 0) {
			mysql_close(conn);
			myself->value.rvalue->ptr = NULL;
			ctr_error(CTR_SRV_ERR_FAILED_START_TRANSACTIONAL_DATABASE, 0);
		} else {
			myself->value.rvalue->ptr = conn;
		}
	}
	ctr_heap_free(host);
	ctr_heap_free(user);
	ctr_heap_free(pass);
	ctr_heap_free(name);
	return myself;
}

/**
 * [ Maria-Query ] new: [ String ]
 *
 * @test791
 */
ctr_object* ctr_mariadb_query_new_set(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* query = ctr_mariadb_query_new(myself, argumentList);
	query->info.sticky = 1; /* the setter casts (can run code, GC) */
	ctr_mariadb_query_query_set(query, argumentList);
	query->info.sticky = 0;
	return query;
}

/**
 * [ Maria-Query ] string
 *
 * @test802
 */
ctr_object* ctr_mariadb_query_tostring(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_internal_object_property(myself, "query", NULL);
}

/**
 * [ Maria-Query ] insert-id
 *
 * @test800
 */
ctr_object* ctr_mariadb_query_insert_id(ctr_object* myself, ctr_argument* argumentList) {
	MYSQL_STMT* prepared_statement;
	ctr_object* insert_id;
	my_ulonglong id;
	char* str;
	insert_id = CtrStdNil;
	if (ctr_mariadb_resource(myself, CTR_OBJECT_RESOURCE_MARIADB_STM) && myself->value.rvalue->ptr) {
		prepared_statement = (MYSQL_STMT*) myself->value.rvalue->ptr;
		id = mysql_stmt_insert_id(prepared_statement);
		str = ctr_heap_allocate(32);
		snprintf(str, 32, "%llu", id);
		insert_id = ctr_build_string_from_cstring(str);
		ctr_heap_free(str);
	}
	return insert_id;
}

#define CTR_CHUNK_SIZE 8192

static int ctr_is_text_type(enum enum_field_types t) {
	return t == MYSQL_TYPE_BLOB ||
	t == MYSQL_TYPE_TINY_BLOB ||
	t == MYSQL_TYPE_MEDIUM_BLOB ||
	t == MYSQL_TYPE_LONG_BLOB ||
	t == MYSQL_TYPE_STRING ||
	t == MYSQL_TYPE_VAR_STRING;
}


static int ctr_is_binary(MYSQL_FIELD f) {
	return f.charsetnr == 63;  /* binary collation */
}

/**
 * Supported column types. Of the small and unsigned number types only
 * TINYINT UNSIGNED is supported, TINYINT (signed), SMALLINT, MEDIUMINT,
 * YEAR, BIT, FLOAT and UNSIGNED INT/BIGINT are not (they used to be read
 * with the wrong width or sign), fetching them gives an error.
 */
static int ctr_mariadb_supported_type(MYSQL_FIELD f) {
	int uns = (f.flags & UNSIGNED_FLAG) != 0;
	switch (f.type) {
		case MYSQL_TYPE_TINY:
			return uns;
		case MYSQL_TYPE_LONG:
		case MYSQL_TYPE_LONGLONG:
			return !uns;
		case MYSQL_TYPE_DOUBLE:
		case MYSQL_TYPE_DECIMAL:
		case MYSQL_TYPE_NEWDECIMAL:
		case MYSQL_TYPE_DATE:
		case MYSQL_TYPE_DATETIME:
		case MYSQL_TYPE_TIMESTAMP:
		case MYSQL_TYPE_TIME:
		case MYSQL_TYPE_NULL:
			return 1;
		default:
			return ctr_is_text_type(f.type);
	}
}

ctr_object* ctr_internal_mariadb_execute(ctr_object* myself, ctr_argument* argumentList, int fetch_mode) {
	int            count;
	MYSQL_BIND*    parambinds = NULL;
	ctr_argument*  positionArgument;
	ctr_object*    positionIndex;
	ctr_object*    parameter;
	ctr_object*    parameterValue;
	ctr_object*    queryobj;
	unsigned int   num_fields;
	unsigned long* plens;
	char* tmpbuf;
	char* dec;
	MYSQL_BIND* rbindings;
	void **rbuffers;
	unsigned long *rlens;
	my_bool *rnull;
	queryobj = ctr_internal_object_property(myself, "query", NULL);
	if (queryobj == CtrStdNil || !ctr_mariadb_resource(myself, CTR_OBJECT_RESOURCE_MARIADB_STM)) {
		ctr_error(CTR_SRV_ERR_NO_QUERY, 0);
		return CtrStdNil;
	}
	ctr_object* database = ctr_internal_object_property(myself, "database", NULL);
	if (database == CtrStdNil || !ctr_mariadb_resource(database, CTR_OBJECT_RESOURCE_MARIADB)) {
		ctr_error(CTR_SRV_ERR_NO_DATABASE, 0);
		return CtrStdNil;
	}
	MYSQL *conn;
	conn = (MYSQL*) database->value.rvalue->ptr;
	if (conn == NULL) {
		ctr_error(CTR_SRV_ERR_NO_ACTIVE_CONNECTION, 0);
		return CtrStdNil;
	}
	if (ctr_mariadb_busy(database)) {
		ctr_error(CTR_MARIADB_BUSY, 0);
		return CtrStdNil;
	}
	/* pinned: code in between could replace the database of this query */
	ctr_object* database_pin = ctr_gc_internal_pin(database);
	ctr_internal_object_property(database, "_busy", CtrStdBoolTrue);
	positionArgument = ctr_heap_allocate(sizeof(ctr_argument));
	char* query = ctr_heap_allocate_cstring(ctr_internal_copy2string(queryobj));
	/* the C string has the NUL bytes removed, use its own length */
	unsigned long query_length = (unsigned long) strlen(query);
	ctr_object* params = ctr_internal_object_property(myself,"parameters",NULL);
	count = 0;
	if (params->info.type == CTR_OBJECT_TYPE_OTARRAY) {
		/* pinned: the cast of a parameter can run code that replaces the
		 * parameters, the old list was freed while it was read */
		ctr_object* params_pin = ctr_gc_internal_pin(params);
		count = ctr_tonum( ctr_array_count(params, argumentList) );
		parambinds = ctr_heap_allocate((count) * sizeof(MYSQL_BIND));
		plens = ctr_heap_allocate(count * sizeof(unsigned long));
		for (int i = 0; i < count; i ++) {
			positionIndex = ctr_build_number_from_float((double) i);
			positionArgument->object = positionIndex;
			positionArgument->next = NULL;
			parameter = ctr_array_get(params, positionArgument);
			/* by design: a boolean is sent as text (True), it is not turned into 1 or
			 * 0. That would be too implicit and break programs that store the text.
			 * Note for developers: MariaDB reads the text True as the number 0, so
			 * WHERE active = ?  with True gives the rows that are NOT active. Use 1
			 * or 0 as the parameter for a BOOLEAN (or other number) column. Who wants
			 * an automatic conversion can write a small wrapper in the script */
			parameterValue = ctr_internal_cast2string(parameter);
			char* pval = ctr_heap_allocate_cstring(parameterValue);
			MYSQL_BIND* binding = parambinds + i;
			/* None is NULL, like in the rows of fetch: (it became the text None) */
			binding->buffer_type = (parameter->info.type == CTR_OBJECT_TYPE_OTNIL) ? MYSQL_TYPE_NULL : MYSQL_TYPE_STRING;
			binding->buffer = (char*) pval;
			binding->buffer_length = strlen(pval) + 1;
			plens[i] = strlen(pval);
			binding->length = &plens[i];
			if (CtrStdFlow) { count = i + 1; break; }
		}
		ctr_gc_internal_unpin(params_pin);
	}
	/* the cast of a parameter failed: do not run the query with ? as the value */
	if (CtrStdFlow) goto free_query;
	/* a query object can be executed again: close the previous statement */
	if (myself->value.rvalue->ptr) {
		mysql_stmt_close((MYSQL_STMT*) myself->value.rvalue->ptr);
		myself->value.rvalue->ptr = NULL;
	}
	MYSQL_STMT* prepared_statement = mysql_stmt_init(conn);
	if (!prepared_statement) {
		ctr_error(CTR_SRV_ERR_FAILED_CREATE_PREPARED_STATEMENT, 0);
		goto free_query;
	}
	myself->value.rvalue->ptr = (void*) prepared_statement;
	if (mysql_stmt_prepare(prepared_statement,query, query_length)) {
		ctr_error_text(mysql_stmt_error(prepared_statement));
		goto free_query;
	}
	// bind_param reads one binding for every ? in the query, with fewer
	// parameters than that it would read past the end of parambinds
	if (mysql_stmt_param_count(prepared_statement) > (unsigned long) count) {
		ctr_error(CTR_SRV_ERR_TOO_FEW_PARAMETERS_THIS, 0);
		goto free_query;
	}
	if (count && mysql_stmt_bind_param(prepared_statement, parambinds)) {
		ctr_error_text(mysql_stmt_error(prepared_statement));
		goto free_query;
	}
	if (mysql_stmt_execute(prepared_statement)) {
		ctr_error_text(mysql_stmt_error(prepared_statement));
		goto free_query;
	}
	if (fetch_mode) {
		MYSQL_RES* rparams = mysql_stmt_result_metadata(prepared_statement);
		if (!rparams) {
			ctr_error_text(mysql_stmt_error(prepared_statement));
			goto free_query;
		} else {
			num_fields = mysql_num_fields(rparams);
			MYSQL_FIELD* rfields = mysql_fetch_fields(rparams);
			rbindings = ctr_heap_allocate(num_fields * sizeof(MYSQL_BIND));
			rbuffers = ctr_heap_allocate(num_fields * sizeof(void*));
			rlens = ctr_heap_allocate(num_fields * sizeof(unsigned long));
			rnull = ctr_heap_allocate(num_fields * sizeof(my_bool));
			for (unsigned int r = 0; r < num_fields; r++) {
				if (!ctr_mariadb_supported_type(rfields[r])) {
					char err[300];
					snprintf(err, sizeof(err), "Unsupported column type for: %s.", rfields[r].name);
					ctr_error_text(err);
					goto free_rbuffers; /* closes the statement */
				}
				memset(&rbindings[r], 0, sizeof(MYSQL_BIND));
				rbindings[r].buffer_type = rfields[r].type;
				rbindings[r].length = &rlens[r];
				rbindings[r].is_null = &rnull[r];
				if (ctr_is_text_type(rfields[r].type)) {
						rbindings[r].buffer = NULL;
						rbindings[r].buffer_length = 0;
						rbuffers[r] = NULL;
				} else {
					unsigned long max_len = rfields[r].max_length;
					if (max_len < 128) max_len = 128;
					rbuffers[r] = ctr_heap_allocate(max_len + 1);
					rbindings[r].buffer = rbuffers[r];
					rbindings[r].buffer_length = max_len + 1;
					rbindings[r].length = &rlens[r];
					rbindings[r].is_null = &rnull[r];
				}
			}
			if (mysql_stmt_bind_result(prepared_statement, rbindings)) {
				ctr_error_text(mysql_stmt_error(prepared_statement));
				goto free_rbuffers;
			}
			ctr_argument* resultArgs;
			resultArgs = ctr_heap_allocate(sizeof(ctr_argument));
			resultArgs->object = CtrStdNil;
			resultArgs->next = NULL;
			ctr_argument* none = ctr_heap_allocate(sizeof(ctr_argument));
			none->object = NULL;
			none->next = NULL;
			ctr_argument* map_entry_val = ctr_heap_allocate(sizeof(ctr_argument));
			ctr_argument* map_entry_key = ctr_heap_allocate(sizeof(ctr_argument));
			map_entry_val->next = map_entry_key;
			map_entry_key->next = NULL;
			while (1) {
				int s = mysql_stmt_fetch(prepared_statement);
				if (s == MYSQL_NO_DATA) break;
				if (s == 1) {
					/* a lost connection is an error of the connection, not of the statement */
					const char* message = mysql_stmt_error(prepared_statement);
					ctr_error_text(*message ? message : mysql_error(conn));
					break; /* normal clean-up below: close statement, free helpers */
				}
				ctr_object* map = ctr_map_new(CtrStdMap, none);
				for (unsigned int i = 0; i < num_fields; i++) {
					map_entry_key->object = ctr_build_string_from_cstring(rfields[i].name);
					if (rnull[i]) {
						map_entry_val->object = CtrStdNil;
					} else if (ctr_is_text_type(rfields[i].type)) {
						unsigned long total = rlens[i];
						char* full = ctr_heap_allocate(total + 1);
						unsigned long offset = 0;
						while (offset < total) {
							unsigned long to_read =
							(total - offset > CTR_CHUNK_SIZE)
							? CTR_CHUNK_SIZE
							: (total - offset);
							MYSQL_BIND col;
							memset(&col, 0, sizeof(col));
							col.buffer_type = rfields[i].type;
							col.buffer = full + offset;
							col.buffer_length = to_read;
							mysql_stmt_fetch_column(
								prepared_statement,
								&col,
								i,
								offset
							);
							offset += to_read;
						}
						full[total] = '\0';
						if (ctr_is_binary(rfields[i])) {
							map_entry_val->object = ctr_build_blob(full, total);
						} else {
							map_entry_val->object = ctr_build_string(full, total);
						}
						ctr_heap_free(full);
					} else {
						size_t req_bufsize;
						size_t oksize;
						char* req_buf;
						MYSQL_TIME* t;
						map_entry_val->object = CtrStdNil;
						switch (rfields[i].type) {
							case MYSQL_TYPE_DATE:
								t = rbuffers[i];
								req_bufsize = snprintf(NULL, 0, "%04d-%02d-%02d", t->year, t->month, t->day);
								if (req_bufsize > 0) {
									req_buf = ctr_heap_allocate(req_bufsize + 1);
									oksize = snprintf(req_buf, req_bufsize + 1, "%04d-%02d-%02d", t->year, t->month, t->day);
									if (oksize == req_bufsize) {
										map_entry_val->object = ctr_build_string_from_cstring(req_buf);
									} 
									ctr_heap_free(req_buf);
								}
								break;
							case MYSQL_TYPE_DATETIME:
							case MYSQL_TYPE_TIMESTAMP:
								t = rbuffers[i];
								req_bufsize = snprintf(NULL, 0, "%04d-%02d-%02d %02d:%02d:%02d", t->year, t->month, t->day, t->hour, t->minute, t->second);
								if (req_bufsize > 0) {
									req_buf = ctr_heap_allocate(req_bufsize + 1);
									oksize = snprintf(req_buf, req_bufsize + 1, "%04d-%02d-%02d %02d:%02d:%02d", t->year, t->month, t->day, t->hour, t->minute, t->second);
									if (oksize == req_bufsize) {
										map_entry_val->object = ctr_build_string_from_cstring(req_buf);
									}
									ctr_heap_free(req_buf);
								}
								break;
							case MYSQL_TYPE_TIME:
								t = rbuffers[i];
								req_bufsize = snprintf(NULL, 0, "%s%02d:%02d:%02d", t->neg ? "-" : "", t->hour, t->minute, t->second);
								if (req_bufsize > 0) {
									req_buf = ctr_heap_allocate(req_bufsize + 1);
									oksize = snprintf(req_buf, req_bufsize + 1, "%s%02d:%02d:%02d", t->neg ? "-" : "", t->hour, t->minute, t->second);
									if (oksize == req_bufsize) {
										map_entry_val->object = ctr_build_string_from_cstring(req_buf);
									}
									ctr_heap_free(req_buf);
								}
								break;
							case MYSQL_TYPE_TINY: /* only UNSIGNED, see ctr_mariadb_supported_type */
								map_entry_val->object = ctr_build_number_from_float((double)*(unsigned char*)rbuffers[i]);
								break;
							case MYSQL_TYPE_LONG:
								map_entry_val->object = ctr_build_number_from_float((double)*(int32_t*)rbuffers[i]);
								break;
							case MYSQL_TYPE_LONGLONG:
								tmpbuf = ctr_heap_allocate(40);
								sprintf(tmpbuf, "%lld", *((long long*)rbuffers[i]));
								ctr_argument a;
								a.object = ctr_build_string_from_cstring(tmpbuf);
								a.next = NULL;
								map_entry_val->object = ctr_int64_from_string(CtrStdINT64, &a);
								ctr_heap_free(tmpbuf);
								break;
							case MYSQL_TYPE_DOUBLE:
								map_entry_val->object = ctr_build_number_from_float(*(double*)rbuffers[i]);
								break;
							case MYSQL_TYPE_DECIMAL:
							case MYSQL_TYPE_NEWDECIMAL:
								dec = (char*)rbuffers[i];
								if (rlens[i] < rbindings[i].buffer_length) dec[rlens[i]] = '\0';
								map_entry_val->object = ctr_build_string_from_cstring(dec);
								break;
							default: {
								// data type not supported
								break;
							}
						}
					}
					ctr_map_put(map, map_entry_val);
				}
				resultArgs->object = map;
				/* out of reach of the block: with another database: it could close or
				 * execute this query and free the statement in use */
				myself->value.rvalue->ptr = NULL;
				ctr_block_run(argumentList->object, resultArgs, NULL);
				if (myself->value.rvalue->ptr) mysql_stmt_close((MYSQL_STMT*) myself->value.rvalue->ptr);
				myself->value.rvalue->ptr = (void*) prepared_statement;
				if (CtrStdFlow == CtrStdContinue) CtrStdFlow = NULL; /* consume continue */
				if (CtrStdFlow) break;
			}
			/* it always frees the statement, also if it fails (connection lost):
			 * closing it again was a double free (crash) */
			mysql_stmt_close(prepared_statement);
			myself->value.rvalue->ptr = NULL;
			if (CtrStdFlow == CtrStdBreak) {
				CtrStdFlow = NULL; /* consume break */
			}
			ctr_heap_free(map_entry_val);
			ctr_heap_free(map_entry_key);
			ctr_heap_free(resultArgs);
			ctr_heap_free(none);
			
			free_rbuffers:
			/* error paths (like bind_result) jump here with the statement still
			 * open and its result pending: close it, or the next query fails
			 * with 'Commands out of sync' */
			if (myself->value.rvalue->ptr) {
				mysql_stmt_close(prepared_statement);
				myself->value.rvalue->ptr = NULL;
			}
			for (unsigned int r = 0; r < num_fields; r++) {
				if (rbuffers[r]) ctr_heap_free(rbuffers[r]);
			}
			ctr_heap_free(rbuffers);
			ctr_heap_free(rbindings);
			ctr_heap_free(rlens);
			ctr_heap_free(rnull);
			mysql_free_result(rparams);
		} //fetch mode
	}
	free_query:
	/* close a failed statement now: closing it later (GC) during the fetch: of
	 * another query took a row from that query */
	if (CtrStdFlow && myself->value.rvalue->ptr) {
		mysql_stmt_close((MYSQL_STMT*) myself->value.rvalue->ptr);
		myself->value.rvalue->ptr = NULL;
	}
	if (parambinds) {
		for(int i = 0; i<count; i++) {
			ctr_heap_free(parambinds[i].buffer);
		}
		ctr_heap_free(parambinds);
		ctr_heap_free(plens);
	}
	ctr_heap_free(positionArgument);
	ctr_heap_free(query);
	ctr_internal_object_property(database, "_busy", CtrStdBoolFalse);
	ctr_gc_internal_unpin(database_pin);
	return myself;
}

/**
 * [ Maria-Query ] execute
 *
 * @test801
 */
ctr_object* ctr_mariadb_query_execute(ctr_object* myself, ctr_argument* argumentList) {
	/* own responsibility: execute is for queries without rows (INSERT, UPDATE...),
	 * a SELECT always needs fetch:; execute on a SELECT leaves its rows pending
	 * and the next query on the connection fails with 'Commands out of sync' */
	return ctr_internal_mariadb_execute(myself, argumentList, 0);
}

/**
 * @def
 * [ Maria-DB ] query
 *
 * @test639
 */
ctr_object* ctr_mariadb_query_fetch(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_internal_mariadb_execute(myself, argumentList, 1);
}

ctr_object* ctr_mariadb_query_close(ctr_object* myself, ctr_argument* argumentList) {
	MYSQL_STMT* prepared_statement;
	ctr_object* ok = CtrStdBoolFalse;
	ctr_object* database = ctr_internal_object_property(myself, "database", NULL);
	/* not during a query of its database (in a fetch: block): the fetch still
	 * uses the statement, closing it here freed it (use after free) */
	if (database != CtrStdNil && ctr_mariadb_resource(database, CTR_OBJECT_RESOURCE_MARIADB) && ctr_mariadb_busy(database)) {
		ctr_error(CTR_MARIADB_BUSY, 0);
		return ok;
	}
	if (ctr_mariadb_resource(myself, CTR_OBJECT_RESOURCE_MARIADB_STM) && myself->value.rvalue->ptr) {
		prepared_statement = (MYSQL_STMT*) myself->value.rvalue->ptr;
		ok = ctr_build_bool( ( ( (int) mysql_stmt_close(prepared_statement) ) == 0 ) );
		myself->value.rvalue->ptr = NULL; /* also if it failed: it is always freed */
	}
	return ok;
}

/**
 * [ Maria-DB ] query: [ String ]
 *
 * @test792
 */
ctr_object* ctr_mariadb_query_set(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* query = ctr_mariadb_query_new_set(CtrMariaDBQuery, argumentList);
	ctr_argument a;
	a.object = myself;
	a.next = NULL;
	ctr_mariadb_query_database_set(query, &a);
	return query;
}

ctr_object* ctr_mariadb_close(ctr_object* myself, ctr_argument* argumentList) {
	MYSQL *conn;
	if (ctr_mariadb_resource(myself, CTR_OBJECT_RESOURCE_MARIADB) && ctr_mariadb_busy(myself)) {
		ctr_error(CTR_MARIADB_BUSY, 0);
		return CtrStdNil;
	}
	if (ctr_mariadb_resource(myself, CTR_OBJECT_RESOURCE_MARIADB) && myself->value.rvalue->ptr) {
		conn = (MYSQL*) myself->value.rvalue->ptr;
		mysql_close(conn);
		myself->value.rvalue->ptr = NULL;
	}
	return CtrStdBoolTrue;
}

/**
 * [ Maria-DB ] commit
 *
 * @test803
 */
ctr_object* ctr_mariadb_commit(ctr_object* myself, ctr_argument* argumentList) {
	MYSQL *conn;
	if (ctr_mariadb_resource(myself, CTR_OBJECT_RESOURCE_MARIADB) && myself->value.rvalue->ptr) {
		conn = (MYSQL*) myself->value.rvalue->ptr;
		if (mysql_commit(conn) != 0) {
			ctr_error(CTR_SRV_ERR_TRANSACTION_FAILED, 0);
			return CtrStdNil;
		}
	}
	return myself;
}

ctr_object* ctr_mariadb_rollback(ctr_object* myself, ctr_argument* argumentList) {
	MYSQL *conn;
	if (ctr_mariadb_resource(myself, CTR_OBJECT_RESOURCE_MARIADB) && myself->value.rvalue->ptr) {
		conn = (MYSQL*) myself->value.rvalue->ptr;
		if (mysql_rollback(conn) != 0) {
			ctr_error(CTR_SRV_ERR_ROLLBACK_FAILED, 0);
			return CtrStdNil;
		}
	}
	return myself;
}

void begin_mariadb(){
	CtrMariaDB = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX);
	CtrMariaDB->value.rvalue = NULL;
	CtrMariaDBQuery = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX);
	CtrMariaDBQuery->value.rvalue = NULL;
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_NEW ), &ctr_mariadb_new );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_URL_HOST_SET ), &ctr_mariadb_host_set );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_URL_USERNAME_SET ), &ctr_mariadb_username_set );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_PASSWORD_SET ), &ctr_mariadb_password_set );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_DATABASENAME_SET ), &ctr_mariadb_dbname_set );
	/* localized: the word for port (like in URL) plus a colon */
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_URL_PORT ":" ), &ctr_mariadb_port_set );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_CONNECT ), &ctr_mariadb_connect );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_DATABASE_QUERY_SET ), &ctr_mariadb_query_set );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_CONNECTED ), &ctr_mariadb_connected );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_COMMIT ), &ctr_mariadb_commit );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_ROLLBACK ), &ctr_mariadb_rollback );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_CLOSE ), &ctr_mariadb_close );
	ctr_internal_create_func(CtrMariaDB, CTR_STRINGOBJ( CTR_DICT_STRING ), &ctr_mariadb_tostring );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_NEW ), &ctr_mariadb_query_new );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_NEW_SET ), &ctr_mariadb_query_new_set );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_DATABASE_SET ), &ctr_mariadb_query_database_set );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_DATABASE_QUERY_SET ), &ctr_mariadb_query_query_set );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_STRING ), &ctr_mariadb_query_tostring );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_DATABASE_QUERYPARAMS_SET ), &ctr_mariadb_query_param_set );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_EXECUTE ), &ctr_mariadb_query_execute );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_FETCH_SET ), &ctr_mariadb_query_fetch );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_DATABASE_INSERTID ), &ctr_mariadb_query_insert_id );
	ctr_internal_create_func(CtrMariaDBQuery, CTR_STRINGOBJ( CTR_DICT_CLOSE ), &ctr_mariadb_query_close );
	ctr_internal_object_add_property(CtrStdWorld, CTR_STRINGOBJ( CTR_DICT_DATABASE_MARIADB_OBJECT ), CtrMariaDB, CTR_CATEGORY_PUBLIC_PROPERTY);
	ctr_internal_object_add_property(CtrStdWorld, CTR_STRINGOBJ( CTR_DICT_DATABASE_MARIADB_QUERY_OBJECT ), CtrMariaDBQuery, CTR_CATEGORY_PUBLIC_PROPERTY);
	CtrMariaDB->link = CtrStdObject;
	CtrMariaDB->info.sticky = 1;
	CtrMariaDBQuery->link = CtrStdObject;
	CtrMariaDBQuery->info.sticky = 1;
}
