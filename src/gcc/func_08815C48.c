#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} S;

extern S *D_08A49700[];

void func_08815C48(s32 arg0) {
    S *temp = D_08A49700[0];
    u32 *ptr = temp->unk_08;

    *ptr++ = arg0 | 0xDE000000U;
    temp->unk_08 = ptr;
}
