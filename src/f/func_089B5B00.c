#include "common.h"

typedef struct {
    u8 pad_00[0x1510];
    u8 unk_1510;
} S;

s32 func_089B5B00(S *arg0) {
    if (arg0->unk_1510 == 1) return 1; arg0->unk_1510 = 1; return 1;
}
