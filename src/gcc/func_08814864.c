#include "common.h"
s32 sceGeBreak(s32, void *);
extern u8 D_08A49678[];

s32 func_08814864(s32 arg0)
{
    return sceGeBreak(arg0, D_08A49678);
}
