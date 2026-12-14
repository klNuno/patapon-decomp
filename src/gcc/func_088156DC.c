#include "common.h"

typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
} D_08A49700_t;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} Struct_088156DC;

extern D_08A49700_t *D_08A49700;

static inline void sendCommandi(s32 cmd, u32 arg) {
    D_08A49700_t *p = D_08A49700;
    *(p->unk_08++) = (cmd << 24) | (arg & 0xFFFFFF);
}

static inline void sendCommandf(s32 cmd, f32 arg) {
    union { f32 f; u32 i; } t;
    t.f = arg;
    sendCommandi(cmd, t.i >> 8);
}

void func_088156DC(s32 arg0, Struct_088156DC *arg1, f32 arg2, f32 arg3) {
    sendCommandf(0x87 + arg0, arg2);
    sendCommandf(0x8B + arg0, arg3);
    sendCommandf(0x6F + arg0 * 3, arg1->unk_00);
    sendCommandf(0x70 + arg0 * 3, arg1->unk_04);
    sendCommandf(0x71 + arg0 * 3, arg1->unk_08);
}
