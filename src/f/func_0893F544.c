#include "common.h"

extern u8 *D_08AD9750[];
s32 func_0895EF20(u8 *, s32);
s32 sceKernelPowerTick(s32);

s32 func_0893F544(void *arg0, s32 arg1) {
    if (D_08AD9750[0] == NULL) {
        return 0;
    }
    sceKernelPowerTick(6);
    return func_0895EF20(D_08AD9750[0], arg1);
}
