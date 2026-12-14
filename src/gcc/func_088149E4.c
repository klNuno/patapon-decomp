#include "common.h"
typedef struct {
    u8 pad_00[0x9C];
    s32 unk_9C;
    s32 unk_A0;
    s32 unk_A4;
    u8 pad_A8[0x54];
} T_08A496B8_4C;
typedef struct {
    u8 pad_00[0x24];
    s32 unk_24;
    u8 pad_28[0x14];
    s32 unk_3C;
    s32 unk_40;
    u8 pad_44[8];
    T_08A496B8_4C unk_4C[5];
} T_08A496B8;
extern T_08A496B8 D_08A496B8;
void func_08813FF0(s32, s32, s32, s32, s32);
void func_088149E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    T_08A496B8 *d = &D_08A496B8;
    func_08813FF0(d->unk_24, arg0, arg1, arg2, arg3);
    for (i = 0; i < 5; i++) {
        T_08A496B8_4C *e = &d->unk_4C[i];
        s32 a = d->unk_24;
        s32 b = d->unk_3C;
        s32 c = d->unk_40;
        e->unk_9C = a;
        e->unk_A0 = b;
        e->unk_A4 = c;
    }
}
