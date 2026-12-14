#include "common.h"

typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
} Struct_08814358;

extern Struct_08814358 *D_08A49700;

static inline void func_08814358_cmd(s32 cmd, s32 arg) {
    Struct_08814358 *ctx = D_08A49700;
    *ctx->unk_08++ = (cmd << 24) | (arg & 0xFFFFFF);
}

void func_08814358(s32 *arg0) {
    func_08814358_cmd(0xE2, ((arg0[3] & 0xF) << 12) | ((arg0[2] & 0xF) << 8) | ((arg0[1] & 0xF) << 4) | (arg0[0] & 0xF));
    func_08814358_cmd(0xE3, ((arg0[7] & 0xF) << 12) | ((arg0[6] & 0xF) << 8) | ((arg0[5] & 0xF) << 4) | (arg0[4] & 0xF));
    func_08814358_cmd(0xE4, ((arg0[11] & 0xF) << 12) | ((arg0[10] & 0xF) << 8) | ((arg0[9] & 0xF) << 4) | (arg0[8] & 0xF));
    func_08814358_cmd(0xE5, ((arg0[15] & 0xF) << 12) | ((arg0[14] & 0xF) << 8) | ((arg0[13] & 0xF) << 4) | (arg0[12] & 0xF));
}
