#include "catalog.h"
#include <string.h>
#include <stdio.h>
void catalog_init(Catalog *catalog) { if (catalog) catalog->count = 0; }
int catalog_add(Catalog *catalog, const char *id, const char *title) {
    if (!catalog || !id || !title || !id[0] || !title[0] || strlen(id) >= BOOK_ID_SIZE || strlen(title) >= BOOK_TITLE_SIZE || catalog->count >= BOOK_CAPACITY) return 0;
    for (int i = 0; i < catalog->count; ++i) if (strcmp(catalog->books[i].id, id) == 0) return 0;
    Book *book = &catalog->books[catalog->count++]; snprintf(book->id, sizeof book->id, "%s", id); snprintf(book->title, sizeof book->title, "%s", title); book->checked_out = 0; return 1;
}
int catalog_set_checkout(Catalog *catalog, const char *id, int checked_out) {
    if (!catalog || !id || (checked_out != 0 && checked_out != 1)) return 0;
    for (int i = 0; i < catalog->count; ++i) if (strcmp(catalog->books[i].id, id) == 0) {
        if (catalog->books[i].checked_out == checked_out) return 0;
        catalog->books[i].checked_out = checked_out; return 1;
    }
    return 0;
}
