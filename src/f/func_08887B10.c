#include "common.h"

typedef struct {
    u8 pad_00[0x20];
    u8 unk_20[0xE80];
    u8 unk_EA0[0x114];
    u8 unk_FB4[0x14C];
    f32 unk_1100, unk_1104, unk_1108;
    u8 unk_110C, unk_110D;
} T;

extern s32 func_0887ED78(s32, s32);
extern s32 func_0887ED88(s32, s32);
s32 func_0887ED98(s32, s32);
void func_0887FE38(void *, s32);
void func_0887FEBC(void *);
void func_0887FEF4(void *, s32);
void func_08885328(void *);
void func_08885344(void *);
void func_0888534C(void *, void *);
void func_088853BC(void *);
void func_08885840(void *, s32);
u8 *func_088860C0(void *);
void func_08887950(void *);

void func_08887B10(T *arg0, s32 arg1, s32 arg2) {
    s32 temp = arg1;
    T *temp1 = arg0;
    f32 temp2, temp3;
    f32 temp4;

    if (func_0887ED78(temp, 0x4000) != 0) {
        temp2 = 10.0f;
    } else {
        temp2 = 1.0f;
    }
    if (temp1->unk_110C != 0) {
        if (func_0887ED78(temp, 1) != 0 && func_0887ED78(temp, 8) != 0) {
            temp1->unk_110C = (temp1->unk_110C != 0) ^ 1;
            func_08885344(temp1->unk_EA0);
            func_0887FEBC(temp1->unk_20);
            return;
        }
        if (func_0887ED98(temp, 0x10) != 0) {
            temp1->unk_1104 -= temp2;
        }
        if (func_0887ED98(temp, 0x40) != 0) {
            temp1->unk_1104 += temp2;
        }
        if (func_0887ED98(temp, 0x80) != 0) {
            temp1->unk_1100 -= temp2;
        }
        if (func_0887ED98(temp, 0x20) != 0) {
            temp1->unk_1100 += temp2;
        }
        if (func_0887ED98(temp, 0x100) != 0) {
            temp3 = 0.1f;
            temp4 = temp1->unk_1108 - temp3;
            temp1->unk_1108 = temp4;
            if (temp4 < temp3) {
                temp1->unk_1108 = temp3;
            }
        }
        if (func_0887ED98(temp, 0x200) != 0) {
            temp1->unk_1108 += 0.1f;
        }
        if (func_0887ED98(temp, 0x2000) != 0) {
            func_0887FE38(temp1->unk_20, (temp1->unk_20[0] != 0) ^ 1);
        }
        if (func_0887ED88(temp, 8) != 0) {
            temp1->unk_110D = (temp1->unk_110D != 0) ^ 1;
        }
        if (func_0887ED88(temp, 0x1000) != 0) {
            func_08885328(temp1->unk_EA0);
        }
        if (func_0887ED88(temp, 1) != 0) {
            func_088853BC(temp1->unk_EA0);
        }
        if (temp1->unk_110D == 0) {
            func_0887FEF4(temp1->unk_20, arg2);
        } else if (func_0887ED98(temp, 0x8000) != 0) {
            func_0887FEF4(temp1->unk_20, arg2);
        }
    } else {
        func_08885840(temp1->unk_FB4, temp);
        if (func_088860C0(temp1->unk_FB4) != NULL) {
            func_08887950(temp1);
            temp1->unk_110D = 0;
            temp1->unk_110C = 1;
        }
    }
    func_0888534C(temp1->unk_EA0, temp1->unk_20);
}
