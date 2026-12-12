#include "common.h"

typedef struct {
    u8 pad_00[0x864];
    s32 unk_864;
    u8 unk_868[0x10];
    u8 unk_878[0x10];
    u8 unk_888[0x10];
} S;

s32 func_0891558C(S *arg0) {
    s32 slots[4];
    u8 *p = (u8 *)slots;
    s32 n;

    n = 16;
    if (p != NULL) {
        do {
            *p++ = 0;
        } while (--n);
    }
    slots[1] = (s32)arg0->unk_868;
    slots[2] = (s32)arg0->unk_878;
    slots[3] = (s32)arg0->unk_888;
    return slots[arg0->unk_864];
}
