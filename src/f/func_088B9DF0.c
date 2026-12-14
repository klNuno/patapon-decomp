#include "common.h"

typedef struct {
    u8 pad_00[0x58];
    s32 unk_58;
    u8 unk_5C;
    u8 pad_5D[3];
    s32 unk_60;
    u8 pad_64[0x13C];
    u8 unk_1A0[1];
} T088B91C0;

void func_088B9E0C(T088B91C0 *, u8 *, s32);

void func_088B9DF0(T088B91C0 *arg0, s32 arg1) {
    s32 temp;
    arg0->unk_5C = 1;
    arg0->unk_60 = 0;
    temp = arg0->unk_58 = arg1;
    func_088B9E0C(arg0, arg0->unk_1A0, temp);
}
