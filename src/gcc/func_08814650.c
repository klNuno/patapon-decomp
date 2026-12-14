#include "common.h"

typedef struct {
    u8 pad_00[0x2C];
    s32 unk_2C;
} T1;

typedef struct {
    s32 unk_00;
    u8 pad_04[0x1C];
    s32 unk_20;
    u8 pad_24[0x24];
    s32 unk_48;
} T;

extern T1 D_08A49688;
extern T D_08A496B8;
s32 sceKernelDeleteEventFlag(s32);
s32 sceGeUnsetCallback(s32);

s32 func_08814650(void)
{
    if (D_08A496B8.unk_00 == 0) {
        return 0x80000001;
    }
    sceKernelDeleteEventFlag(D_08A49688.unk_2C);
    sceGeUnsetCallback(D_08A496B8.unk_20);
    D_08A49688.unk_2C = -1;
    D_08A496B8.unk_20 = -1;
    D_08A496B8.unk_48 = 0;
    D_08A496B8.unk_00 = 0;
    return 0;
}
