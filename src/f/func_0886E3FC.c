#include "common.h"

typedef s32 (*Handler)(void *event);

s32 func_0886E3FC(Handler *handler, void *event) {
    return (*handler)(event);
}
