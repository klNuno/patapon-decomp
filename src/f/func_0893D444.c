#include "common.h"

static inline u8 byte_at(s8 *arg0, u32 i) {
    return ((u8 *)arg0)[i];
}

s32 func_0893D444(s8 *arg0, s32 arg1) {
    s32 i;
    s32 state;

    state = 0;
    i = 0;

    while (arg0[i] != 0) {
        if (state == 0 &&
            ((byte_at(arg0, i) >= 0x81 && byte_at(arg0, i) <= 0x9F) ||
             (byte_at(arg0, i) >= 0xE0 && byte_at(arg0, i) < 0xFD))) {
            state = 1;
        } else if (state == 1 && byte_at(arg0, i) != 0x7F &&
                   byte_at(arg0, i) >= 0x40 && byte_at(arg0, i) < 0xFD) {
            state = 2;
        } else if (state == 2 &&
                   ((byte_at(arg0, i) >= 0x81 && byte_at(arg0, i) <= 0x9F) ||
                    (byte_at(arg0, i) >= 0xE0 && byte_at(arg0, i) < 0xFD))) {
            state = 1;
        } else {
            state = 0;
        }
        if (i == arg1) {
            return state;
        }
        i++;
    }
    return 0;
}
