#include "common.h"

typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
} Struct_08816C98;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} Struct_08816C98_V;

static inline void sendCommandi(Struct_08816C98 *ctx, s32 cmd, s32 arg) {
    *ctx->unk_08++ = (cmd << 24) | arg;
}

static inline void sendCommandf(Struct_08816C98 *ctx, s32 cmd, f32 arg) {
    union { f32 f; u32 i; } t;
    t.f = arg;
    sendCommandi(ctx, cmd, t.i >> 8);
}

void func_08816C98(Struct_08816C98 *arg0, s32 arg1, s32 arg2, s32 arg3, Struct_08816C98_V *arg4) {
    s32 kind = 2;
    if (arg3 != 8) {
        kind = (arg3 ^ 6) == 0;
    }
    sendCommandf(arg0, arg1 * 3 + 0x63, arg4->unk_00);
    sendCommandf(arg0, arg1 * 3 + 0x64, arg4->unk_04);
    sendCommandf(arg0, arg1 * 3 + 0x65, arg4->unk_08);
    *arg0->unk_08++ = ((arg1 + 0x5F) << 24) | (arg2 << 8) | kind;
}
