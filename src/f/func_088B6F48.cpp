#include "common.h"

extern "C" {

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} V;

typedef struct {
    V unk_00[4];
} Mtx;

struct V_088B6F48 {
    u8 pad_00[0x80];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
};

struct E_088B6F48 {
    V_088B6F48 unk_00;
    u8 pad_84[0xC];
};

struct T_088B6F48 {
    u8 pad_00[0x30];
    E_088B6F48 unk_30[2];
    u8 pad_150[0x10];
    Mtx unk_160;
    s32 unk_1A0;
    u8 pad_1A4[0x1C4];
    u8 unk_368;
    u8 unk_369;
};

void func_08854D48(V *, V *, V *);
f32 func_08856234(f32);
void func_08858024(s32);
extern s32 func_088581B0(s32);
char *func_08864E80(char *, char *);
void func_08866B54(Mtx *, s32, void *);
char *func_0887C590(char *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3);
s32 func_0887C5A8(Mtx *);

void func_088B6F48(T_088B6F48 *arg0) {
    Mtx temp2;
    V temp3, temp4, temp5;
    Mtx temp6;
    V temp7, temp8, temp9, temp10;
    f32 temp13, temp12, temp11;

    if (arg0->unk_369 != 0) {
        temp13 = arg0->unk_160.unk_00[3].unk_04;
        temp12 = arg0->unk_160.unk_00[3].unk_00;
        func_0887C5A8(&temp6);
        func_08858024(1);
        func_088581B0((s32)&temp6);
        func_08858024(2);
        func_0887C590((char *)&temp7, 0.0f, 0.0f, 0.0f, 1.0f);
        temp11 = -temp6.unk_00[3].unk_08 * func_08856234(45.0f) / 136.0f;
        temp7.unk_00 = -temp6.unk_00[3].unk_00 + (temp12 - 240.0f) * temp11;
        temp7.unk_04 = -temp6.unk_00[3].unk_04 + (136.0f - temp13) * temp11;
        func_08866B54(&temp2, 0, func_0887C590((char *)&temp8, temp11, 0.0f, 0.0f, 0.0f));
        func_08866B54(&temp2, 1, func_0887C590((char *)&temp9, 0.0f, temp11, 0.0f, 0.0f));
        func_08866B54(&temp2, 2, func_0887C590((char *)&temp10, 0.0f, 0.0f, 1.0f, 0.0f));
        func_08866B54(&temp2, 3, &temp7);
        func_08854D48(&temp3, &temp2.unk_00[0], &arg0->unk_160.unk_00[0]);
        temp2.unk_00[0] = temp3;
        func_08854D48(&temp4, &temp2.unk_00[1], &arg0->unk_160.unk_00[1]);
        temp2.unk_00[1] = temp4;
        func_08854D48(&temp5, &temp2.unk_00[2], &arg0->unk_160.unk_00[2]);
        temp2.unk_00[2] = temp5;
        func_08864E80((char *)&arg0->unk_30[arg0->unk_1A0], (char *)&temp2);
    } else {
        func_08864E80((char *)&arg0->unk_30[arg0->unk_1A0], (char *)&arg0->unk_160);
    }
    if (arg0->unk_368 == 1) {
        arg0->unk_30[arg0->unk_1A0].unk_00.v10();
    }
}

}
