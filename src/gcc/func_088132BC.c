#include "common.h"

s32 sceKernelStdin(void);
s32 sceKernelStdout(void);
s32 sceKernelStderr(void);
s64 sceIoLseek(s32 fd, s64 offset, s32 whence);

static inline s32 func_088132BC_fd(s32 fd) {
    switch (fd) {
    case 0:
        return sceKernelStdin();
    case 1:
        return sceKernelStdout();
    case 2:
        return sceKernelStderr();
    }
    return fd;
}

s32 func_088132BC(s32 arg0, s32 arg1, s32 arg2) {
    s32 fd;
    s32 whence;

    fd = func_088132BC_fd(arg0);
    if (fd < 0) {
        return -9;
    }
    switch (arg2) {
    case 0:
        whence = 0;
        break;
    case 1:
        whence = 1;
        break;
    case 2:
        whence = 2;
        break;
    default:
        whence = arg2;
        break;
    }
    return sceIoLseek(func_088132BC_fd(fd), arg1, whence);
}
