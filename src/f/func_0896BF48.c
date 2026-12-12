#include "common.h"

typedef struct {
    u8 pad_00[0x1C];
    s32 *unk_1C;
    s32 unk_20;
} T;

typedef struct {
    s32 unk_00;
    T unk_04;
} S;

S *func_0896BF48(S *arg0, const s32 *arg1, const T *arg2) {
    s32 temp;
    s32 **unk_00;
    const s32 *src;
    s32 *ptr;
    arg0->unk_00 = *arg1;
    arg0->unk_04.unk_1C = (s32 *)(((u32)&arg0->unk_04 & 3) + (u32)arg0 + 4);
    temp = arg2->unk_20;
    arg0->unk_04.unk_20 = temp;
    ptr = arg0->unk_04.unk_1C;
    src = arg2->unk_1C;
    unk_00 = &arg0->unk_04.unk_1C;
    if ((u32)ptr != (u32)(ptr + arg0->unk_04.unk_20)) {
        s32 *unk_04 = &arg0->unk_04.unk_20;
        do {
            if (ptr != NULL) {
                *ptr = *src++;
            }
            ++ptr;
        } while (ptr != *unk_00 + *unk_04);
    }
    return arg0;
}
