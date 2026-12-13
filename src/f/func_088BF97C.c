#include "common.h"

typedef void *(*Alloc)(s32);
typedef void (*Free)(void *);

typedef struct {
    void *buckets;
    void *entries;
    u32 capacity;
    u32 used;
    u32 allocatedBuckets;
    u32 modulus;
    u8 pending;
    u8 pad_19[3];
    Alloc allocate;
    Free release;
} Table;

extern char D_089FB5CC[];
extern char D_089FB5E0[];
void *func_0881F5C0(void *, s32, u32);
void func_088BFA7C(void *, ...);
void func_088BFAA4(Table *);

s32 func_088BF97C(void *table, u32 arg1, s32 arg2, Alloc arg3, Free arg4) {
    Table *arg0 = (Table *)table;

    arg0->allocate = arg3;
    arg0->release = arg4;
    arg0->allocatedBuckets = (u32)arg2 * 2;
    arg0->modulus = arg0->allocatedBuckets - 1;
    arg0->capacity = arg1;
    arg0->used = 0;
    arg0->pending = 0;
    arg0->buckets = arg0->allocate(arg0->allocatedBuckets * 4);
    arg0->entries = arg0->allocate(arg0->capacity * 56);
    func_088BFA7C(D_089FB5CC, D_089FB5E0, 0x24, arg0->allocatedBuckets * 4 + arg0->capacity * 56);
    if (arg0->buckets == NULL || arg0->entries == NULL) {
        func_088BFAA4(arg0);
        return 0;
    }
    func_0881F5C0(arg0->buckets, 0, arg0->allocatedBuckets * 4);
    func_0881F5C0(arg0->entries, 0, arg0->capacity * 56);
    return 1;
}
