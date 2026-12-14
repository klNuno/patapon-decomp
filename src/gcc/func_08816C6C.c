#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} S;

void func_08816C6C(S *arg0, s32 arg1) {
    if (arg1 == 0) {
        *arg0->unk_08++ = 0x9B000001;
    } else {
        *arg0->unk_08++ = 0x9B000000;
    }
}
