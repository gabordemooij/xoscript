#ifdef NetBSD
#include <mysql/mysql.h>
#else
#include <mariadb/mysql.h>
#endif

void begin_mariadb();