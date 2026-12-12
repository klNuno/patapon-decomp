#include "common.h"

extern "C" {

class U {};
typedef void (U::*V)();

typedef struct {
    u8 pad_00[0x160];
    s32 unk_160;
    u8 pad_164[0x54];
    u8 unk_1B8[0x634 - 0x1B8];
    f32 unk_634;
    f32 unk_638;
    u8 pad_63C[0x1C];
    U *unk_658;
    V unk_65C;
    u8 unk_668;
    u8 pad_669[3];
    f32 unk_66C;
    f32 unk_670;
} T;

void func_0898566C(void *, s32);
void func_08984920(T *, u32);
void func_08985050(T *, u32);
void func_0898D93C(void *, u32);

void func_08984778(T *arg0, u32 arg1) {
    f32 elapsed;
    union { u32 bits; f32 value; } magnitude;
    f32 duration;
    f32 fraction;

    func_0898566C(arg0, arg1);
    switch (arg0->unk_160) {
    case 0:
        break;
    case 1:
        func_08984920(arg0, arg1);
        break;
    case 2:
        func_08985050(arg0, arg1);
        break;
    case 3:
        break;
    }
    if (arg0->unk_668 != 0) {
        duration = arg0->unk_670;
        union { f32 *ptr; u32 address; } p;
        p.ptr = &magnitude.value;
        *(volatile f32 *)&magnitude.value = duration;
        magnitude.bits = (*(volatile u32 *)&magnitude.bits << 1) >> 1;
        fraction = *(f32 *)p.address <= 0.0001f ? 1.0f : arg0->unk_66C / duration;
        arg0->unk_634 = 1.0f - fraction;
        if (arg0->unk_668 == 1) {
            elapsed = arg0->unk_66C + (f32)arg1 / 4800.0f;
            arg0->unk_66C = *(!(elapsed < arg0->unk_670) ? &arg0->unk_670 : &elapsed);
            if (arg0->unk_66C >= arg0->unk_670 && arg0->unk_65C) {
                (arg0->unk_658->*arg0->unk_65C)();
            }
        }
    }
    arg0->unk_638 -= 5.0f;
    func_0898D93C(arg0->unk_1B8, arg1);
}

}
