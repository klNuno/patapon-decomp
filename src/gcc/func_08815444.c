#include "common.h"
typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} Unk08A49700;
extern Unk08A49700 *D_08A49700;
void func_08815444(s32 arg0, s32 arg1) {
    Unk08A49700 *s = D_08A49700;
    *s->unk_08++ = (arg0 << 4) | 0x4C000000;
    *s->unk_08++ = (arg1 << 4) | 0x4D000000;
}
