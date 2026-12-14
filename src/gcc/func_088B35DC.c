#include "common.h"
u32 func_088B2A14(u8 **arg0);
s32 func_088B35DC(u8 *arg0) {
    s32 n = 0;
    while (func_088B2A14(&arg0) != 0) {
        n++;
    }
    return n;
}
