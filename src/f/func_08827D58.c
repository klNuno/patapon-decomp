#include "common.h"

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[0xC];
    s32 *unk_14;
    s32 *unk_18;
    s32 *unk_1C;
} S;

s32 func_08827D58(S *arg0, s32 arg1) {
    s32 *p;
    s32 n;

    n = arg0->unk_04;
    p = arg0->unk_1C;

    while (n--) {
        if (*p++ == arg1) {
            return 0;
        }
        if (arg0->unk_18 <= p) {
            p = arg0->unk_14;
        }
    }
    return 1;
}
