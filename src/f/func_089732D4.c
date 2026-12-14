#include "common.h"

typedef struct {
    u8 pad_00[0x4C];
    f32 unk_4C;
} Unk00;

s32 func_089732D4(Unk00 *arg0) {
    s32 temp = (s32)(1000.0f * arg0->unk_4C) & 3;
    switch (temp) {
    case 0:
    case 1:
        return 0x26;
    case 2:
        return 0x29;
    case 3:
    default:
        return 0x2A;
    }
}
