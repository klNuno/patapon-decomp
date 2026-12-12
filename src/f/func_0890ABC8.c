#include "common.h"

typedef struct {
    u8 pad_00[0x4C];
    s32 unk_4C;
    u8 pad_50[4];
    f32 unk_54;
    u8 pad_58[4];
    f32 unk_5C;
} T;

typedef struct {
    T *unk_00;
    s32 unk_04;
    u8 pad_08[2];
    u8 unk_0A;
} S;

s32 func_0890ABC8(S *arg0) {
    T *p;
    s32 r;

    if (!arg0->unk_0A) {
        return 1;
    }
    p = arg0->unk_00;
    if (arg0->unk_04 == p->unk_4C) {
        r = p->unk_5C <= p->unk_54;
    } else {
        r = p->unk_5C <= p->unk_54;
        if (r) {
            r = arg0->unk_04 != p->unk_4C;
        }
    }
    return r;
}
