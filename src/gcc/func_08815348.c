#include "common.h"
typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} D_08A49700_t;
extern D_08A49700_t *D_08A49700;
static inline void inline_send(s32 cmd, s32 arg) {
    D_08A49700_t *p = D_08A49700;
    *(p->unk_08++) = (cmd << 24) | (arg & 0xFFFFFF);
}
static inline void inline_sendf(s32 cmd, f32 arg) {
    union { f32 f; u32 i; } t;
    t.f = arg;
    inline_send(cmd, t.i >> 8);
}
void func_08815348(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    inline_sendf(0x42, arg2 / 2);
    inline_sendf(0x43, -arg3 / 2);
    inline_sendf(0x45, arg0);
    inline_sendf(0x46, arg1);
}
