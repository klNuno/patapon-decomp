#include "common.h"

extern "C" {

struct A {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
    f32 unk_10;
    s32 unk_14;
};

struct N {
    N *unk_00;
    N *unk_04;
    A unk_08;
};

struct L {
    N *unk_00;
    N *unk_04;
    N *unk_08;
    s32 unk_0C;
};

struct T {
    f32 unk_00;
    f32 unk_04;
    u8 pad_08[0x420];
    L unk_428;
};

void func_08925AA8(void *);
void *func_088586E8(void);
u32 func_089B5464(void *);
extern f32 D_08A0272C[];
extern f32 D_08A02730[];

inline s32 unk_00(N *arg0, N *arg1) {
    return arg0 == arg1;
}

inline bool unk_04(N *arg0, N *arg1) {
    return !(bool)unk_00(arg0, arg1);
}

inline f32 unk_08(f32 arg0, f32 arg1, f32 arg2) {
    arg1 -= arg0;
    return arg0 + arg1 * arg2;
}

void func_08925618(T *arg0, u32 arg1) {
    struct { u8 pad_00[0xC]; f32 unk_0C; f32 unk_10; u8 pad_14[4]; } a;
    N *p;
    N *q;
    N *r;
    N *n;
    N *end;
    N *prev;
    A *e;
    f32 x;
    f32 y;
    f32 z;
    f32 f;
    f32 g;
    u32 v;

    arg0->unk_00 = 0.0f;
    arg0->unk_04 = 0.0f;
    p = arg0->unk_428.unk_00;
    end = (N *)&arg0->unk_428;
    if (unk_04(p, end)) {
        do {
            x = p->unk_08.unk_08;
            e = &p->unk_08;
            if (x > 0.0f) {
                a.unk_10 = x - (f32)arg1 / 4800.0f;
                e->unk_08 = *(D_08A0272C[0] < a.unk_10 ? &a.unk_10 : D_08A0272C);
                p = p->unk_00;
            } else {
                x = e->unk_10;
                a.unk_0C = x - (f32)arg1 / 4800.0f;
                e->unk_10 = *(D_08A02730[0] < a.unk_0C ? &a.unk_0C : D_08A02730);
                e->unk_14 = !e->unk_14;
                z = e->unk_14 ? -1.0f : 1.0f;
                f = e->unk_10 / e->unk_0C;
                y = e->unk_04 * f;
                x = e->unk_00 * f;
                v = func_089B5464(func_088586E8());
                g = (f32)v;
                g /= 4294967296.0f;
                f = unk_08(0.0f, x, g);
                f32 x0 = *(volatile f32 *)&arg0->unk_00;
                f32 m0 = z * f;
                x0 += m0;
                arg0->unk_00 = x0;
                v = func_089B5464(func_088586E8());
                g = (f32)v;
                g /= 4294967296.0f;
                f = unk_08(0.0f, y, g);
                f32 y0 = *(volatile f32 *)&arg0->unk_04;
                f32 m1 = z * f;
                y0 += m1;
                arg0->unk_04 = y0;
                if (e->unk_10 <= 0.0f) {
                    q = p->unk_00;
                    --arg0->unk_428.unk_0C;
                    func_08925AA8(e);
                    prev = arg0->unk_428.unk_08;
                    n = p->unk_00;
                    p->unk_04->unk_00 = n;
                    r = n->unk_04;
                    n->unk_04 = p->unk_04;
                    p->unk_04 = prev->unk_04;
                    prev->unk_04->unk_00 = p;
                    prev->unk_04 = r;
                    p = q;
                    r->unk_00 = prev;
                } else {
                    p = p->unk_00;
                }
            }
        } while (unk_04(p, end));
    }
}

}
