#include "common.h"
s32 sceKernelRegisterSubIntrHandler(s32, s32, void *, void *);
s32 sceKernelReleaseSubIntrHandler(s32, s32);
s32 sceKernelEnableSubIntr(s32, s32);
s32 func_0881762C(s32 arg0, void *arg1, void *arg2) {
    s32 r;
    if (arg1 != 0) {
        r = sceKernelRegisterSubIntrHandler(0x1E, arg0, arg1, arg2);
        if (r >= 0) {
            r = sceKernelEnableSubIntr(0x1E, arg0);
        }
    } else {
        r = sceKernelReleaseSubIntrHandler(0x1E, arg0);
    }
    return r;
}
