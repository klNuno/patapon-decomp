#include "common.h"
typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
    u8 pad_0C[0xE4];
    s32 unk_F0;
    s32 unk_F4;
} Unk08A49700;
extern Unk08A49700 *D_08A49700;
void func_08815950(s32 arg0) {
    Unk08A49700 *s = D_08A49700;
    s32 v = arg0 & 3;
    s->unk_F0 = v;
    *s->unk_08++ = (v << 8) | s->unk_F4 | 0xC0000000;
}
