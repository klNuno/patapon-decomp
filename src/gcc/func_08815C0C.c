#include "common.h"
typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} Unk08A49700;
extern Unk08A49700 *D_08A49700;
void func_08815C0C(s32 arg0, u8 arg1, u8 arg2) {
    Unk08A49700 *s = D_08A49700;
    *s->unk_08++ = (arg2 << 16) | (arg1 << 8) | arg0 | 0xDB000000;
}
