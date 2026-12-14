#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} S;

extern S *D_08A49700[];

void func_08815A8C(f32 arg0) {
    S *temp = D_08A49700[0];
    union {
        f32 f;
        u32 i;
    } u;
    u.f = arg0;
    *temp->unk_08++ = (u.i >> 8) | 0xD0000000;
}
