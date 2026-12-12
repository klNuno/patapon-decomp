#include "common.h"

typedef struct {
    u8 pad_00[8];
    void *unk_08;
    u8 pad_0C[4];
    s32 unk_10;
} T;

typedef struct {
    u8 pad_00[4];
    u8 *unk_04;
} S;

typedef union {
    f32 f;
    u32 i;
} Entry;

void *func_08852FFC(void *);
extern f32 D_08A0545C[];
extern f32 D_08A05460[];
extern f32 D_08A05464[];

u8 func_08973738(T *arg0) {
    S *s = func_08852FFC(arg0->unk_08);
    Entry items[3];
    s32 i;
    u32 index;

    items[0].f = D_08A0545C[0];
    items[1].f = D_08A05460[0];
    items[2].f = D_08A05464[0];
    i = arg0->unk_10;
    if (i < 0 || i > 2) {
        return 0;
    }
    index = items[i].i;
    return ((s->unk_04[index >> 3] >> (index & 7)) & 1) == 1;
}
