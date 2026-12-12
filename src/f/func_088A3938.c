#include "common.h"

typedef struct {
    u8 pad_00[0x14];
    s32 *unk_14;
    s32 unk_18;
} Unk;

void func_088A3938(Unk *arg0, s32 arg1) {
    s32 *temp;
    s32 *end;
    s32 *base;

    s32 n = *(volatile s32 *)&arg0->unk_18;
    base = *(s32 *volatile *)&arg0->unk_14;
    end = base + n;
    temp = base;
    while (temp != end && *temp != arg1) {
        ++temp;
    }
    if (temp == end) {
        temp = base + *(volatile s32 *)&arg0->unk_18;
        if (temp != NULL) {
            *temp = arg1;
        }
        ++arg0->unk_18;
    }
}
