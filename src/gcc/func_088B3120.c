#include "common.h"
extern u32 D_08AD6888;
extern u16 *D_08AD688C;
u32 func_088B2B4C(u8 **arg0);
void func_088B29A0(u16 **arg0, u32 c);
static inline u32 inline_088B368C(u32 arg0, u32 arg1) {
    u32 c = D_08AD688C[arg0];
    if (c == 0) {
        c = arg1;
    }
    return c;
}
s32 func_088B3120(u16 *dst, u32 size, u8 *src) {
    u16 buf[8];
    u16 *q;
    s32 count = 0;
    u32 c;
    if (size < 2) {
        return 0;
    }
    size -= 2;
    for (; (c = func_088B2B4C(&src)) != 0; count++) {
        s32 n;
        u16 *s;
        q = buf;
        func_088B29A0(&q, inline_088B368C(c, D_08AD6888));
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
