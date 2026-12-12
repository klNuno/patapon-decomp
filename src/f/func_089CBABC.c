#include "common.h"

typedef struct N {
    struct N *unk_00;
    struct N *unk_04;
} N;

typedef struct {
    u8 pad_00[0x154];
    N unk_154;
} T;

s32 func_089CBABC(T *arg0) {
    return arg0->unk_154.unk_04 == &arg0->unk_154;
}
