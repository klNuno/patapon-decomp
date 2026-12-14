#include "common.h"
typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
} T_08816E30;
void func_08816E30(T_08816E30 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    *arg0->unk_08++ = (arg2 << 16) | (arg3 << 8) | arg4 | 0xC2000000;
    *arg0->unk_08++ = arg1 | 0xC3000000;
    *arg0->unk_08++ = 0xCB000000;
}
