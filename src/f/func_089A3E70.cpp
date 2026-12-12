#include "common.h"

extern "C" {
struct E_088DEC6C;
struct T_00 { f32 unk_00, unk_04; };
struct T_04 {
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C(f32, T_00 *, T_00 *);
};
struct T_08 {
    u8 pad_00[0x1058];
    virtual void unk_08();
    virtual void unk_0C();
};
struct T_0C {
    u8 pad_0[0x1064];
    s32 unk_1064;
    u8 unk_1068;
    u8 pad_1069[0x3];
    s32 unk_106C;
    u8 unk_1070;
    u8 pad_1071[0x12F];
    u8 unk_11A0;
    u8 pad_11A1[0x9BF];
    u8 unk_1B60;
    u8 pad_1B61[0x1AF];
    u8 unk_1D10;
    u8 pad_1D11[0x8F];
    u8 unk_1DA0;
    u8 pad_1DA1[0x43];
    s32 unk_1DE4;
    u8 pad_1DE8[0x48];
    u8 unk_1E30;
    u8 pad_1E31[0x43];
    s32 unk_1E74;
    u8 pad_1E78[0x48];
    T_04 unk_1EC0;
    u8 pad_1EC4[0x6CC];
    T_04 unk_2590;
    u8 pad_2594[0x6CC];
    T_04 unk_2C60;
    u8 pad_2C64[0x6CC];
    T_04 unk_3330;
    u8 pad_3334[0x6CC];
    T_04 unk_3A00;
    u8 pad_3A04[0x6CC];
    T_04 unk_40D0;
    u8 pad_40D4[0x6CC];
    T_04 unk_47A0;
    u8 pad_47A4[0x6CC];
    s32 unk_4E70[3];
    u8 pad_4E7C[0x4];
    u8 unk_4E80;
    u8 pad_4E81[0x17F];
    s32 unk_5000;
    T_08 unk_5004;
    u8 pad_6060[0x428];
    u8 unk_6488;
    u8 pad_6489[0x217];
    f32 unk_66A0;
    u8 pad_66A4[0x14];
    u32 * unk_66B8;
    s32 unk_66BC;
    u8 pad_66C0[0x31F18];
    s32 unk_385D8;
    u8 unk_385DC;
    u8 pad_385DD[0x1057];
    u8 unk_39634;
    u8 pad_39635[0x1057];
    u8 unk_3A68C;
    u8 pad_3A68D[0x1057];
    f32 unk_3B6E4;
};

extern u8 D_089EF6A0[];
extern T_00 D_089EF7B0[], D_089EF7C8[], D_089EF7D8[], D_089EF800[], D_089EF808[], D_089EF838[], D_089EF860[], D_089EF878[], D_089EF880[], D_089EF888[];
extern f32 D_089EF7E0[], D_089EF7E4[], D_089EF7E8[], D_089EF7EC[], D_089EF830[], D_089EF834[], D_089EF840[], D_089EF844[], D_089EF848[], D_089EF850[], D_089EF854[];
extern s32 D_089EF7F0[], D_089EF858[];

f32 func_0881A1E0(f32);
s32 func_08856400(s32);
void func_08926200(E_088DEC6C *, u8 *, s32);
u8 func_08994A74(char *);
s32 func_08998080(s32, s32);
s32 func_0899A900(char *);
s32 func_0899E1A4(s32, u32);
s32 func_089A05C4(char *);
void func_089A17A8(void *, T_00 *);
s32 func_089A544C(void *);
void func_089A54C0(void *, T_00 *, void *);
void func_089A5838(void *, const f32 *);
void func_089A5848(void *, T_00 *);
void func_089BB02C(void *, const T_00 *, s32, f32);
void func_089BB0B0(void *, T_00 *, s32);
void func_089C68DC(s32);

static inline void func_089A3E70_1(void *arg0, s32 arg1) {
    u8 *temp;
    s32 temp1;
    temp = (u8 *)arg0;
    temp1 = arg1;
    if (temp != NULL) {
        do {
            *temp++ = 0;
        } while (--temp1);
    }
}

void func_089A3E70(T_0C *arg0) {
    struct { u8 pad_00[4]; T_04 *unk_04[3]; } temp110;
    T_00 temp108;
    T_00 temp100;
    T_00 tempF8;
    T_00 tempF0;
    T_00 tempE8;
    T_00 tempE0;
    T_00 tempD8;
    T_00 tempD0;
    T_00 tempC8;
    T_00 tempC0;
    T_00 tempB8;
    T_00 tempB0;
    T_00 tempA8;
    T_00 tempA0;
    T_00 temp98;
    T_00 temp90;
    T_00 temp88;
    T_00 temp80;
    T_00 temp78;
    T_00 temp70;
    struct { u8 pad_00[8]; T_00 unk_08; } temp60;
    f32 temp50[4];
    f32 temp40[4];
    f32 temp30[4];
    u32 temp3;
    const T_00 *temp1;
    u8 *temp2;
    u32 temp7;
    u8 *temp5;
    const T_00 *temp4;
    T_04 **temp6;
    f32 temp11, temp10, temp9, temp8;
    if (arg0->unk_1068 != 0) {
        tempF8.unk_00 = D_089EF7C8[0].unk_00 + D_089EF7E0[0];
        tempF8.unk_04 = D_089EF7C8[0].unk_04 + D_089EF7E4[0];
        func_089BB02C(&arg0->unk_11A0, &tempF8, 1, 1.0f);
        func_089A5848(&arg0->unk_1070, D_089EF7C8);
        func_089A5838(&arg0->unk_1070, &D_089EF7C8[0].unk_00);
        tempF0.unk_00 = D_089EF7C8[0].unk_00 + D_089EF7E0[0];
        tempF0.unk_04 = D_089EF7C8[0].unk_04 + D_089EF7E4[0];
        func_089BB0B0(&arg0->unk_11A0, &tempF0, 1);
        f32 temp12 = D_089EF878[0].unk_00 + D_089EF7C8[0].unk_00;
        temp108.unk_00 = temp12;
        temp108.unk_04 = D_089EF878[0].unk_04 + D_089EF7C8[0].unk_04;
        f32 temp13 = (D_089EF880[0].unk_00 + D_089EF7C8[0].unk_00) - (temp12 + arg0->unk_3B6E4);
        if (temp13 <= 0.0f) {
            temp108.unk_00 = temp12 + (temp13 - 4.0f);
        }
        tempE8.unk_00 = 1.0f;
        tempE8.unk_04 = 1.0f;
        arg0->unk_3A00.unk_1C(1.0f, &temp108, &tempE8);
        tempD8.unk_00 = 1.0f;
        tempD8.unk_04 = 1.0f;
        tempE0.unk_00 = D_089EF880[0].unk_00 + D_089EF7C8[0].unk_00;
        tempE0.unk_04 = D_089EF880[0].unk_04 + D_089EF7C8[0].unk_04;
        arg0->unk_40D0.unk_1C(1.0f, &tempE0, &tempD8);
        tempC8.unk_00 = 1.0f;
        tempC8.unk_04 = 1.0f;
        tempD0.unk_00 = D_089EF888[0].unk_00 + D_089EF7C8[0].unk_00;
        tempD0.unk_04 = D_089EF888[0].unk_04 + D_089EF7C8[0].unk_04;
        arg0->unk_47A0.unk_1C(1.0f, &tempD0, &tempC8);
        func_089A3E70_1(temp50, 0x10);
        temp50[0] = D_089EF800[0].unk_00;
        temp50[1] = D_089EF800[0].unk_04;
        temp50[2] = D_089EF808[0].unk_00;
        temp50[3] = D_089EF808[0].unk_04;
        arg0->unk_1E74 = func_08856400((s32)temp50);
        tempC0.unk_00 = D_089EF7C8[0].unk_00 + D_089EF7E8[0];
        tempC0.unk_04 = D_089EF7C8[0].unk_04 + D_089EF7EC[0];
        func_089A54C0(&arg0->unk_1E30, &tempC0, D_089EF7F0);
        if (arg0->unk_66BC != 0) {
            f32 temp14 = func_0881A1E0(3.1415927f * arg0->unk_66A0);
            temp11 = 0.3f + 0.7f * temp14;
            temp9 = D_089EF848[0];
            temp10 = D_089EF844[0];
            temp8 = D_089EF840[0];
            temp100.unk_00 = D_089EF838[0].unk_00 + D_089EF7C8[0].unk_00;
            temp100.unk_04 = D_089EF838[0].unk_04 + D_089EF7C8[0].unk_04;
            u32 temp15 = arg0->unk_66B8[arg0->unk_5000];
            temp100.unk_04 += 25.0f * (f32)temp15;
            func_089A3E70_1(temp40, 0x10);
            temp40[0] = temp8;
            temp40[1] = temp10;
            temp40[2] = temp9;
            temp40[3] = temp11;
            arg0->unk_1DE4 = func_08856400((s32)temp40);
            tempB8.unk_00 = 1.0f;
            tempB8.unk_04 = 1.0f;
            func_089A54C0(&arg0->unk_1DA0, &temp100, &tempB8);
            func_089A3E70_1(temp30, 0x10);
            temp30[0] = temp8;
            temp30[1] = temp10;
            temp30[2] = temp9;
            temp30[3] = temp11;
            arg0->unk_1E74 = func_08856400((s32)temp30);
            tempB0.unk_00 = temp100.unk_00 + D_089EF850[0];
            tempB0.unk_04 = temp100.unk_04 + D_089EF854[0];
            func_089A54C0(&arg0->unk_1E30, &tempB0, D_089EF858);
        }
        temp3 = 0;
        temp1 = D_089EF7B0;
        temp2 = (u8 *)arg0;
        do {
            if ((u8)func_0899E1A4(func_089A544C(arg0), temp3) != 0) {
                tempA0.unk_00 = 1.0f;
                tempA0.unk_04 = 1.0f;
                tempA8.unk_00 = temp1[0].unk_00 + D_089EF7C8[0].unk_00;
                tempA8.unk_04 = temp1[0].unk_04 + D_089EF7C8[0].unk_04;
                func_089A54C0(&arg0->unk_1D10, &tempA8, &tempA0);
                temp90.unk_00 = 1.0f;
                temp90.unk_04 = 1.0f;
                temp98.unk_00 = temp1[0].unk_00 + D_089EF7C8[0].unk_00;
                temp98.unk_04 = temp1[0].unk_04 + D_089EF7C8[0].unk_04;
                func_089A54C0(temp2 + 0x1B60, &temp98, &temp90);
            }
            ++temp3;
            ++temp1;
            temp2 += 0x90;
        } while (temp3 < 3U);
        temp80.unk_00 = 1.0f;
        temp80.unk_04 = 1.0f;
        temp88.unk_00 = D_089EF7D8[0].unk_00 + D_089EF7C8[0].unk_00;
        temp88.unk_04 = D_089EF7D8[0].unk_04 + D_089EF7C8[0].unk_04;
        arg0->unk_1EC0.unk_1C(1.0f, &temp88, &temp80);
        func_089A3E70_1(temp110.unk_04, 0xC);
        temp110.unk_04[0] = &arg0->unk_2590;
        temp110.unk_04[1] = &arg0->unk_2C60;
        temp110.unk_04[2] = &arg0->unk_3330;
        temp7 = 0;
        temp5 = (u8 *)arg0;
        temp4 = D_089EF7B0;
        temp6 = temp110.unk_04;
        do {
            if (*(s32 *)(temp5 + 0x4E70) != 0 && (u8)func_0899E1A4(func_089A544C(arg0), temp7) != 0) {
                temp70.unk_00 = 1.0f;
                temp70.unk_04 = 1.0f;
                f32 temp22, temp23, temp24, temp25, temp26, temp27;
                T_04 *temp19;
                temp23 = temp4->unk_04;
                temp22 = *(volatile f32 *)D_089EF834;
                temp24 = ((const volatile T_00 *)temp4)->unk_00;
                temp23 = temp23 + temp22;
                temp19 = *(T_04 *volatile *)temp6;
                temp25 = *(volatile f32 *)D_089EF830;
                temp26 = D_089EF7C8[0].unk_00;
                temp24 += temp25;
                temp27 = D_089EF7C8[0].unk_04;
                temp24 += temp26;
                temp23 += temp27;
                temp78.unk_00 = temp24;
                temp78.unk_04 = temp23;
                temp19->unk_1C(1.0f, &temp78, &temp70);
            }
            ++temp7;
            temp5 += sizeof(s32);
            ++temp4;
            ++temp6;
        } while (temp7 < 3U);
        arg0->unk_5004.unk_0C();
        temp60.unk_08.unk_00 = D_089EF860[0].unk_00 + D_089EF7C8[0].unk_00;
        temp60.unk_08.unk_04 = D_089EF860[0].unk_04 + D_089EF7C8[0].unk_04;
        func_089A17A8(&arg0->unk_6488, &temp60.unk_08);
        s32 temp16 = arg0->unk_385D8;
        if (temp16 != 0) {
            func_089C68DC(temp16);
        }
        if (func_08994A74((char *)&arg0->unk_5004) == 0) {
            if (func_089A05C4((char *)&arg0->unk_4E80) != 0) {
                func_08926200((E_088DEC6C *)&arg0->unk_3A68C, D_089EF6A0, 0);
            } else if (arg0->unk_385D8 != 0) {
                func_08926200((E_088DEC6C *)&arg0->unk_39634, D_089EF6A0, 0);
            } else if ((u32)func_0899A900((char *)func_08998080(arg0->unk_1064, arg0->unk_106C)) > 1U) {
                func_08926200((E_088DEC6C *)arg0, D_089EF6A0, 0);
            } else {
                func_08926200((E_088DEC6C *)&arg0->unk_385DC, D_089EF6A0, 0);
            }
        }
    }
}
}
