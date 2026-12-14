#include "common.h"

typedef struct {
    u8 pad_00[0xD4];
    s32 unk_D4;
} S;

extern S *D_08A49700[];

void func_08815310(s32 arg0) {
    D_08A49700[0]->unk_D4 = arg0;
}
