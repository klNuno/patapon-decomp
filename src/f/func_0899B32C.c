#include "common.h"

typedef void (*Handler)(s32 choice);

void func_0899B32C(Handler *handler, s32 choice) {
    (*handler)(choice);
}
