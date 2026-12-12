#include "common.h"

extern "C" {

struct E {
    u8 pad_00[0xB0];
    f32 unk_B0, unk_B4;
    u8 pad_B8[8];
    f32 unk_C0, unk_C4;
};

struct T {
    E *unk_00;
    s32 unk_04;
    u8 pad_08[4];
    f32 unk_0C;
    virtual void unk_08();
    virtual s32 unk_0C_();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C(E *);
};

E *func_0882D480(E *, s32);

void func_0893EBB8(T *arg0, T *arg1) {
    f32 a, b;

    if (arg1->unk_0C_() == 0) {
        arg0->unk_00 = func_0882D480(arg1->unk_00, 2);
        arg0->unk_04 = arg1->unk_04;
        E *p = arg0->unk_00;
        if (p != NULL) {
            union F { f32 f; u32 u; };
            F dx, dy;
            f32 half = 0.5f;
            f32 *p0 = (f32 *)&dx;
            p0 = (f32 *)(u32)p0;
            dx.f = p->unk_C0 - p->unk_B0;
            u32 bits0 = dx.u;
            dx.u = (bits0 << 1) >> 1;
            a = half * *p0;
            f32 *p1 = (f32 *)&dy;
            p1 = (f32 *)(u32)p1;
            dy.f = p->unk_C4 - p->unk_B4;
            u32 bits1 = dy.u;
            dy.u = (bits1 << 1) >> 1;
            b = half * *p1;
            f32 *q;
            if (a < b) {
                q = &b;
            } else {
                q = &a;
            }
            arg0->unk_0C = *q;
            arg0->unk_2C(p);
        }
    }
}

}
