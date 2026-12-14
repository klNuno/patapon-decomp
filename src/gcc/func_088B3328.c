#include "common.h"
u32 func_088B2934(u16 **arg0);
void func_088B2A90(u8 **arg0, u32 c);
s32 func_088B3328(u8 *dst, u32 size, u16 *src) {
    u8 buf[16];
    u8 *q;
    s32 count = 0;
    u32 c;
    if (size == 0) {
        return 0;
    }
    size--;
    for (; (c = func_088B2934(&src)) != 0; count++) {
        u32 n;
        u8 *s;
        q = buf;
        func_088B2A90(&q, c);
        n = q - buf;
        if (size < n) {
            break;
        }
        size -= n;
        s = buf;
        while (n--) {
            *dst++ = *s++;
        }
    }
    *dst = 0;
    return count;
}
