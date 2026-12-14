#include "common.h"
typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
    u8 pad_0C[0xE4 - 0xC];
    s32 unk_E4;
    s32 unk_E8;
    s32 unk_EC;
} T_08A49700;
extern T_08A49700 *D_08A49700[];
void func_08815814(s32 arg0, s32 arg1) {
    T_08A49700 *c = D_08A49700[0];
    c->unk_EC = arg1;
    c->unk_E8 = arg0;
    *c->unk_08++ = (c->unk_E4 << 16) | (arg1 << 8) | arg0 | 0xC9000000;
}
