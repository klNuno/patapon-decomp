#include "common.h"
typedef struct {
    u8 pad_00[8];
    s32 unk_08;
    u8 pad_0C[8];
    s32 unk_14;
    u8 pad_18[0xC];
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[4];
    s32 unk_30;
} T_08A496B8;
extern T_08A496B8 D_08A496B8;
s32 sceDisplaySetFrameBuf(void *, s32, s32, s32);
s32 func_08814978(s32 arg0) {
    s32 old;
    if (arg0 == 0) {
        sceDisplaySetFrameBuf(0, 0, 0, 1);
    } else {
        sceDisplaySetFrameBuf((void *)(D_08A496B8.unk_14 + D_08A496B8.unk_30), D_08A496B8.unk_28, D_08A496B8.unk_24, 1);
    }
    old = D_08A496B8.unk_08;
    D_08A496B8.unk_08 = arg0;
    return old;
}
