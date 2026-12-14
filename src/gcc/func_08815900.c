#include "common.h"
typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
    u8 pad_0C[0xF0 - 0xC];
    s32 unk_F0;
    s32 unk_F4;
} T_08A49700;
extern T_08A49700 *D_08A49700[];
void func_08815900(s32 arg0, s32 arg1, s32 arg2) {
    T_08A49700 *c = D_08A49700[0];
    c->unk_F4 = arg0 & 3;
    *c->unk_08++ = (c->unk_F0 << 8) | (arg0 & 3) | 0xC0000000;
    *c->unk_08++ = (arg2 << 8) | arg1 | 0xC1000000;
}
