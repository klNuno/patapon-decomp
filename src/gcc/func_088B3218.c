#include "common.h"
extern u16 D_08AD6880;
extern u16 *D_08AD6890;
u32 func_088B2934(u16 **arg0);
void func_088B2CC8(u8 **arg0, u16 c);
static inline u16 inline_088B3654(u32 arg0, u16 arg1) {
    u16 c;
    if (arg0 <= 0xFFFF) {
        c = D_08AD6890[arg0];
        if (c != 0) {
            return c;
        }
    }
    return arg1;
}
s32 func_088B3218(u8 *dst, u32 size, u16 *src) {
    u8 buf[16];
    u8 *q;
    s32 count = 0;
    u32 c;
    if (size == 0) {
        return 0;
    }
    size--;
    for (; (c = func_088B2934(&src)) != 0; count++) {
        u16 sj;
        u32 n;
        u8 *s;
        q = buf;
        sj = inline_088B3654(c, D_08AD6880);
        if (sj == 0) {
            break;
        }
        func_088B2CC8(&q, sj);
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
