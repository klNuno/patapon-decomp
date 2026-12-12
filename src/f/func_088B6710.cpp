#include "common.h"

extern "C" {

struct S;
struct M_0887DB48 { u8 pad_00[0x40]; };
struct Obj_088B27CC;
struct S_088B7324;

void *func_088CE4F4(void *, s32);
void func_0880406C(void *, void *, void *, s32, s32);
void *func_08865EE0(void *);
void *func_08865F78(void *, s16);
void func_08855354(M_0887DB48 *);
u8 *func_088B27CC(Obj_088B27CC *, const char *);
void func_08865FE4(s32, s32);
u8 func_088B7324(S_088B7324 *, s32, s32);

extern u8 D_08A45D48[];
extern u8 D_08A45D68[];
extern u8 D_08A45D78[];
extern f32 D_089FB548[];
extern f32 D_089FB550[];
extern f32 D_089FB554[];
extern f32 D_089FB558[];
extern f32 D_089FB560[];
extern f32 D_089FB568[];
extern f32 D_089FB56C[];

struct N {
    N *unk_00;
    N *unk_04;
    u8 pad_08[0xC];
};

class T {
public:
    N *unk_00;
    N *unk_04;
    virtual N *func_00();
    virtual u32 func_04();
    u8 unk_0C[0x144];
    void *unk_150;
    void *unk_154;
    void *unk_158;
    T *unk_15C;
    s32 unk_160;

    void func_08()
    {
        N *temp = func_00();
        u32 i;
        unk_00 = temp;
        unk_04 = &temp[func_04() - 1];
        temp->unk_04 = (N *)this;
        unk_04->unk_00 = (N *)this;
        for (i = 1; i < func_04(); i++) {
            N *p = temp;
            ++temp;
            p->unk_00 = temp;
            temp->unk_04 = p;
        }
        unk_15C = this;
        unk_160 = 0;
        unk_154 = &unk_154;
        unk_158 = &unk_154;
    }
};

struct V {
    volatile f32 unk_00;
    volatile f32 unk_04;
    volatile f32 unk_08;
};

struct U {
    S *unk_00;
    V unk_04;
    u8 unk_10;
    s32 unk_14;
    s32 unk_18;
};

struct N_088B5C38 {
    s32 unk_00;
    char unk_04[0x20];
    char unk_24[0x20];
};

struct B {
    u8 pad_00[8];
    s32 unk_08;
    u8 pad_0C[4];
    s32 unk_10;
};

struct S {
    u8 pad_00[0x28];
    u8 *unk_28;
    u8 pad_2C[4];
    u8 unk_30[0x90];
    u8 unk_C0[0x90];
    s32 unk_150;
    s32 unk_154;
    N_088B5C38 *unk_158;
    u8 pad_15C[4];
    M_0887DB48 unk_160;
    s32 unk_1A0;
    u8 unk_1A4;
    u8 unk_1A5;
    u8 unk_1A6;
    s32 unk_1A8;
    u8 unk_1AC;
    T unk_1B0;
    U unk_314;
    U unk_330;
    U unk_34C;
    u8 unk_368;
    u8 unk_369;

    void func_00() { *(u8 **)((u8 *)&unk_1B0 + 8) = D_08A45D78; }
};

S *func_088B6710(S *arg0, N_088B5C38 *arg1, Obj_088B27CC *arg2, s32 arg3)
{
    T *temp;
    B *b1;
    B *b2;
    s32 x = arg1->unk_00;

    func_088CE4F4(arg0, arg3 + x);
    arg0->unk_28 = D_08A45D48;
    func_0880406C(arg0->unk_30, (void *)func_08865EE0, (void *)func_08865F78, 0x90, 2);
    arg0->unk_158 = arg1;
    func_08855354(&arg0->unk_160);
    arg0->unk_1A0 = 0;
    arg0->unk_1A4 = 0;
    arg0->unk_1A5 = 0;
    arg0->unk_1A6 = 0;
    arg0->unk_1A8 = -1;
    arg0->unk_1AC = 0;
    arg0->func_00();
    temp = &arg0->unk_1B0;
    *(u8 **)((u8 *)&arg0->unk_1B0 + 8) = D_08A45D68;
    arg0->unk_1B0.unk_150 = (void *)(((u32)temp->unk_0C + 3) & ~3U);
    temp->func_08();

    struct { V x; u8 pad_0C[4]; } temp1;
    const V *ptr = (const V *)(u32)&temp1.x;
    const V *&ref = ptr;
    temp1.x.unk_00 = D_089FB548[1];
    temp1.x.unk_04 = D_089FB550[0];
    temp1.x.unk_08 = D_089FB554[0];
    arg0->unk_314.unk_00 = arg0;
    arg0->unk_314.unk_04 = *ref;
    arg0->unk_314.unk_10 = 0;
    arg0->unk_314.unk_14 = 0;
    arg0->unk_314.unk_18 = 0;
    V temp2;
    ptr = (const V *)(u32)&temp2;
    temp2.unk_00 = *(volatile f32 *)&D_089FB558[0];
    temp2.unk_04 = *(volatile f32 *)&D_089FB558[1];
    temp2.unk_08 = D_089FB560[0];
    arg0->unk_330.unk_00 = arg0;
    arg0->unk_330.unk_04 = *ref;
    arg0->unk_330.unk_10 = 0;
    arg0->unk_330.unk_14 = 0;
    arg0->unk_330.unk_18 = 0;
    V temp3;
    ptr = (const V *)(u32)&temp3;
    temp3.unk_00 = *(volatile f32 *)&D_089FB560[1];
    temp3.unk_04 = *(volatile f32 *)&D_089FB568[0];
    temp3.unk_08 = D_089FB56C[0];
    arg0->unk_34C.unk_00 = arg0;
    arg0->unk_34C.unk_04 = *ref;
    arg0->unk_34C.unk_10 = 0;
    arg0->unk_34C.unk_14 = 0;
    arg0->unk_34C.unk_18 = 0;
    arg0->unk_368 = 1;
    arg0->unk_369 = 0;

    b1 = (B *)func_088B27CC(arg2, arg1->unk_04);
    b2 = (B *)func_088B27CC(arg2, arg1->unk_24);
    func_08865FE4((s32)arg0->unk_30, b1->unk_08);
    func_08865FE4((s32)arg0->unk_C0, b2->unk_08);
    arg0->unk_150 = b1->unk_10;
    arg0->unk_154 = b2->unk_10;
    func_088B7324((S_088B7324 *)arg0, 1, 0);
    return arg0;
}

}
