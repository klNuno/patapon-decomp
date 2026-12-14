#include "common.h"

extern "C" {

typedef struct {
    u8 pad_000[0x808];
    s32 unk_808;
    u8 pad_80C[0x15D];
    u8 unk_969;
    u8 pad_96A[0x7F];
    u8 unk_9E9;
} S_088F1A2C;

bool func_088F1A2C(S_088F1A2C *arg0) {
    if (arg0->unk_9E9) {
        if (arg0->unk_808 == 0 || arg0->unk_969 != 0) {
            return false;
        }
    } else {
        if (arg0->unk_808 == 0) {
            return false;
        }
    }
    return true;
}

}
