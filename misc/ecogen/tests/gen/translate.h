/* EcoGen generator test: translation config */
typedef struct tr_box tr_box;
tr_box* tr_box_new(int size);
void tr_box_free(tr_box* box);
int tr_box_size(tr_box* box);
int tr_box_put(tr_box* box, const char* item, int position);
int tr_add(int a, int b);
const char* tr_hello(void);
