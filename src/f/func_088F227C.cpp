#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {
class T {};

typedef struct {
    u8 pad_00[4];
    s32 (T::*unk_04)();
    T *unk_10;
} S;

s32 func_088F227C(S *arg0) {
    return (arg0->unk_10->*arg0->unk_04)();
}
}
