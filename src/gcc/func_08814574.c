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
void func_08814574(f32 arg0) {
    union { f32 f; u32 i; } t;
    t.f = arg0;
    inline_send(0x5B, t.i >> 8);
}
