#include "common.h"

typedef s32 (*Handler)(u8 *path, s32 buffer, s32 size, s32 offset);

s32 func_088602E0(Handler *handler, u8 *path, s32 buffer, s32 size, s32 offset) {
    return (*handler)(path, buffer, size, offset);
}
