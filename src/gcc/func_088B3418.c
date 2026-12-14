#include "common.h"
extern u32 D_08AD6888;
u32 func_088B3418(u32 arg0) {
    u32 old = D_08AD6888;
    D_08AD6888 = arg0;
    return old;
}
