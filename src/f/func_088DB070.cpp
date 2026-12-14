#include "common.h"

extern "C" {

class V {
public:
    virtual void func_08();
    virtual void func_0C(s32, s32 *, s32);
};

class B {
public:
    virtual void func_08();
    virtual void func_0C();
};

void func_088C64D0(s32, s32);
void func_088DF528(s32, s32);

typedef struct {
    s32 unk_00;
} C;

typedef struct {
    s32 *unk_00;
} N;

class H {
public:
    s32 unk_00;
    V *unk_04;
    C unk_08;
    N unk_0C;

    void func_00() {
        s32 *p;
        s32 **q;
        s32 n;

        if (this != NULL && (p = &unk_08.unk_00, *p != 0)) {
            q = &unk_0C.unk_00;
            --**q;
            if ((unk_0C.unk_00 != NULL ? *unk_0C.unk_00 : 0) == 0) {
                unk_04->func_0C(*p, *q, unk_00);
                func_088C64D0(*p, unk_00);
            }
        }
    }
};

class I {
public:
    s32 unk_00;
    V *unk_04;
    C unk_08;
    N unk_0C;

    void func_00() {
        s32 *p;
        s32 **q;
        s32 n;

        if (this != NULL && (p = &unk_08.unk_00, *p != 0)) {
            q = &unk_0C.unk_00;
            --**q;
            if ((unk_0C.unk_00 != NULL ? *unk_0C.unk_00 : 0) == 0) {
                unk_04->func_0C(*p, *q, unk_00);
                func_088DF528(*p, unk_00);
            }
        }
    }
};

typedef struct {
    u8 pad_00[0x60];
} E;

typedef struct {
    E *unk_00;
    s32 unk_04;
} F;

typedef struct {
    u8 pad_00[0xD84];
    F unk_D84;
} G;

typedef struct {
    u8 *unk_00;
    G unk_04;
} L;

typedef struct {
    u8 pad_0[0x18];
    H unk_18;
    u8 pad_28[0x8];
    u8 unk_30[1];
    u8 pad_31[0x4f];
    u8 unk_80[1];
    u8 pad_81[0x28f];
    u8 unk_310[1];
    u8 pad_311[0xd2f];
    u8 unk_1040[1];
    u8 pad_1041[0x5f];
    u8 unk_10A0[1];
    u8 pad_10A1[0x88b];
    u8 * unk_192C;
    u8 pad_1930[0x4b0];
    u8 unk_1DE0[1];
    u8 pad_1DE1[0x260ef];
    u8 unk_27ED0[1];
    u8 pad_27ED1[0x62f];
    u8 unk_28500[1];
    u8 pad_28501[0x11f];
    u8 unk_28620[1];
    u8 pad_28621[0x4ef];
    u8 unk_28B10[1];
    u8 pad_28B11[0x2f];
    u8 unk_28B40[1];
    u8 pad_28B41[0x11f];
    u8 unk_28C60[1];
    u8 pad_28C61[0x4e5f];
    u8 unk_2DAC0[1];
    u8 pad_2DAC1[0x8ff];
    u8 unk_2E3C0[1];
    u8 pad_2E3C1[0x2219f];
    u8 unk_50560[1];
    u8 pad_50561[0x16f];
    u8 unk_506D0[1];
    u8 pad_506D1[0x1f];
    u8 unk_506F0[1];
    u8 pad_506F1[0x36b8f];
    u8 unk_87280[1];
    u8 pad_87281[0x142bf];
    u8 unk_9B540[1];
    u8 pad_9B541[0x1057];
    u8 unk_9C598[1];
    u8 pad_9C599[0x1057];
    u8 unk_9D5F0[1];
    u8 pad_9D5F1[0x1057];
    u8 unk_9E648[1];
    u8 pad_9E649[0x1057];
    u8 unk_9F6A0[1];
    u8 pad_9F6A1[0x1057];
    u8 unk_A06F8[1];
    u8 pad_A06F9[0x106f];
    u8 unk_A1768[1];
    u8 pad_A1769[0x10a87];
    u8 unk_B21F0[1];
    u8 pad_B21F1[0x6e34f];
    L unk_120540;
    u8 unk_1212D0[1];
    u8 pad_1212D1[0x57];
    u8 unk_121328[1];
    u8 pad_121329[0x848b];
    u8 unk_1297B4[1];
    u8 pad_1297B5[0x93];
    u8 unk_129848[1];
    u8 pad_129849[0x848b];
    u8 * unk_131CD4;
    u8 unk_131CD8[1];
    u8 pad_131CD9[0x848b];
    u8 unk_13A164[1];
    u8 pad_13A165[0x93];
    u8 unk_13A1F8[1];
    u8 pad_13A1F9[0x848b];
    u8 * unk_142684;
    u8 pad_142688[0x8];
    u8 unk_142690[1];
    u8 pad_142691[0x84ddf];
    u8 unk_1C7470[1];
    u8 pad_1C7471[0xaf];
    I unk_1C7520;
    u8 unk_1C7530[1];
    u8 pad_1C7531[0x10a3f];
    u8 unk_1D7F70[1];
    u8 pad_1D7F71[0x97];
    u8 * unk_1D8008;
} Unk_088DB070;

typedef struct S_088DB6E4 S_088DB6E4;
typedef struct Obj_func_088719CC Obj_func_088719CC;
typedef struct Obj_088DA7B8 Obj_088DA7B8;
typedef struct Obj_088DAB8C Obj_088DAB8C;

extern u8 D_08A44C14[];
extern u8 D_08A44C60[];
extern u8 D_08A44CAC[];
extern u8 D_08A4506C[];
extern u8 D_08A46340[];
extern u8 D_08A46410[];

void func_0880416C(void *);
void *func_08852758(void *, s16);
void func_08865F78(void *, s32);
void func_08870834(void *, s32);
void func_08871248(void *, s32);
void func_088719CC(Obj_func_088719CC *arg0);
void func_088C5F90(void *, s32);
void func_088D4300(void *, s32);
void func_088D8880(void *, s32);
void func_088D8AF8(void *, s32);
void func_088D9460(void *, s32);
void func_088D94E8(void *, s32);
void func_088D95F8(void *, s32);
void func_088D9680(void *, s32);
void func_088DA7B8(Obj_088DA7B8 *arg0);
void func_088DAB8C(Obj_088DAB8C *arg0);
void func_088DB6E4(S_088DB6E4 *arg0);
void func_088E6040(void *, s32);
void func_088F2E40(void *, s32);
void func_089136C0(void *, s32);
void func_08914E34(void *, s32);
void func_0891EA68(void *, s32);
void func_08925D14(void *, s32);
void func_08931AD0(void *, s32);
void func_08939770(void *, s32);
void func_089553C0(void *, s32);
void func_08989868(void *, s32);
void func_08990334(void *, s32);
void func_08990ABC(void *, s32);
void func_08996E74(void *, s32);
void func_089AE3C4(void *, s32);
void func_089C6694(void *, s32);
void func_089D0D04(void *, s32);

Unk_088DB070 *func_088DB070(Unk_088DB070 *arg0, s16 arg1) {
    u8 *temp;
    E *p;
    F *q;

    if (arg0 != NULL) {
        arg0->unk_1D8008 = D_08A46340;
        func_088DB6E4((S_088DB6E4 *)arg0);
        func_08865F78(arg0->unk_1D7F70, -1);
        func_089D0D04(arg0->unk_1C7530, -1);
        if (&arg0->unk_1C7520 != NULL) {
            arg0->unk_1C7520.func_00();
        }
        if (arg0->unk_142690 != NULL) {
            func_088D8880(arg0->unk_1C7470, -1);
            func_088D8AF8(arg0->unk_142690, -1);
        }
        temp = arg0->unk_131CD8;
        if (temp != NULL) {
            arg0->unk_142684 = D_08A4506C;
            func_088719CC((Obj_func_088719CC *)temp);
            func_08871248(arg0->unk_13A1F8, -1);
            func_08870834(arg0->unk_13A164, -1);
            func_08871248(arg0->unk_131CD8, -1);
        }
        temp = arg0->unk_121328;
        if (temp != NULL) {
            arg0->unk_131CD4 = D_08A4506C;
            func_088719CC((Obj_func_088719CC *)temp);
            func_08871248(arg0->unk_129848, -1);
            func_08870834(arg0->unk_1297B4, -1);
            func_08871248(arg0->unk_121328, -1);
        }
        func_08989868(arg0->unk_1212D0, -1);
        if (&arg0->unk_120540 != NULL) {
            arg0->unk_120540.unk_00 = D_08A44CAC;
            if (&arg0->unk_120540 != NULL) {
                arg0->unk_120540.unk_00 = D_08A44C60;
                ((B *)&arg0->unk_120540)->func_0C();
                if (&arg0->unk_120540.unk_04 != NULL) {
                    p = arg0->unk_120540.unk_04.unk_D84.unk_00;
                    E *r = *(E *volatile *)(u32)&arg0->unk_120540.unk_04.unk_D84.unk_00;
                    if ((u32)p != (u32)(r + arg0->unk_120540.unk_04.unk_D84.unk_04)) {
                        s32 *n = (s32 *)(u32)&arg0->unk_120540.unk_04.unk_D84.unk_04;
                        E *end = r + *(volatile s32 *)n;
                        do {
                            p++;
                        } while (p != end);
                    }
                    arg0->unk_120540.unk_04.unk_D84.unk_04 = 0;
                }
                if (&arg0->unk_120540 != NULL) {
                    arg0->unk_120540.unk_00 = D_08A44C14;
                }
            }
        }
        func_08996E74(arg0->unk_B21F0, -1);
        func_089C6694(arg0->unk_A1768, -1);
        func_08925D14(arg0->unk_A06F8, -1);
        func_08925D14(arg0->unk_9F6A0, -1);
        func_08925D14(arg0->unk_9E648, -1);
        func_08925D14(arg0->unk_9D5F0, -1);
        func_08925D14(arg0->unk_9C598, -1);
        func_08925D14(arg0->unk_9B540, -1);
        func_089AE3C4(arg0->unk_87280, -1);
        func_088C5F90(arg0->unk_506F0, -1);
        func_08990ABC(arg0->unk_506D0, -1);
        func_088F2E40(arg0->unk_50560, -1);
        func_089553C0(arg0->unk_2E3C0, -1);
        func_088D4300(arg0->unk_2DAC0, -1);
        func_0891EA68(arg0->unk_28C60, -1);
        temp = arg0->unk_28620;
        if (temp != NULL) {
            func_088DA7B8((Obj_088DA7B8 *)temp);
            func_08852758(arg0->unk_28B40, -1);
            func_088D9460(arg0->unk_28B10, -1);
            func_088D94E8(arg0->unk_28620, -1);
        }
        temp = arg0->unk_1DE0;
        if (temp != NULL) {
            func_088DAB8C((Obj_088DAB8C *)temp);
            func_08852758(arg0->unk_28500, -1);
            func_088D95F8(arg0->unk_27ED0, -1);
            func_088D9680(arg0->unk_1DE0, -1);
        }
        temp = (u8 *)&arg0->unk_192C;
        if (temp != NULL) {
            arg0->unk_192C = D_08A46410;
            func_088E6040(temp, 0);
        }
        func_08990334(arg0->unk_10A0, -1);
        func_08931AD0(arg0->unk_1040, -1);
        func_08914E34(arg0->unk_310, -1);
        func_08939770(arg0->unk_80, -1);
        func_089136C0(arg0->unk_30, -1);
        if (&arg0->unk_18 != NULL) {
            arg0->unk_18.func_00();
        }
        if (arg1 > 0) {
            func_0880416C(arg0);
        }
    }
    return arg0;
}

}
