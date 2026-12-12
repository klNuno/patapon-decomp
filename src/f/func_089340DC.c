#include "common.h"

typedef struct {
    f32 unk_00;
    u8 pad_04[0xC];
    s32 unk_10;
    u8 pad_14[4];
    f32 unk_18;
    u8 pad_1C[0x38];
    f32 unk_54;
    u8 pad_58[4];
    f32 unk_5C;
    u8 pad_60[4];
    s32 unk_64;
} T;

extern f32 D_08A02E94[];
extern f32 D_08A02E98[];
f32 func_0887A67C(s32, s32, f32);
s32 func_088586E8(void);
s32 func_088E5574(s32);
s32 func_08909918(T *, f32);
s32 func_0890ABC8(s32);
s32 func_0890AC7C(s32);
u32 func_089B5464(s32);
void func_0890988C(T *, s32);
void func_0890AA8C(s32, s32, s32, s32);
f32 fabsf(f32);

void func_089340DC(T *arg0, s32 arg1) {
    f32 a, b, c;
    T *p = arg0;
    u32 n;

    func_0890988C(p, arg1);
    switch (func_0890AC7C(func_088E5574(arg0->unk_10))) {
    case 3:
    case 0x15:
    case 0x16:
        a = fabsf(arg0->unk_54 - arg0->unk_00);
        b = func_0887A67C(arg1, 0x12C0, 1.0f);
        c = arg0->unk_18;
        if (a <= 6.0f * (c * b)) {
            c *= 0.5f;
            arg0->unk_18 = c;
            func_0890AA8C(func_088E5574(arg0->unk_10), 0x1A, 0, 1);
        }
        break;
    case 0x1A:
        if (func_08909918(arg0, arg0->unk_54)) {
            func_0890AA8C(func_088E5574(arg0->unk_10), 0x1B, 0, 1);
            arg0->unk_18 = 0.0f;
        }
        break;
    case 0x1B:
        if (func_0890ABC8(func_088E5574(arg0->unk_10))) {
            func_0890AA8C(func_088E5574(arg0->unk_10), 1, 1, 1);
            n = func_089B5464(func_088586E8()) % 100U;
            b = (f32)n;
            c = 0.01f * b;
            arg0->unk_5C = D_08A02E98[0] + D_08A02E94[0] * c;
            arg0->unk_64 = 1;
        }
        break;
    }
}
