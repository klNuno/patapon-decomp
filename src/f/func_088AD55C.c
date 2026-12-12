#include "common.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Pair;

typedef struct {
    s32 unk_00;
    Pair unk_04[0x40];
} Entry;

typedef struct {
    u8 pad_00[0x2090];
    Entry *unk_2090;
    s32 unk_2094;
} Unk;

void func_088AD55C(Unk *arg0, const Entry *arg1) {
    s32 count;
    const volatile Pair *src;
    Pair *dst;
    Entry *entry;

    entry = &arg0->unk_2090[arg0->unk_2094];
    if (entry != NULL) {
        entry->unk_00 = arg1->unk_00;
        dst = entry->unk_04;
        src = arg1->unk_04;
        count = 0x40;
        do {
            s16 first = src->unk_00;
            s16 second = src->unk_02;
            --count;
            dst->unk_00 = first;
            dst->unk_02 = second;
            ++src;
            ++dst;
        } while (count > 0);
    }
    ++arg0->unk_2094;
}
