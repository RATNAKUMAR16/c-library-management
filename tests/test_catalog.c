#include "../src/catalog.h"
#include <assert.h>
int main(void) {
    Catalog catalog; catalog_init(&catalog);
    assert(catalog_add(&catalog, "B1", "Systems"));
    assert(!catalog_add(&catalog, "B1", "Duplicate"));
    assert(catalog_set_checkout(&catalog, "B1", 1));
    assert(!catalog_set_checkout(&catalog, "B1", 1));
    assert(catalog_set_checkout(&catalog, "B1", 0));
    return 0;
}
