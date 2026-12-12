#include "common.h"

extern "C" {
class T0 {
public:
    u8 pad_00[0x54];
    f32 unk_54;
    u8 pad_58[4];
    f32 unk_5C;
    u8 pad_60[0x20];
    virtual void unk_08();
    virtual void unk_0C(u32);
    virtual void unk_10();
    virtual void unk_14(s32, s32);
};
class T1;
typedef void (T1::*T2)();

struct T3 {
    u8 pad_00[0x50];
    f32 unk_50;
    f32 unk_54;
};
struct T4 {
    u8 pad_00[4];
    T3 *unk_04;
    u8 pad_08[8];
    u8 unk_10[0x460];
    s32 unk_470;
    u8 pad_474[0x109CC];
    T0 unk_10E40;
    u8 pad_10EC4[0xC];
    T0 unk_10ED0;
    u8 pad_10F54[0xC];
    T0 unk_10F60;
    u8 pad_10FE4[0xC];
    T0 unk_10FF0;
    u8 pad_11074[0xC];
    f32 unk_11080;
    f32 unk_11084;
    f32 unk_11088;
    T1 *unk_1108C;
    T2 unk_11090;
    u8 unk_1109C;
    u8 pad_1109D[3];
    f32 unk_110A0;
    f32 unk_110A4;
    T1 *unk_110A8;
    T2 unk_110AC;
    u8 unk_110B8;
    u8 pad_110B9[3];
    f32 unk_110BC;
    f32 unk_110C0;
};

extern void *D_08A05810[];
extern f32 D_08A05884[];
extern f32 D_08A05888[];
f32 func_0881A1E0(f32);
void *func_088586E8(void);
struct S;
void func_08878864(S *, u32, f32, s32, f32, f32);
extern s32 func_0887ED78(s32 *, s32);
s32 func_0887EDA8(char *, s32);
void func_089794B0(void *, void *, void *, s32);
struct A;
void func_0899169C(A *, void *, s32, f32, f32, f32);
s32 func_089B53D8(s32 *);

static inline s32 func_0897813C_00(T4 *arg0) {
    f32 temp0 = arg0->unk_11080;
    if (temp0 < 200.0f) {
        return 0;
    }
    if (temp0 > 280.0f) {
        return 0;
    }
    f32 temp1 = arg0->unk_11084;
    if (temp1 < 220.0f) {
        return 0;
    }
    if (temp1 > 243.0f) {
        return 0;
    }
    return 1;
}

void func_0897813C(T4 *arg0, u32 arg1) {
    u8 temp0[0x100];
    f32 temp1;
    f32 temp2;
    f32 temp3;
    f32 temp4;
    arg0->unk_10E40.unk_0C(arg1);
    arg0->unk_10ED0.unk_0C(arg1);
    arg0->unk_10FF0.unk_0C(arg1);
    switch (arg0->unk_470) {
    case 4:
        if (arg0->unk_110B8 == 1) {
            temp3 = arg0->unk_110BC + (f32)arg1 / 4800.0f;
            f32 *temp5;
            if (temp3 < arg0->unk_110C0) {
                temp5 = &temp3;
            } else {
                temp5 = &arg0->unk_110C0;
            }
            f32 temp6 = *temp5;
            arg0->unk_110BC = temp6;
            if (temp6 >= arg0->unk_110C0 && arg0->unk_110AC) {
                (arg0->unk_110A8->*arg0->unk_110AC)();
            }
        }
        if (arg0->unk_110B8 == 0) {
            arg0->unk_470 = 5;
        }
        break;
    case 5: {
        if (func_0897813C_00(arg0) != 0) {
            if (func_0887EDA8((char *)arg0->unk_04, 0x4000) != 0) {
                func_08878864((S *)func_089B53D8((s32 *)func_088586E8()), 0x1C0001, 1.0f, 2, 0.0f, 0.0f);
                arg0->unk_10F60.unk_54 = 0.0f;
                arg0->unk_10F60.unk_14(0, 1);
                arg0->unk_110A0 = 0.0f;
                arg0->unk_110A4 = 0.45f;
                arg0->unk_1109C = 1;
                arg0->unk_470 = 6;
            }
            temp1 = 0.1f + arg0->unk_11088;
            f32 *temp6;
            if (D_08A05884[0] < temp1) {
                temp6 = D_08A05884;
            } else {
                temp6 = &temp1;
            }
            arg0->unk_11088 = *temp6;
        } else {
            temp2 = arg0->unk_11088 - 0.1f;
            f32 *temp6;
            if (temp2 < D_08A05888[0]) {
                temp6 = D_08A05888;
            } else {
                temp6 = &temp2;
            }
            arg0->unk_11088 = *temp6;
        }
        f32 temp6 = *(volatile f32 *)&arg0->unk_04->unk_50;
        f32 temp7 = 3.1415927f;
        temp7 *= temp6;
        f32 temp8 = 8.0f * func_0881A1E0(0.5f * temp7);
        f32 temp9 = *(volatile f32 *)&arg0->unk_11080;
        arg0->unk_11080 = temp9 + temp8;
        temp6 = *(volatile f32 *)&arg0->unk_04->unk_54;
        temp7 = 3.1415927f;
        temp7 *= temp6;
        temp8 = 8.0f * func_0881A1E0(0.5f * temp7);
        temp9 = *(volatile f32 *)&arg0->unk_11084;
        arg0->unk_11084 = temp9 + temp8;
        if (func_0887ED78((s32 *)arg0->unk_04, 0x10) != 0) {
            arg0->unk_11084 -= 5.0f;
        }
        if (func_0887ED78((s32 *)arg0->unk_04, 0x40) != 0) {
            arg0->unk_11084 += 5.0f;
        }
        if (func_0887ED78((s32 *)arg0->unk_04, 0x80) != 0) {
            arg0->unk_11080 -= 5.0f;
        }
        if (func_0887ED78((s32 *)arg0->unk_04, 0x20) != 0) {
            arg0->unk_11080 += 5.0f;
        }
        break;
    }
    case 6:
        arg0->unk_10F60.unk_0C(arg1);
        if (arg0->unk_1109C == 1) {
            temp4 = arg0->unk_110A0 + (f32)arg1 / 4800.0f;
            f32 *temp5;
            if (temp4 < arg0->unk_110A4) {
                temp5 = &temp4;
            } else {
                temp5 = &arg0->unk_110A4;
            }
            f32 temp6 = *temp5;
            arg0->unk_110A0 = temp6;
            if (temp6 >= arg0->unk_110A4 && arg0->unk_11090) {
                (arg0->unk_1108C->*arg0->unk_11090)();
            }
        }
        if (arg0->unk_1109C == 0) {
            arg0->unk_470 = 7;
        }
        break;
    case 7:
        arg0->unk_10F60.unk_0C(arg1);
        if (arg0->unk_10F60.unk_5C <= arg0->unk_10F60.unk_54) {
            arg0->unk_470 = 8;
            func_089794B0(arg0, D_08A05810[0], temp0, 0xE);
            func_0899169C((A *)arg0->unk_10, temp0, 0, 0.5f, -1.0f, 0.0f);
        }
        break;
    }
    if (arg0->unk_11080 < 5.0f) {
        arg0->unk_11080 = 5.0f;
    }
    if (arg0->unk_11080 > 475.0f) {
        arg0->unk_11080 = 475.0f;
    }
    if (arg0->unk_11084 < 5.0f) {
        arg0->unk_11084 = 5.0f;
    }
    if (arg0->unk_11084 > 267.0f) {
        arg0->unk_11084 = 267.0f;
    }
}
}
