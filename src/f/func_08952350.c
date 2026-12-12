#include "common.h"

typedef struct E {
    s32 unk_00;
    s32 unk_04;
    u32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u8 unk_1C;
    u8 unk_1D;
} E;

typedef struct T {
    u8 pad_00[0x104];
    E *unk_104;
    s32 unk_108;
} T;

typedef struct {
    u8 pad_00[0xC];
    char *unk_0C;
    u8 pad_10[0x1D8];
    u32 unk_1E8;
    T unk_1EC;
    u8 pad_2F8[0x14];
    u8 unk_30C[0x884];
    u8 unk_B90[0x1A20];
    u8 pad_25B0[0x1C];
    u8 unk_25CC[0x24];
    volatile s32 unk_25F0;
} T_08952350;

extern u8 D_08ADA270[];
extern void func_0894C580(char *, s32);
s32 func_08879618(E *, void *, s32, s32, s32, u32);
void func_088A3BA0(void *, void *);
s32 func_08879E7C(char *);
s32 func_08879DB4(T *arg0, E *arg1);
void func_08879FD8(void *, T *);
void func_08879BB8(void *);

void func_08952350(E *arg0, T_08952350 *arg1, s32 arg2, u32 arg3, s32 arg4) {
    E temp;
    s32 n;
    s32 *p;
    E *q;
    s32 v;
    u32 w;

    w = arg3;
    if (arg2 < 0) {
        arg0->unk_00 = -1;
        arg0->unk_04 = 0;
        arg0->unk_10 = 0;
        arg0->unk_14 = 0;
        arg0->unk_18 = 0;
        arg0->unk_1C = 0;
        arg0->unk_1D = 0;
        return;
    }
    arg1->unk_1E8 = w;
    v = w != 0;
    if (v != 0) {
        v = arg1->unk_25F0 >= 0;
    }
    if (v != 0) {
        v = w < (u32)arg1->unk_25F0 + 15U;
    }
    if (v == 0 && arg1->unk_1EC.unk_108 == 0) {
        arg1->unk_25F0 = (s32)((u32)arg4 * 2U);
    }
    func_08879618(&temp, arg1->unk_30C, arg2, (D_08ADA270[0] | (arg2 == 2)) != 0, arg4, arg3);
    p = &arg1->unk_1EC.unk_108;
    if (arg1->unk_1EC.unk_108 == 0 && temp.unk_08 == 1 && (temp.unk_18 & 1)) {
        temp.unk_04 = 0;
        temp.unk_10 = 0;
    }
    w = arg1->unk_1E8;
    v = w != 0;
    if (v != 0) {
        v = arg1->unk_25F0 >= 0;
    }
    if (v != 0) {
        v = w < (u32)arg1->unk_25F0 + 15U;
    }
    if (v != 0) {
        v = w >= (u32)arg1->unk_25F0 + 8U;
    }
    temp.unk_1D = (u8)v;
    func_088A3BA0(arg1->unk_25CC, &temp);
    n = *p;
    if (n != 0) {
        q = arg1->unk_1EC.unk_104 + n - 1;
        if (func_08879E7C((char *)&arg1->unk_1EC) == 0 && q->unk_00 == 0 && temp.unk_00 == 0) {
            arg1->unk_1EC.unk_108--;
            temp.unk_08 = 2;
        }
    }
    func_08879DB4(&arg1->unk_1EC, &temp);
    func_08879FD8(arg1->unk_B90, &arg1->unk_1EC);
    func_0894C580(arg1->unk_0C, temp.unk_04);
    func_08879BB8(&temp);
    arg0->unk_00 = temp.unk_00;
    arg0->unk_04 = temp.unk_04;
    arg0->unk_08 = temp.unk_08;
    arg0->unk_0C = temp.unk_0C;
    arg0->unk_10 = temp.unk_10;
    arg0->unk_14 = temp.unk_14;
    arg0->unk_18 = temp.unk_18;
    arg0->unk_1C = temp.unk_1C;
    arg0->unk_1D = temp.unk_1D;
}
