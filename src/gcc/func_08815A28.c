#include "common.h"
typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
} T_08A49700;
extern T_08A49700 *D_08A49700[];
static inline void inline_08815A28_0(s32 arg0, s32 arg1) {
    T_08A49700 *c = D_08A49700[0];
    *c->unk_08++ = (arg0 << 24) | arg1;
}
static inline void inline_08815A28_1(s32 arg0, f32 arg1) {
    union { f32 f; u32 i; } t;
    t.f = arg1;
    inline_08815A28_0(arg0, t.i >> 8);
}
void func_08815A28(f32 arg0, f32 arg1) {
    inline_08815A28_1(0x4A, arg0);
    inline_08815A28_1(0x4B, arg1);
}
