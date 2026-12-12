#include "common.h"

extern "C" {

typedef union {
    f32 unk_00;
    u32 unk_00_bits;
} U;

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
    u8 pad_24[0x10];
    u8 unk_34;
    u8 pad_35[3];
    f32 unk_38;
    f32 unk_3C;
    u8 unk_40;
} T;

void func_0881F120(void *, void *, s32);

void func_089139A4(T *arg0, s32 arg1, f32 *arg2, s32 arg3) {
    f32 t;
    f32 x;
    U a, b;
    f32 *p;
    f32 *&ref = p;

    if (arg3 != 0) {
        f32 y = *arg2;
        arg0->unk_38 = 0.0f;
        arg0->unk_3C = y;
    } else {
        if (arg0->unk_20 == 1) {
            x = arg0->unk_3C;
            p = &a.unk_00;
            a.unk_00 = x;
            a.unk_00_bits &= 0x7FFFFFFF;
            t = *ref <= 0.0001f ? 1.0f : arg0->unk_38 / x;
            t = 1.0f - t;
        } else {
            x = arg0->unk_3C;
            p = &b.unk_00;
            b.unk_00 = x;
            b.unk_00_bits &= 0x7FFFFFFF;
            t = *ref <= 0.0001f ? 1.0f : arg0->unk_38 / x;
        }
        t = arg1 == 1 ? 1.0f - t : t;
        x = *arg2;
        arg0->unk_38 = 0.0f;
        arg0->unk_3C = x;
        arg0->unk_38 = *arg2 * t;
    }
    arg0->unk_40 = 1;
    arg0->unk_20 = arg1;
    func_0881F120(arg0, arg2, 0x20);
    arg0->unk_34 = 1;
}

}
