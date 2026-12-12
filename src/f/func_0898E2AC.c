#include "common.h"

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u32 unk_08;
    u32 unk_0C;
} S;

s32 func_0883C8A4(s32);

s32 func_0898E2AC(S *arg0) {
    s32 b = arg0->unk_08 >= arg0->unk_0C;
    if (!b) {
        b = !(arg0->unk_04 >= 0);
    }
    if (!b) {
        b = (func_0883C8A4(arg0->unk_04) & 7) != 0;
    }
    return b;
}
