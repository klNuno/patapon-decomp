#include "common.h"
extern u32 D_08AD6888;
static inline int inline_088B34D4(u32 arg0) { if (arg0 > 0x10FFFF) return 0; if (arg0 - 0xD800 < 0x800) return 0; return 1; }
void func_088B29A0(u16 **arg0, u32 c) {
    u16 *p = *arg0;
    if (!inline_088B34D4(c)) {
        c = D_08AD6888;
    }
    if (c > 0xFFFF) {
        c -= 0x10000;
        *p++ = (c >> 10) + 0xD800;
        *p = (c & 0x3FF) + 0xDC00;
    } else {
        *p = c;
    }
    *arg0 = p + 1;
}
