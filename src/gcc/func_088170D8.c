#include "common.h"
typedef struct {
    u8 pad_00[0x8];
    void *unk_08;
    u8 pad_0C[0x4];
    s32 unk_10;
} T_08A496B8_48;
typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    u8 pad_10[0x8];
    s32 unk_18;
    u8 pad_1C[0x48 - 0x1C];
    T_08A496B8_48 *unk_48;
} T_08A496B8;
s32 sceGeListUpdateStallAddr(s32, void *);
extern T_08A496B8 D_08A496B8[];
s32 func_088170D8(void) {
    T_08A496B8 *c = D_08A496B8;
    if (c->unk_0C == 0 && c->unk_48->unk_10 == 0) {
        s32 r = sceGeListUpdateStallAddr(c->unk_18, c->unk_48->unk_08);
        if (r < 0) {
            return r;
        }
    }
    return 0;
}
