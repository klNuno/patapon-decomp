#include "common.h"

typedef struct {
    u8 pad_00[0xD0];
    s32 unk_D0;
} S_08815300;

extern S_08815300 *D_08A49700[];

void func_08815300(s32 arg0) {
    D_08A49700[0]->unk_D0 = arg0;
}
