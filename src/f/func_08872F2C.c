#include "common.h"
typedef struct {
    u8 pad_00[0x151C];
    s32 unk_151C;
} T0;

s32 func_08872F2C(const T0 *arg0, u32 arg1) {
    s32 temp = arg0->unk_151C + 1;
    if (temp > 10) {
        return 0;
    }
    if (temp < 0) {
        return 10;
    }
    return temp;
}
