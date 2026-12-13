#include "common.h"

typedef void (*Handler)(s32 choice, f32 weight);

void func_0899B30C(Handler *handler, s32 choice, f32 weight) {
    (*handler)(choice, weight);
}
