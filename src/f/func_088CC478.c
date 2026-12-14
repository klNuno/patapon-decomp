#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Arr;

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[8];
    u32 unk_10;
} Sub;

typedef struct {
    u8 pad_00[0xC];
    u32 unk_0C;
    u32 unk_10;
    u8 pad_14[0x14];
    s32 unk_28;
    u8 pad_2C[4];
    s32 unk_30;
    u8 pad_34[4];
    s32 unk_38;
} Obj;

extern u8 D_089FB8B8[];

inline u32 fix_088CC478(u32 p, u32 base) {
    if (p != 0) {
        if (D_089FB8B8[0] != 0) {
            p += base;
        } else {
            p -= base;
        }
    }
    return p;
}

inline s32 pad_088CC478(u32 x) { return 0x40 - (x & 0x3F); }

s32 func_088CC478(Obj *arg0) {
    Sub *sub;
    Arr *arr;
    u32 base;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->unk_30 != 0 && pad_088CC478(arg0->unk_30) != 0x40) {
        return 0;
    }
    if (arg0->unk_38 != 0 && pad_088CC478(arg0->unk_38) != 0x40) {
        return 0;
    }
    if (arg0->unk_28 != 0 && pad_088CC478(arg0->unk_28) != 0x40) {
        return 0;
    }
    if (arg0->unk_10 != 0) {
        base = 0;
        if (!(arg0->unk_0C & 0x40000000)) {
            base = (u32)arg0;
        }
        sub = (Sub *)fix_088CC478(arg0->unk_10, base);
        if ((sub == NULL ? 0 : sub->unk_04) != 0) {
            arr = (Arr *)fix_088CC478(sub->unk_10, base);
            if (arr->unk_04 > 0) {
                if (*(s32 *)fix_088CC478(arr->unk_00, base) & 0x3F) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
