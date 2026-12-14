#include "common.h"

typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
    u8 pad_0C[0x9C];
    s32 unk_A8;
    s32 unk_AC;
    s32 unk_B0;
    s32 unk_B4;
    s32 unk_B8;
} Struct_08816E74;

static inline void sendCommandi(Struct_08816E74 *ctx, u32 cmd, u32 arg) {
    *ctx->unk_08++ = (cmd << 24) | arg;
}

void func_08816E74(Struct_08816E74 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 x1 = arg1 + arg3 - 1;
    s32 y1 = arg2 + arg4 - 1;
    arg0->unk_AC = arg1;
    arg0->unk_B0 = arg2;
    arg0->unk_B4 = x1;
    arg0->unk_B8 = y1;
    if (arg0->unk_A8 != 0) {
        sendCommandi(arg0, 0xD4, (arg2 << 10) | arg1);
        sendCommandi(arg0, 0xD5, (y1 << 10) | x1);
        sendCommandi(arg0, 0x15, 0);
        sendCommandi(arg0, 0x16, (y1 << 10) | x1);
    }
}
