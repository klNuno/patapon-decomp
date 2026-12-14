#include "common.h"
extern u32 D_08AD6884;
u32 func_088B3408(u32 arg0) {
    u32 old = D_08AD6884;
    D_08AD6884 = arg0;
    return old;
}
