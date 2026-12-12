#include "common.h"

void func_08852F00(void *, s32);
s32 *func_0885356C(void *, s32, s32, s32);

typedef struct {
    u8 pad_00[0x4C];
    s32 unk_4C;
    u8 pad_50[4];
    f32 unk_54;
    u8 pad_58[4];
    f32 unk_5C;
} V;
typedef struct {
    u8 pad_00[0xCF0];
    V unk_CF0;
} U;
typedef struct {
    u8 pad_00[0x14];
    U *unk_14;
} T;

void func_089361E8(T *arg0, void *arg1) {
    s32 *a;
    s32 *b;
    f32 *c;
    U *p;
    V *q;
    s32 flag;

    a = func_0885356C(arg1, 0, 1, 4);
    b = func_0885356C(arg1, 1, 1, 4);
    c = (f32 *)func_0885356C(arg1, 2, 1, 4);
    p = arg0->unk_14;
    q = &p->unk_CF0;
    *a = q->unk_4C;
    flag = p->unk_CF0.unk_5C <= p->unk_CF0.unk_54;
    *b = (u8)flag;
    *c = (f32)(s32)q->unk_54;
    func_08852F00(arg1, 0);
}
