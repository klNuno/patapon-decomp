#include "common.h"
extern u16 *D_08AD6890;
u16 func_088B3654(u32 arg0, u16 arg1) {
    u16 c;
    if (arg0 <= 0xFFFF) {
        c = D_08AD6890[arg0];
        if (c != 0) {
            return c;
        }
    }
    return arg1;
}
