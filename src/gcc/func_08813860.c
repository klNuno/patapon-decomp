#include "common.h"

s32 sceKernelLibcGettimeofday(void *arg0, void *arg1);

s32 func_08813860(void *arg0, void *arg1) {
    return sceKernelLibcGettimeofday(arg0, arg1);
}
