#include "common.h"

extern "C" {

struct Entry_088BFBBC {
    u8 data[0x38];
};

struct Table_088BFBBC {
    void *buckets;
    Entry_088BFBBC *entries;
    u32 capacity;
    u32 used;
    u32 allocatedBuckets;
    u32 modulus;
    u8 pending;
    u8 pad_19[3];
    void *(*allocate)(s32);
    void (*release)(void *);
};

void *func_0881F5C0(void *, s32, u32);

s32 func_088BFBBC(Table_088BFBBC *table) {
    if (table->pending == 1 || table->used >= table->capacity) {
        return 0;
    }
    if (table->entries == NULL) {
        return 0;
    }
    table->pending = 1;
    func_0881F5C0(table->entries + table->used, 0, sizeof(Entry_088BFBBC));
    return 1;
}

}
