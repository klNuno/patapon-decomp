#include "common.h"
typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} Struct_08815EF8;
static inline void inline_send(Struct_08815EF8 *ctx, s32 cmd, s32 arg) {
    *(ctx->unk_08++) = (cmd << 24) | (arg & 0xFFFFFF);
}
static inline void inline_signal(Struct_08815EF8 *ctx, u32 arg) {
    *(ctx->unk_08++) = arg;
}
void func_08815EF8(Struct_08815EF8 *arg0, s32 arg1, u16 arg2) {
    switch (arg1) {
    case 1:
        inline_signal(arg0, 0x0E010000 | arg2);
        inline_send(arg0, 0x0C, 0);
        break;
    case 2:
        inline_signal(arg0, 0x0E020000 | arg2);
        inline_send(arg0, 0x0C, 0);
        break;
    case 3:
        inline_signal(arg0, 0x0E030000 | arg2);
        inline_send(arg0, 0x0C, 0);
        inline_send(arg0, 0x0F, 0);
        inline_send(arg0, 0x0C, 0);
        break;
    }
}
