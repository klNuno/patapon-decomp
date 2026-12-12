#include "common.h"

extern "C" {

f32 func_0890CF44(s32, u8 *, f32);
extern u8 D_08AD84F0[];

typedef struct {
    f32 unk_00;
    f32 unk_04;
} Vec;

typedef struct {
    u8 pad_00[0x16D030];
    f32 unk_16D030;
    f32 unk_16D034;
    f32 unk_16D038;
    f32 unk_16D03C;
    u8 pad_16D040[0x10];
    u8 unk_16D050;
    u8 pad_16D051[3];
    f32 unk_16D054;
    f32 unk_16D058;
} T;

void func_0890BF64(Vec *arg0, T *arg1) {
    volatile f32 temp;
    union F { f32 f; u32 i; } temp2;
    F *p;
    u32 bits;
    f32 temp4;
    f32 temp5;
    f32 temp7;
    f32 temp6;
    f32 temp8;

    if (arg1->unk_16D050 != 0) {
        temp4 = arg1->unk_16D058;
        p = &temp2;
        temp2.f = temp4;
        bits = temp2.i;
        temp2.i = (bits << 1) >> 1;
        temp5 = static_cast<F *const &>(p)->f <= 0.0001f ? 1.0f : arg1->unk_16D054 / temp4;
        temp = temp5;
        temp = temp5 = func_0890CF44((s32)D_08AD84F0, (u8 *)&temp, temp5);
        temp6 = *(volatile f32 *)&arg1->unk_16D03C * temp5;
        temp7 = *(volatile f32 *)&arg1->unk_16D034;
        temp8 = arg1->unk_16D030;
        temp7 += temp6;
        arg0->unk_00 = temp8 + arg1->unk_16D038 * temp5;
        arg0->unk_04 = temp7;
    } else {
        arg0->unk_00 = arg1->unk_16D030;
        arg0->unk_04 = arg1->unk_16D034;
    }
}

}
