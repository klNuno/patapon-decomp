#include "common.h"

extern "C" {

struct T0 {
    u8 pad_00[0xB0];
    f32 unk_B0;
    f32 unk_B4;
    u8 pad_B8[8];
    f32 unk_C0;
    f32 unk_C4;
};

struct T1 {
    void *unk_00;
    s32 unk_04;
    u8 pad_08[4];
    f32 unk_0C;
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38(s32, s32);
};

s32 func_0893E7F0(char *);
void func_08828F78(s32 (*)(char *));
void func_0882BA00(T0 *, s32);
void func_0882BFD4(T0 *, s32, s32);
void func_0882C044(T0 *, u32, s32);
void func_0882C07C(T0 *, s32, s32);
void func_0882D250(T0 *, void *, s32, s32);
T0 *func_0882D2F8(s32);
struct C_0893E7F0;
extern C_0893E7F0 *D_08AD970C[];

void func_0893E984(T1 *arg0, void *arg1, s32 arg2, C_0893E7F0 *arg3, s32 arg4) {
    f32 temp;
    f32 temp0;
    T0 *temp3;
    f32 *temp4;
    s32 temp5;

    arg0->v34();
    arg0->unk_00 = arg1;
    arg0->unk_04 = arg2;
    D_08AD970C[0] = arg3;
    if (arg3 != NULL) {
        func_08828F78(func_0893E7F0);
    }
    temp3 = func_0882D2F8(0);
    func_0882D250(temp3, arg1, arg2, 0);
    if (arg4 != 0) {
        func_0882BA00(temp3, 5);
    }
    func_0882C07C(temp3, 5, 0);
    func_0882BFD4(temp3, 0x38, 0);
    func_0882C044(temp3, -1, 0);
    func_0882C044(temp3, 0x82BF0000, -1);
    union F { f32 f; u32 u; };
    F dx, dy;
    f32 half = 0.5f;
    f32 *p0 = (f32 *)&dx;
    p0 = (f32 *)(u32)p0;
    dx.f = temp3->unk_C0 - temp3->unk_B0;
    u32 bits0 = dx.u;
    dx.u = (bits0 << 1) >> 1;
    temp = half * *p0;
    f32 *p1 = (f32 *)&dy;
    p1 = (f32 *)(u32)p1;
    dy.f = temp3->unk_C4 - temp3->unk_B4;
    u32 bits1 = dy.u;
    dy.u = (bits1 << 1) >> 1;
    temp0 = half * *p1;
    if (temp < temp0) {
        temp4 = &temp0;
    } else {
        temp4 = &temp;
    }
    arg0->unk_0C = *temp4;
    arg0->unk_00 = temp3;
    arg0->unk_04 = arg2;
    arg0->v2C();
    temp5 = 0;
    if (arg0->v20() != 0) {
        temp5 = 1;
    }
    arg0->v38(temp5, 0);
    func_08828F78(NULL);
    D_08AD970C[0] = NULL;
}

}
