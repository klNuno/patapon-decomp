#include "common.h"

extern "C" {

class B {
public:
    u8 pad_00[0x30];
    virtual void unk_08();
    virtual void unk_0C(u32);
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
    virtual void unk_30();
    virtual void unk_34(f32);
};

class C {
public:
    virtual void unk_08();
    virtual void unk_0C(B *, s32 *, s32);
};

class D {};

void func_088BBDF0(void *, s32);

struct E {
    s32 unk_00;
    C *unk_04;
    B *unk_08;
    s32 *unk_0C;

    void release() {
        if (unk_08 != NULL) {
            --*unk_0C;
            s32 *c = *(s32 *volatile *)&unk_0C;
            if ((c != NULL ? *c : 0) == 0) {
                unk_04->unk_0C(unk_08, c, unk_00);
                func_088BBDF0(unk_08, unk_00);
            }
        }
    }
};

typedef struct {
    u8 pad_00[0x108];
    E *unk_108;
    u32 unk_10C;
    s32 unk_110;
    u8 pad_114[0xC];
    D *unk_120;
    void (D::*unk_124)();
    u8 unk_130;
    u8 pad_131[3];
    f32 unk_134;
    f32 unk_138;
} T;

s32 func_088BB9E4(T *);
void func_088BBA78(void *, s32);
void func_088BB4C8(T *arg0, u32 arg1) {
    E temp, temp2;
    f32 a;
    union { f32 f; u32 u; } b;
    s32 mode;
    f32 d, x;
    u32 bits, i, off;
    u32 elapsed;
    volatile f32 *q;

    elapsed = arg1;
    mode = func_088BB9E4(arg0);
    if (arg0->unk_110 != mode) {
        func_088BBA78(arg0, mode);
    }
    if (arg0->unk_130 == 1) {
        i = 0;
        if (arg0->unk_10C != 0) {
            u32 addr = (u32)&temp;
            if (i < arg0->unk_10C) {
                off = 0;
                E **p = &arg0->unk_108;
                s32 *&cnt = *(s32 **)(addr + 12);
                do {
                    temp = *(E *)((u8 *)*p + off);
                    if (*(B **)(u32)&temp.unk_08 != NULL) {
                        ++*cnt;
                    }
                    d = arg0->unk_138;
                    b.f = d;
                    bits = b.u;
                    bits = (bits << 1) >> 1;
                    q = &b.f;
                    b.u = bits;
                    f32 val = *(volatile f32 *const &)q;
                    B *o = (*(B *volatile *)&temp.unk_08);
                    if (val <= 0.0001f) {
                        x = 1.0f;
                    } else {
                        x = arg0->unk_134 / d;
                    }
                    o->unk_34(x);
                    temp.release();
                    ++i;
                    off += 0x10;
                } while (i < arg0->unk_10C);
            }
        }
    }
    if (arg0->unk_130 == 1) {
        d = arg0->unk_134;
        x = (f32)elapsed;
        a = d + x / 4800.0f;
        arg0->unk_134 = *(a < arg0->unk_138 ? &a : &arg0->unk_138);
        if (arg0->unk_134 >= arg0->unk_138 && arg0->unk_124) {
            (arg0->unk_120->*arg0->unk_124)();
        }
    }
    i = 0;
    if (arg0->unk_10C != 0) {
        u32 addr = (u32)&temp2;
        if (i < arg0->unk_10C) {
            off = 0;
            E **p = &arg0->unk_108;
            s32 *&cnt = *(s32 **)(addr + 12);
            do {
                temp2 = *(E *)((u8 *)*p + off);
                if (*(B **)(u32)&temp2.unk_08 != NULL) {
                    ++*cnt;
                }
                ((volatile E *)&temp2)->unk_08->unk_0C(elapsed);
                temp2.release();
                ++i;
                off += 0x10;
            } while (i < arg0->unk_10C);
        }
    }
}

}
