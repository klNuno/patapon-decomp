#include "common.h"
extern u32 D_08AD6884;
extern u16 *D_08AD688C;
u32 func_088B2B4C(u8 **arg0);
void func_088B2A90(u8 **arg0, u32 c);
static inline u32 inline_088B368C(u32 arg0, u32 arg1) {
    u32 c = D_08AD688C[arg0];
    if (c == 0) {
        c = arg1;
    }
    return c;
}
s32 func_088B3034(u8 *dst, u32 size, u8 *src) {
    u8 buf[16];
    u8 *q;
    s32 count = 0;
    u32 c;
    if (size == 0) {
        return 0;
    }
    size--;
    for (; (c = func_088B2B4C(&src)) != 0; count++) {
        u32 u;
        u32 n;
        u8 *s;
        q = buf;
        u = inline_088B368C(c, D_08AD6884);
        if (u == 0) {
            break;
        }
        func_088B2A90(&q, u);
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
