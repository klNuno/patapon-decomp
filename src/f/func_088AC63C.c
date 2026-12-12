#include "common.h"

typedef struct {
    u8 pad_00[0x100];
    s32 unk_100;
    u8 pad_104[0xC];
    u8 unk_110[0x1C];
    u8 unk_12C[0x200];
    u8 unk_32C;
    u8 unk_32D;
    u8 pad_32E[0x2];
    s32 unk_330;
    u8 unk_334;
} S_088AC63C;

extern s32 func_0887ED88(s32, s32);
s32 func_0885DE4C(void *);
void func_08885840(void *, s32);
s32 func_088860C0(void *);
void func_088AC44C(S_088AC63C *);
extern s32 D_089DFD20[];

void func_088AC63C(S_088AC63C *arg0, s32 arg1, s32 arg2) {
    arg0->unk_100 = D_089DFD20[arg0->unk_330];
    if (arg0->unk_32C != 0) {
        if (func_0887ED88(arg1, 0x4000) != 0) {
            arg0->unk_32C = (arg0->unk_32C != 0) ^ 1;
            func_0885DE4C(arg0->unk_110);
            return;
        }
        if (func_0887ED88(arg1, 0x1000) != 0) {
            arg0->unk_334 = (arg0->unk_334 != 0) ^ 1;
        }
    } else {
        func_08885840(arg0->unk_12C, arg1);
        if (func_088860C0(arg0->unk_12C) != 0) {
            func_088AC44C(arg0);
            arg0->unk_32D = 0;
            arg0->unk_32C = 1;
        }
    }
    arg0->unk_100 = D_089DFD20[0];
}
