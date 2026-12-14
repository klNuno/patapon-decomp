#include "common.h"
typedef struct {
    void (*unk_00)(void);
    void (*unk_04)(void);
    u8 pad_08[4];
    void (*unk_0C)(s32, s32, s32);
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
} Struct_08A496B8;
extern Struct_08A49BF0 D_08A49BF0;
extern Struct_08A496B8 D_08A496B8;
s32 sceDisplaySetFrameBuf(s32 topaddr, s32 bufferwidth, s32 pixelformat, s32 sync);
s32 func_088140CC(void) {
    s32 temp;
    if (D_08A49BF0.unk_00 != 0) {
        D_08A49BF0.unk_00();
    }
    temp = D_08A496B8.unk_2C;
    D_08A496B8.unk_2C = D_08A496B8.unk_30;
    D_08A496B8.unk_30 = temp;
    if (D_08A496B8.unk_08 == 1) {
        sceDisplaySetFrameBuf(D_08A496B8.unk_14 + temp, D_08A496B8.unk_28, D_08A496B8.unk_24, 0);
    }
    if (D_08A49BF0.unk_04 != 0) {
        D_08A49BF0.unk_04();
    }
    if (D_08A49BF0.unk_0C != 0) {
        D_08A49BF0.unk_0C(D_08A496B8.unk_24, D_08A496B8.unk_2C, D_08A496B8.unk_28);
    }
    return D_08A496B8.unk_2C;
}
