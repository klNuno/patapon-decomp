#include "common.h"

extern s32 jtbl_08A521A8[];
extern s32 D_08A5219C[];

void func_08828F64(s32 arg0, s32 arg1)
{
    jtbl_08A521A8[0] = arg0;
    D_08A5219C[0] = arg1;
}
