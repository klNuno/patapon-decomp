#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 unk_08;
} S;

void func_088C6E2C(S *arg0, u32 arg1, u32 arg2) {
    u32 temp = ~arg1;

    arg1 &= arg2;
    if (arg0 != NULL) {
        arg0->unk_08 = (arg0->unk_08 & temp) | arg1;
    }
}
