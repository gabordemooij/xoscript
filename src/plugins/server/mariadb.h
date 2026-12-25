#if defined(NetBSD) || defined(__OpenBSD__)
#include <mysql/mysql.h>
#elif defined(OpenIndiana)
#include <mysql.h>
#else
#include <mariadb/mysql.h>
#endif

void begin_mariadb();