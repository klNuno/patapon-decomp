#include "common.h"

typedef void (*T)(s32, s32, s32);
typedef void (*T0)(void);

typedef struct {
    T0 unk_00;
    T0 unk_04;
    T unk_08;
    T unk_0C;
} U;

typedef struct {
    u8 pad_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    u8 pad_30[0xC];
    s32 unk_3C;
    s32 unk_40;
} V;

extern U D_08A49BF0;
extern V D_08A496B8;

void func_088145E4(T0 arg0, T0 arg1, T arg2, T arg3) {
    D_08A49BF0.unk_00 = arg0;
    D_08A49BF0.unk_0C = arg3;
    D_08A49BF0.unk_08 = arg2;
    D_08A49BF0.unk_04 = arg1;
    arg2(D_08A496B8.unk_24, D_08A496B8.unk_3C, D_08A496B8.unk_40);
    arg3(D_08A496B8.unk_24, D_08A496B8.unk_2C, D_08A496B8.unk_28);
}
