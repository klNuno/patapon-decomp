#include "common.h"

extern "C" {

s32 *func_088107AC(s32 *);
s32 func_088107D0(s32 *);
void func_088128A4(void);
u32 func_08812F08(void *);
s32 func_08812FE0(s32, u32, s32);

struct Unk00 {};

static inline s32 func_08812F70_inline(s32 arg0, u32 arg1, const Unk00 &) {
    return func_08812FE0(arg0, arg1, 0);
}

void func_08812F70(s32 *arg0, u32 arg1, s8 arg2) {
    if (func_08812F08(arg0) < arg1) {
        func_088128A4();
    }
    *arg0 = func_08812F70_inline(func_088107D0(arg0), arg1, Unk00());
    *func_088107AC(arg0) = arg1;
}

}
