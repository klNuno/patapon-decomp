#include "common.h"

s32 func_089D71CC(const u8 *arg0)
{
    s32 temp = 1;

    if (arg0[0] != 0x1F || arg0[1] != 0x8B) {
        temp = 0;
    }
    return temp;
}
