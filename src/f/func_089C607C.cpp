#include "common.h"

extern "C" {

void *func_0881F120(void *, void *, u32);

struct Entry {
    void *unk_00;
    u8 pad_04[0x18];
    u32 unk_1C;
    s32 unk_20;
};

struct Source {
    void *unk_00;
    volatile u32 unk_04;
};

struct Cache {
    u8 pad_00[0x166C];
    Entry *unk_166C;
    u32 unk_1670;
};

inline Entry *find(Cache *t, u32 n, s32 key) {
    u32 i = 0;
    if (n != 0) {
        Entry *e = t->unk_166C;
        do {
            if (e->unk_20 == key) {
                return e;
            }
            i++;
            e++;
        } while (i < *(volatile u32 *)&t->unk_1670);
    }
    return NULL;
}

Entry *func_089C607C(Cache *arg0, Source *arg1, s32 arg2) {
    u32 min;
    u32 i;
    Entry *e;
    Entry *p;
    u32 n;

    n = arg0->unk_1670;
    e = find(arg0, n, arg2);
    if (e != NULL) {
        return e;
    }
    /* On a miss the caller needs at least one entry with a count below UINT_MAX. */
    min = -1;
    i = 0;
    if (n != 0) {
        p = arg0->unk_166C;
        do {
            if (p->unk_1C < min) {
                min = p->unk_1C;
                e = p;
            }
            i++;
            p++;
        } while (i < *(volatile u32 *)&arg0->unk_1670);
    }
    e->unk_20 = arg2;
    e->unk_1C = 1;
    u32 bytes = arg1->unk_04;
    void *data = arg1->unk_00;
    func_0881F120(e->unk_00, data, bytes);
    return e;
}

}
