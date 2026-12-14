#include "common.h"

s32 sceIoClose(s32);
s32 sceKernelStderr(void);
s32 sceKernelStdin(void);
s32 sceKernelStdout(void);

s32 func_088136EC(s32 arg0) {
    s32 fd;
    s32 ret;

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
    ret = -9;
    if (fd >= 0) {
        ret = sceIoClose(fd);
    }
    return ret;
}
