#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} S;

extern S *D_08A49700[];

void func_088157E8(s32 arg0, s32 arg1) {
    S *temp = D_08A49700[0];
    *temp->unk_08++ = (arg1 << 8) | arg0 | 0xC6000000;
}
