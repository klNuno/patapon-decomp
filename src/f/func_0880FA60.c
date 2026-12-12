#include "common.h"

extern s32 func_0880DA44(s32);

typedef struct {
    u8 unk_00 : 1;
    u8 unk_01 : 7;
} T;

void func_0880FA60(s32 arg0, u32 arg1) {
    T *ptr;

    arg1 = (u8)arg1;
    ptr = (T *)func_0880DA44(arg0);
    ptr->unk_01 = arg1;
}
