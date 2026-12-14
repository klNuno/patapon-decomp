#include "common.h"
u32 func_088B2934(u16 **arg0);
s32 func_088B35A0(u16 *arg0) {
    s32 n = 0;
    while (func_088B2934(&arg0) != 0) {
        n++;
    }
    return n;
}
