#ifndef CATALOG_H
#define CATALOG_H
#define BOOK_CAPACITY 100
#define BOOK_ID_SIZE 20
#define BOOK_TITLE_SIZE 100
typedef struct { char id[BOOK_ID_SIZE]; char title[BOOK_TITLE_SIZE]; int checked_out; } Book;
typedef struct { Book books[BOOK_CAPACITY]; int count; } Catalog;
void catalog_init(Catalog *catalog);
int catalog_add(Catalog *catalog, const char *id, const char *title);
int catalog_set_checkout(Catalog *catalog, const char *id, int checked_out);
#endif
