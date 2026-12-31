/* EcoGen generator test: handles */
typedef struct hd_db hd_db;
typedef struct hd_row* hd_row_ptr;
struct hd_stream;
struct hd_lonely;
struct hd_leaky;

hd_db* hd_db_open(const char* path);
int hd_db_close(hd_db* db);
int hd_db_exec(hd_db* db, const char* sql);
hd_db* hd_db_parent(hd_db* db);
long hd_db_compare(hd_db* a, hd_db* b);
int hd_db_close_with_flags(hd_db* db, int flags);

hd_row_ptr hd_row_create(int columns);
void hd_row_destroy(hd_row_ptr row);
hd_row_ptr hd_row_next(hd_row_ptr row);
hd_row_ptr hd_row_fetch(hd_db* db);
int hd_row_columns(const struct hd_row* row);

struct hd_stream* hd_stream_get(int id);
void hd_stream_dispose(struct hd_stream* s);
int hd_stream_detach(struct hd_stream* s, int how);

void hd_lonely_free(struct hd_lonely* l);
int hd_lonely_size(struct hd_lonely* l);

struct hd_leaky* hd_leaky_new(void);
int hd_leaky_size(struct hd_leaky* l);
