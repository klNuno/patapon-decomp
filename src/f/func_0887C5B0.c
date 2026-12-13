#include "common.h"

typedef s32 (*Handler)(u32 ticks);

s32 func_0887C5B0(Handler *handler, u32 ticks) {
    return (*handler)(ticks);
}
