#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} T;

extern T *D_08A49700[];

void func_08815C6C(s32 arg0)
{
    T *t = D_08A49700[0];
    *t->unk_08++ = arg0 | 0xE7000000;
}
