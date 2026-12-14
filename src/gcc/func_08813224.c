#include "common.h"

s32 sceIoOpen(const char *path, s32 flags, s32 mode);

s32 func_08813224(const char *arg0, s32 arg1, ...) {
    __builtin_va_list ap;
    s32 flags = 0;

    __builtin_va_start(ap, arg1);
    switch ((u32)arg1 & 3) {
    case 0:
        flags = 1;
        break;
    case 1:
        flags = 2;
        break;
    case 2:
        flags = 3;
        break;
    default:
        break;
    }
    if (arg1 & 8) {
        flags |= 0x100;
    }
    if (arg1 & 0x200) {
        flags |= 0x200;
    }
    if (arg1 & 0x400) {
        flags |= 0x400;
    }
    if (arg1 & 0x800) {
        flags |= 0x800;
    }
    if (arg1 & 0x4000) {
        flags |= 4;
    }
    __builtin_va_end(ap);
    return sceIoOpen(arg0, flags, 0x1A4);
}
