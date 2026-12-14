#include "common.h"
extern u32 D_08AD6884;
u32 func_088B2A14(u8 **arg0) {
    u8 *p = *arg0;
    u8 b = *p++;
    u32 c = b;
    if ((s8)b < 0) {
        if ((u8)(b + 0x3E) >= 0x33) {
            c = D_08AD6884;
        } else {
            u32 lim = 0x40;
            c = 0x7F;
            c &= b;
            do {
                c = c & (lim - 1);
                c = (c << 6) | (*p++ & 0x3F);
                lim <<= 5;
            } while (c >= lim);
        }
    }
    *arg0 = p;
    return c;
}
