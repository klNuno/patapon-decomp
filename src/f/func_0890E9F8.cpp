#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x74];
} T;

typedef struct {
    f32 unk_00;
    f32 unk_04;
} P;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    T *unk_08;
    u8 pad_0C[4];
} U;

struct IndexTag {};

struct V {
    T *unk_00;
    u32 unk_04;

    T *get(s32 i, const IndexTag &) {
        return &unk_00[i];
    }
};

typedef struct {
    U unk_00[10];
    u8 pad_A0[0x7404];
    V unk_74A4;
} S;

void func_089108E0(char *, s32);

void func_0890E9F8(S *arg0, s32 arg1, const P *arg2) {
    f32 a;
    f32 b;
    f32 c;
    u32 index;
    u32 count;
    u32 j;
    s32 x;
    U *q;
    V *table;
    T *t;

    a = arg2->unk_00;
    b = arg2->unk_04;
    c = (f32)((s32)a % 60);
    index = (s32)(a / 60.0f);
    u32 i = 0;
    volatile U *p = arg0->unk_00;
    do {
        p->unk_00 = 0.0f;
        p->unk_04 = 0.0f;
        i++;
        p->unk_08 = NULL;
        p++;
    } while (i != 10U);
    count = arg0->unk_74A4.unk_04;
    j = 0;
    x = 30;
    q = arg0->unk_00;
    table = &arg0->unk_74A4;
    do {
        if (index >= count) {
            return;
        }
        t = table->get((s32)index, IndexTag());
        f32 y = (f32)x;
        q->unk_00 = y - c;
        y = 100.0f;
        y -= b;
        q->unk_04 = y;
        q->unk_08 = t;
        if (t != NULL) {
            func_089108E0((char *)t, arg1);
        }
        j++;
        index++;
        x += 60;
        q++;
    } while (j < 10U);
}

}
