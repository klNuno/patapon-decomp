#include "common.h"

s32 sceKernelFreePartitionMemory(s32);
extern s32 D_08A49674[];

void func_088137EC(void)
{
    if (D_08A49674[0] != 0) {
        sceKernelFreePartitionMemory(D_08A49674[0]);
        D_08A49674[0] = 0;
    }
}
