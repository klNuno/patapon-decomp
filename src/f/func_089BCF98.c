#include "common.h"

typedef struct {
    u8 pad_00[0x2020];
    s32 *unk_2020;
    u32 unk_2024;
} T;

s32 func_089BCF98(T *arg0, s32 arg1) {
    u32 i;
    s32 *p;

    if (arg1 == -1) {
        return 0;
    }
    i = 0;
    if (i < arg0->unk_2024) {
        p = arg0->unk_2020;
        do {
            if (arg1 == *p) {
                return 1;
            }
            p++;
        } while (++i < *(volatile u32 *)&arg0->unk_2024);
    }
    return 0;
}
