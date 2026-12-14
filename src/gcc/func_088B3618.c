#include "common.h"
u32 func_088B2B4C(u8 **arg0);
s32 func_088B3618(u8 *arg0) {
    s32 n = 0;
    while (func_088B2B4C(&arg0) != 0) {
        n++;
    }
    return n;
}
