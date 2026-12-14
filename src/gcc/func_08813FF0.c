#include "common.h"
typedef struct {
    void (*unk_00)(void);
    void (*unk_04)(void);
    void (*unk_08)(void);
} Struct_08A49BF0;
typedef struct {
    u8 pad_00[8];
    s32 unk_08;
    u8 pad_0C[8];
    s32 unk_14;
    u8 pad_18[0xC];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 pad_34[8];
    s32 unk_3C;
    s32 unk_40;
} Struct_08A496B8;
extern Struct_08A49BF0 D_08A49BF0;
extern Struct_08A496B8 D_08A496B8;
s32 sceDisplaySetMode(s32 mode, s32 width, s32 height);
s32 sceDisplaySetFrameBuf(s32 topaddr, s32 bufferwidth, s32 pixelformat, s32 sync);
void func_08813FF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_08A49BF0.unk_08 != 0) {
        D_08A49BF0.unk_08();
    }
    D_08A496B8.unk_3C = arg1;
    D_08A496B8.unk_40 = arg2;
    D_08A496B8.unk_30 = arg3;
    D_08A496B8.unk_24 = arg0;
    if (D_08A496B8.unk_28 == 0) {
        D_08A496B8.unk_28 = arg4;
    }
    D_08A496B8.unk_28 = arg4;
    sceDisplaySetMode(0, D_08A496B8.unk_3C, D_08A496B8.unk_40);
    if (D_08A496B8.unk_08 == 1) {
        sceDisplaySetFrameBuf(D_08A496B8.unk_14 + D_08A496B8.unk_30, arg4, arg0, 1);
    }
}
