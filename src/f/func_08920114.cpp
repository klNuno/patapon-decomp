#include "common.h"

extern "C" {

typedef struct {
    f32 unk_00, unk_04;
    u8 pad_08[0x10];
} V;

class T {
public:
    u8 pad_00[0x28];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18(s32, V *);
};

class A {
public:
    virtual void unk_08();
    virtual void unk_0C(s32, void *, s32);
};

struct P {
    T *unk_00;
    s32 *unk_04;
};

struct H {
    s32 unk_00;
    A *unk_04;
    P unk_08;
    void copy(const H &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04 = o.unk_08.unk_04;
        P *p = &unk_08;
        if (p->unk_00 != NULL) {
            ++*p->unk_04;
        }
    }
};

typedef struct N {
    N *unk_00;
    N *unk_04;
    H unk_08;
} N;

struct I {
    N *unk_00;
    s32 unk_04(const I &p) const { return unk_00 == p.unk_00; }
    bool unk_08(const I &p) const { return !(bool)unk_04(p); }
};

typedef struct {
    u8 pad_00[0x364];
    N *unk_364;
    u8 pad_368[0xC];
    u8 unk_374;
    u8 pad_375[3];
    char *unk_378;
    u8 pad_37C[8];
    u8 unk_384;
} O;

struct S {
    u8 pad_00[0x92F0];
    f32 unk_92F0;
};

s32 func_08899E18(char *, s32);
f32 *func_088951B4(S *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_08920334(T *, void *);

void func_08920114(O *arg0, s32 arg1) {
    I i, j;
    H h;
    V a;

    if (arg0->unk_374 != 0) {
        S *p = (S *)func_08899E18(arg0->unk_378, 0);
        if (p != NULL && arg0->unk_384 == 0) {
            f32 *r = func_088951B4(p, 0, 0, 0);
            if (r != NULL) {
                f32 x = 200.0f + *r;
                a.unk_04 = 0.0f;
                a.unk_00 = x;
                if (x < -10000.0f) {
                    p->unk_92F0 = 0.0f;
                    arg0->unk_384 = 1;
                }
                i.unk_00 = arg0->unk_364;
                j.unk_00 = (N *)&arg0->unk_364;
                if (i.unk_08(j)) {
                    do {
                        h.copy(i.unk_00->unk_08);
                        h.unk_08.unk_00->unk_18(arg1, &a);
                        a.unk_00 += 200.0f;
                        if (h.unk_08.unk_00 != NULL) {
                            s32 *&e = h.unk_08.unk_04;
                            --**(s32 *volatile *)&h.unk_08.unk_04;
                            s32 *f = e;
                            s32 n;
                            if (f != NULL) {
                                n = *f;
                            } else {
                                n = 0;
                            }
                            if (n == 0) {
                                h.unk_04->unk_0C((s32)h.unk_08.unk_00, f, h.unk_00);
                                func_08920334(h.unk_08.unk_00, (void *)h.unk_00);
                            }
                        }
                        i.unk_00 = i.unk_00->unk_00;
                    } while (i.unk_08(j));
                }
            }
        }
    }
}

}
