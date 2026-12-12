#include "common.h"

extern "C" {

struct T0 {
    u8 pad_00[8];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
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
    virtual void unk_44();
    virtual void unk_48();
    virtual void unk_4C();
    virtual void unk_50();
    virtual void unk_54();
    virtual void unk_58();
};
struct T6 {};

struct T1 {
    T1 *unk_00, *unk_04;
    T0 **unk_08;

    s32 eq2(T1 *arg0) {
        s32 n = 0;
        if (unk_08 == arg0->unk_08 && unk_04 == arg0->unk_04) {
            n = 1;
        }
        return n;
    }
    s32 eq(T1 *arg0) {
        s32 n = 0;
        if (eq2(arg0) && unk_00 == arg0->unk_00) {
            n = 1;
        }
        return n;
    }
    bool ne(T1 *arg0, const T6 &) {
        return !(bool)eq(arg0);
    }
};
struct T2 {
    u8 pad_00[8];
    s32 unk_08;
};
struct T3 {
    virtual void unk_08();
    virtual s32 unk_0C();
    virtual s32 unk_10();
    virtual s32 unk_14();
    u8 pad_04[0xC];
    s32 unk_10_2, unk_14_2;
    u8 pad_18[0x208];
    u8 unk_220[0x28], unk_248[0x28];
    u8 unk_270;
    u8 pad_271[3];
    f32 unk_274;
};
struct T4 {
    u8 pad_00[0x14];
    s32 unk_14;
    u8 pad_18[8];
    u8 unk_20[0x9240];
    u8 unk_9260[0x28], unk_9288[1];
};
struct Object_0888D0FC {
    u8 pad_00[0x1B0];
    u8 unk_1B0[0x1C4];
    u8 *unk_374;
    u8 unk_378[9];
    u8 unk_381;
    u8 pad_382[0x2E];
    u8 unk_3B0[0x25C];
    T1 unk_60C;
    u8 pad_618[0x1C];
    u8 unk_634[0x5C];
    u8 unk_690;
    u8 pad_691[0xF];
    u8 unk_6A0[0x10];
    T3 unk_6B0;
    u8 pad_928[0x38];
    u8 *unk_960;
    u8 pad_964[0xC];
    T0 unk_970;
    u8 pad_97C[0xB44];
    u8 unk_14C0[0x404];
    s32 unk_18C4, unk_18C8, unk_18CC;
    u8 pad_18D0[4];
    s32 unk_18D4;
    u8 pad_18D8[8];
    s32 unk_18E0;
    u8 pad_18E4[4];
    s32 unk_18E8;
};

struct Node;
void func_0886FDE4(void *, void *);
void func_0886FF60(Node *, Node *);
s32 func_08870308(char *arg0);
void func_08870F9C(void *);
void func_08870FC4(void *);
void func_08870FE8(void *);
void func_0887100C(void *);
void func_08871034(void *);
void func_08871058(void *);
void func_08871080(void *);
void func_0888BD4C(void *, void *);
void func_0888BDA4(void *, s32 *);
void func_0888BDAC(void *);
void func_0888C140(void *);
void func_0888C260(void *);
s32 func_0888C270(void *);
void func_0888D554(T3 *, f32);
s32 func_0888D59C(void *);
s32 func_0888D5A4(void *, void *);
T2 *func_0888D610(void *);
s32 func_0888DA74(void *);
Node *func_0888DA9C(void *, void *);
s32 func_0888DB64(void *, void *);
void func_0888F9A4(void *);
void func_08890E34(void *);
void func_088CE494(u8 *, void *);
u8 *func_0893D3D8(void *);
void func_08941F60(void *);
void func_08969374(s32);
void func_0897664C(s32, s32);
struct Obj;
void func_08977074(Obj *);

void func_0888D0FC(Object_0888D0FC *arg0) {
    T1 *it = arg0->unk_60C.unk_04;
    s32 i;
    T3 *bounds;
    u8 *r, *p, *q;
    T4 *u;
    u8 *v;
    s32 n;
    Node *w;
    T3 *x;
    T2 *y;
    f32 f, g;
    void *z;
    u8 *ptr;

    T1 *end;
    while (it->ne(end = &arg0->unk_60C, T6())) {
        T0 **h = *(T0 **volatile *)&it->unk_08;
        (*h)->unk_58();
        if (it != NULL) {
            it = it->unk_04;
        }
    }
    func_0888C270(arg0->unk_634);
    func_0888C270(&arg0->unk_60C);
    func_0888C260(arg0->unk_3B0 + 0x10);
    func_0888C140(&arg0->unk_60C);
    func_0888C140(arg0->unk_634);
    p = arg0->unk_3B0;
    i = 0;
    q = p;
    do {
        r = p + 0x5C;
        func_0888BDAC(r);
        func_0888BDA4(r, (s32 *)(q + 0x1C));
        func_0888BD4C(arg0->unk_634, r);
        ++i;
        p += 0x20;
        q += 4;
    } while (i < 16);
    func_0888C270(arg0->unk_634);
    func_08969374((s32)arg0);
    arg0->unk_18C4 = 0;
    func_0888F9A4(arg0);
    arg0->unk_18C8 = 0;
    func_0888F9A4(arg0);
    arg0->unk_18CC = 0;
    func_0888F9A4(arg0);
    arg0->unk_18E0 = 0;
    arg0->unk_18E8 = 0;
    arg0->unk_970.unk_58();
    func_08890E34(arg0->unk_14C0);
    arg0->unk_690 = 0;
    arg0->unk_18D4 = 0;
    v = arg0->unk_960;
    if (v != NULL) {
        u = (T4 *)(arg0->unk_374 + 0x66AC0);
        func_08871080(v);
        func_08871058(v + 0x20);
        func_08871034(v + 0x40);
        func_0887100C(v + 0x80);
        func_08870FE8(v + 0xA0);
        func_08870FC4(v + 0xC0);
        func_08870F9C(v + 0xE0);
        n = func_0888DB64(u, arg0->unk_960);
        if (n != -1) {
            w = func_0888DA9C(u->unk_9260, u->unk_20 + (n << 8));
            if (w != NULL) {
                func_0886FF60((Node *)u->unk_9260, w);
                func_0886FDE4(u->unk_9288, w);
                u->unk_14 = func_08870308((char *)u->unk_9260);
            }
        }
        arg0->unk_960 = NULL;
    }
    func_08977074((Obj *)arg0->unk_6A0);
    bounds = &arg0->unk_6B0;
    s32 value = bounds->unk_10();
    if (value >= bounds->unk_0C()) {
        value = bounds->unk_10();
        if (value <= bounds->unk_14()) {
            bounds->unk_10_2 = 2;
        }
    }
    x = &arg0->unk_6B0;
    n = x->unk_0C();
    if (n < x->unk_10()) {
        do {
            n = x->unk_0C();
            if (n >= x->unk_10()) {
                n = 0;
            } else if (func_0888DA74(x->unk_248) != 0) {
                n = 0;
            } else {
                y = func_0888D610(x->unk_248);
                if (y == NULL) {
                    n = 0;
                } else if (!(u8)func_0888D5A4(x->unk_220, y)) {
                    n = 0;
                } else {
                    x->unk_14_2 = func_0888D59C(x->unk_220);
                    g = (f32)x->unk_14_2 / (f32)x->unk_10_2;
                    if (x->unk_270 != 0) {
                        f = x->unk_274;
                        if (g > f) {
                            func_0888D554(x, 0.05f + f);
                        }
                    }
                    n = y->unk_08;
                }
            }
            func_0897664C(n, 0);
            n = x->unk_0C();
        } while (n < x->unk_10());
    }
    ptr = func_0893D3D8(arg0->unk_378);
    z = arg0;
    if (z != NULL) {
        z = (u8 *)z + 0x30;
    }
    func_088CE494(ptr, z);
    ptr = func_0893D3D8(arg0->unk_378);
    z = arg0;
    if (z != NULL) {
        z = (u8 *)z + 0x30;
    }
    func_088CE494(ptr, z);
    func_08941F60(arg0->unk_1B0);
    arg0->unk_381 = 0;
}

}
