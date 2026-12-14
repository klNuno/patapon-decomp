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
void func_08815670(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    union { f32 f; u32 i; } x, y, z;
    x.f = arg1;
    y.f = arg2;
    z.f = arg3;
    inline_send(arg0 * 3 + 0x7B, x.i >> 8);
    inline_send(arg0 * 3 + 0x7C, y.i >> 8);
    inline_send(arg0 * 3 + 0x7D, z.i >> 8);
}
