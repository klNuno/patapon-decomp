#include "common.h"

void *func_088586E8(void);
u32 func_089B5464(void *);
extern f32 D_08A008A4[];

f32 func_08918C40(void *arg0) {
    u32 temp = func_089B5464(func_088586E8());
    f32 a = (f32)(temp % 100U);
    f32 k = 0.01f;
    f32 prod = k * a;
    return D_08A008A4[0] * prod;
}
