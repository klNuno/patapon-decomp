#include "common.h"
typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} Unk08A49700;
extern Unk08A49700 *D_08A49700;
void func_08815AB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk08A49700 *s = D_08A49700;
    *s->unk_08++ = (arg3 << 16) | (arg2 << 8) | (arg1 << 2) | arg0 | 0xC5000000;
}
