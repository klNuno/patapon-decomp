#include "common.h"

extern s32 D_089DD038[];

s32 func_08868BF8(void *, s32, s32);
s32 *func_08868FEC(char *, s32);

static inline s32 resourceIndex(void *arg0, s32 arg1, s32 arg2) {
    s32 i;

    if (arg2 < 0) {
        i = func_08868BF8(arg0, 0, arg1);
    } else {
        i = arg2 + (arg1 < 14 ? D_089DD038[arg1] : 0);
    }
    if (i >= 0xE00 || i < 0) {
        return -1;
    }
    return i;
}

s32 *func_08868F6C(void *arg0, s32 arg1, s32 arg2) {
    return func_08868FEC((char *)arg0, resourceIndex(arg0, arg1, arg2));
}
