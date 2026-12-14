#include "common.h"
typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} Unk08A49700;
extern Unk08A49700 *D_08A49700;
void func_08815EBC(s32 arg0, f32 arg1) {
    Unk08A49700 *s = D_08A49700;
    union {
        f32 f;
        u32 i;
    } u;
    u.f = arg1;
    *s->unk_08++ = 0xFF000000;
    *s->unk_08++ = ((arg0 + 0x2C) << 24) | (u.i >> 8);
}
