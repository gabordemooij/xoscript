#if defined(NetBSD) || defined(__OpenBSD__)
#include <mysql/mysql.h>
#else
#include <mariadb/mysql.h>
#endif

void begin_mariadb();