#include "common.h"
extern u32 D_08AD6888;
static inline int is_high_surrogate(u32 c) { return (u16)(c + 0x2800) < 0x400; }
static inline int is_low_surrogate(u32 c) { return (u16)(c + 0x2400) < 0x400; }
u32 func_088B2934(u16 **arg0) {
    u16 *p = *arg0;
    u32 c = *p++;
    u32 r;
    if (is_high_surrogate(c)) {
        u32 lo = *p++;
        if (is_low_surrogate(lo)) {
            r = (c << 16) | lo;
        } else {
            r = D_08AD6888;
        }
    } else if (is_low_surrogate(c)) {
        r = D_08AD6888;
    } else {
        r = c;
    }
    *arg0 = p;
    return r;
}
