#include "common.h"
u32 func_088B2A14(u8 **arg0);
void func_088B29A0(u16 **arg0, u32 c);
s32 func_088B2E54(u16 *dst, u32 size, u8 *src) {
    u16 buf[8];
    u16 *q;
    s32 count = 0;
    u32 c;
    if (size < 2) {
        return 0;
    }
    size -= 2;
    for (; (c = func_088B2A14(&src)) != 0; count++) {
        s32 n;
        u16 *s;
        q = buf;
        func_088B29A0(&q, c);
        n = q - buf;
        if (size < n * 2) {
            break;
        }
        size -= n * 2;
        s = buf;
        while (n--) {
            *dst++ = *s++;
        }
    }
    *dst = 0;
    return count;
}
