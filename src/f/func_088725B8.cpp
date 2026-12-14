#include "common.h"

extern "C" {

struct A_088725B8 {
    u8 pad_00[8];
    virtual void unk_08(s32);
};

struct B_088725B8 {
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10(A_088725B8 *);
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
    virtual void unk_30();
    virtual void unk_34();
    virtual void unk_38();
    virtual void unk_3C();
    virtual void unk_40();
};

struct C_088725B8 {
    u8 pad_00[0x8100];
    virtual void unk_08();
    virtual void unk_0C();
};

typedef struct {
    u8 pad_00[0x14];
    s32 unk_14;
    u8 pad_18[0x248];
    s32 unk_260;
    u8 pad_264[0x2070];
    u8 unk_22D4[0x22D4];
    s32 unk_45A8;
    s32 unk_45AC;
    s32 unk_45B0;
} T_088725B8;

typedef struct {
    u8 pad_00[0x14A0];
    T_088725B8 *unk_14A0;
} G_088725B8;

typedef struct {
    u8 pad_00[0x1510];
    B_088725B8 *unk_1510;
    u8 pad_1514[4];
    u8 unk_1518;
    u8 pad_1519[0x1467];
    u8 unk_2980[0x221A0];
    u8 unk_24B20[0x90];
    u8 unk_24BB0[0xA0];
    B_088725B8 unk_24C50;
    u8 pad_24C54[0xA3C];
    u8 unk_25690;
    u8 pad_25691[0x1147F];
    A_088725B8 *unk_36B10;
    B_088725B8 *unk_36B14;
    B_088725B8 *unk_36B18;
    u8 pad_36B1C[4];
    u8 unk_36B20[0x40];
    C_088725B8 unk_36B60;
    u8 pad_3EC64[0xC];
    u8 unk_3EC70[0x15050];
    u8 unk_53CC0[0x1760];
    u8 unk_55420[0x10BBC];
    A_088725B8 *unk_65FDC;
    B_088725B8 *unk_65FE0;
} S_088725B8;

s32 func_088148F0(s32, s32);
void func_0881F120(void *, void *, s32);
s32 func_088586E8(void);
void func_0886891C(void *, s32);
extern s32 func_0886F32C(s32);
void func_088708F0(void *, s32);
void func_088709AC(void *, void *);
void func_08872948(void *);
void func_08872BF4(void *);
void func_08873E38(void *);
void *func_08877444(u8 *);
void func_088774A8(void *);
void func_088792C0(s32, f32);
void func_08882394(void *);
void func_08882AB0(void *);
void func_088C3688(void *);
void func_088CE0C0(void *);
void func_08929D90(void *);
void func_0892E524(void *);
void func_089343B4(void *);
void func_08955C30(void *);
void func_089570E8(void *, void *);
s32 func_089B53D8(s32);
void *func_089B5470(s32, s32);
s32 scePowerSetClockFrequency350(s32, s32, s32);
extern void *D_08AD1E28[];
extern u8 *D_08AD1F14[];
extern s32 D_08AD8DA8[];
extern void *D_08AD8DD8[];

void func_088725B8(S_088725B8 *arg0) {
    u8 temp[0x10];
    A_088725B8 *a;
    B_088725B8 *b;
    T_088725B8 *t;

    if (arg0->unk_25690 == 0) {
        func_088792C0(func_089B53D8(func_088586E8()), -1.0f);
        func_088148F0(4, 0);
        func_088CE0C0(arg0->unk_36B20);
        b = arg0->unk_1510;
        a = arg0->unk_36B10;
        if (a != NULL) {
            if (a != NULL) {
                a->unk_08(-1);
                arg0->unk_36B14->unk_10(arg0->unk_36B10);
            }
            arg0->unk_36B10 = NULL;
            arg0->unk_36B14 = b;
        }
        arg0->unk_36B18->unk_40();
        b = arg0->unk_1510;
        a = arg0->unk_65FDC;
        if (a != NULL) {
            if (a != NULL) {
                a->unk_08(-1);
                arg0->unk_65FE0->unk_10(arg0->unk_65FDC);
            }
            arg0->unk_65FDC = NULL;
            arg0->unk_65FE0 = b;
        }
        func_08872BF4(temp);
        func_088709AC(temp, arg0->unk_55420);
        func_088708F0(temp, -1);
        func_08882AB0(arg0->unk_3EC70);
        t = ((G_088725B8 *)(D_08AD1F14[0] != NULL ? D_08AD1F14[0] : NULL))->unk_14A0;
        if ((u32)(t->unk_260 - 1) < 2U) {
            func_08873E38(arg0);
        }
        arg0->unk_36B60.unk_0C();
        func_08929D90(arg0->unk_53CC0);
        func_089570E8(arg0->unk_2980, arg0->unk_24B20);
        func_08955C30(arg0->unk_2980);
        arg0->unk_24C50.unk_14();
        func_08882394(arg0->unk_3EC70);
        func_089343B4(arg0->unk_24BB0);
        func_0892E524(D_08AD8DD8[0] != NULL ? D_08AD8DD8[0] : NULL);
        func_0892E524(D_08AD8DD8[0] != NULL ? D_08AD8DD8[0] : NULL);
        func_0886891C(D_08AD1E28[0] != NULL ? D_08AD1E28[0] : NULL, 8);
        func_088C3688(func_089B5470(func_088586E8(), 0));
        func_088C3688(func_089B5470(func_088586E8(), 1));
        func_088C3688(func_089B5470(func_088586E8(), 2));
        func_088774A8(func_08877444(D_08AD1F14[0] != NULL ? D_08AD1F14[0] : NULL));
        D_08AD8DA8[0] = 0;
        arg0->unk_1518 = 0;
        arg0->unk_25690 = 1;
        func_0886F32C((s32)arg0);
        t = ((G_088725B8 *)(D_08AD1F14[0] != NULL ? D_08AD1F14[0] : NULL))->unk_14A0;
        if (t->unk_45A8 != 0) {
            func_0881F120(t->unk_22D4, t, 0x22D4);
            func_08872948(t);
            t->unk_14 = t->unk_45B0;
            t->unk_45A8 = 0;
            t->unk_45AC = 1;
        }
        scePowerSetClockFrequency350(0xDE, 0xDE, 0x6F);
    }
}

}
