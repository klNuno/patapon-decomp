#include "common.h"

typedef struct {
    u8 pad_00[8];
    s32 unk_08;
} S;

extern S *D_08A49700[];

void func_088147E0(s32 arg0) {
    D_08A49700[0]->unk_08 = arg0;
}
