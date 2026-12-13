#include "common.h"

typedef void (*Handler)(s32 value);

void func_0897EFC8(Handler *handler, s32 value) {
    (*handler)(value);
}
