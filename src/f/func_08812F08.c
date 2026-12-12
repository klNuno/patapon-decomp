#include "common.h"

extern u32 func_08812F2C(s32);
extern int func_08812F4C(s32);

u32 func_08812F08(void *arg0) {
    return func_08812F2C(func_08812F4C((s32)arg0));
}
