#include "common.h"
extern u32 D_08AD6884;
void func_088B2A90(u8 **arg0, u32 c) {
    u8 *p = *arg0;
    if ((s32)c < 0) {
        c = D_08AD6884;
    }
    if (c < 0x80) {
        *p++ = c;
    } else {
        u32 lim = 0x800;
        s32 n = 1;
        u8 mask;
        while (c >= lim) {
            lim <<= 5;
            n++;
        }
        p += n + 1;
        mask = (1 << (7 - n)) - 1;
        {
            u8 *q = p;
            while (n--) {
                *--q = (c & 0x3F) | 0x80;
                c >>= 6;
            }
            q[-1] = ~mask | (c & (mask >> 1));
        }
    }
    *arg0 = p;
}
