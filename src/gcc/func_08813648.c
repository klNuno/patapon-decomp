#include "common.h"
s32 sceIoWrite(s32 fd, const void *data, s32 size);
s32 sceKernelStdin(void);
s32 sceKernelStdout(void);
s32 sceKernelStderr(void);
s32 func_08813648(s32 arg0, void *arg1, s32 arg2) {
    s32 fd;
    s32 r;
    switch (arg0) {
    case 0:
        fd = sceKernelStdin();
        break;
    case 1:
        fd = sceKernelStdout();
        break;
    case 2:
        fd = sceKernelStderr();
        break;
    default:
        fd = arg0;
        break;
    }
    r = -9;
    if (fd >= 0) {
        r = sceIoWrite(fd, arg1, arg2);
    }
    return r;
}
