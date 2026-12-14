#include "common.h"
extern u32 D_08A496FC;
s32 func_08814CF4(s32 arg0) {
    s32 r = 0;
    if (arg0 < 0x16) {
        r = (D_08A496FC >> arg0) & 1;
    }
    return r;
}
