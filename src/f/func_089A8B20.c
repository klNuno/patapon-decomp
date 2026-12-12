#include "common.h"

typedef struct {
    u8 pad_00[0x14];
    s32 unk_14;
} S;

extern const char *D_08A07940[];

s32 func_089A8B20(S *arg0, s32 arg1) {
    if (arg1 == 14) {
        arg1 = arg0->unk_14;
    }
    return (s32)D_08A07940[arg1];
}
