#include "common.h"

typedef struct {
    u8 pad_00[0x1C];
    s32 unk_1C;
    u8 pad_20[8];
    s32 unk_28;
    s32 unk_2C;
    u8 pad_30[0x148];
    s32 unk_178;
    u8 pad_17C[8];
    u8 unk_184[0x260];
    u8 unk_3E4[0x40];
    s32 unk_424;
    s32 unk_428;
    u8 pad_42C[4];
} T0895DF48;

typedef struct Obj_08864024 Obj_08864024;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} M_0895DA0C;

u8 *func_0886095C(void);
s32 func_08863E94(char *, s32);
s32 func_08864354(Obj_08864024 *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);
s32 func_0895B250(void *, M_0895DA0C *, s32);

void func_0895DF48(T0895DF48 *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (func_08863E94((char *)func_0886095C(), arg0->unk_2C) == 0) {
            arg0->unk_1C = 3;
        }
        return;
    }

    arg0->unk_178 = 1;
    arg0->unk_1C = 2;
    if (arg0->unk_2C < 0) {
        func_0895B250(arg0->unk_184, (M_0895DA0C *)arg0->unk_3E4, 0x4C);
        arg0->unk_2C = func_08864354((Obj_08864024 *)func_0886095C(), 0, 0, arg0->unk_3E4,
                                     (void *)arg0->unk_28, arg0->unk_424, arg0->unk_428);
        if (arg0->unk_2C < 0) {
            arg0->unk_178 = 4;
            arg0->unk_1C = 0;
        }
    }
}
