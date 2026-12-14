#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} S;

void func_08816EF4(S *arg0, s32 arg1) {
    if (arg1 == 0) {
        *arg0->unk_08++ = 0x50000000;
    } else {
        *arg0->unk_08++ = 0x50000001;
    }
}
