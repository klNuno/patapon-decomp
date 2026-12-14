#include "common.h"
typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} Ctx;
static inline void send(Ctx *ctx, s32 cmd, s32 arg) {
    *ctx->unk_08++ = (cmd << 24) | (arg & 0xFFFFFF);
}
void func_08816B08(Ctx *arg0, s32 arg1) {
    switch (arg1) {
    case 4:
        send(arg0, 0x37, 0);
        break;
    case 2:
        send(arg0, 0x37, 1);
        break;
    case 0:
        send(arg0, 0x37, 2);
        break;
    }
}
