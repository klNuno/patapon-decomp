#include "common.h"

extern "C" {

class A {
public:
    virtual void v08();
    virtual void v0C(s32, s32 *, s32);
};

class B {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C(s32, s32, s32);
};

class T {
public:
    u8 pad_00[0x10];
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32, s32, B *, s32);
};

void func_0886A45C(void *, void *);

struct H {
    s32 unk_00;
    A *unk_04;
    s32 unk_08;
    s32 *unk_0C;

    s32 func_00() { return unk_0C != NULL ? *unk_0C : 0; }

    void func_04() {
        s32 &p = unk_08;
        if (p != 0) {
            s32 *&c = unk_0C;
            *c -= 1;
            if (func_00() == 0) {
                unk_04->v0C(p, c, unk_00);
                func_0886A45C((void *)p, (void *)unk_00);
            }
        }
    }
};

struct V {
    s32 *unk_00;
    s32 unk_04;
};

typedef struct {
    u8 unk_00[0x24];
    V unk_24;
} M;

typedef struct {
    u8 pad_00[0x2C];
    s32 unk_2C;
    H unk_30;
    u8 unk_40[0x90];
    u8 unk_D0[0x70];
    M unk_140;
} S;

typedef struct {
    u8 pad_00[0x1BEF4];
    u32 unk_1BEF4[0x2800];
    u32 unk_25EF4[1];
} C;

typedef struct {
    u8 pad_00[0x1498];
    C *unk_1498;
} D;

typedef struct {
    u8 pad_00[0x42820];
    D *unk_42820;
} G;

extern G *D_08AD1E28[];
void func_08865FEC(char *, s32, s32);
H *func_0887432C(H *, s16);
s32 func_088CC478(s32);
H *func_088E20F4(H *, H *);
void func_088F2FE4(void *, void *);
s32 func_0897560C(H *, s32, s32);
void func_089A8264(void *, M *, u32 *);
void func_089A88AC(void *);

static inline G *func_089A85B8_0(void) {
    G *p = D_08AD1E28[0];
    return p != NULL ? p : NULL;
}

void func_089A85B8(S *arg0) {
    M m;
    H h;
    H t;
    C *a;
    s32 *p;
    s32 *end;
    s32 *q;
    s32 *last;
    s32 *e;
    V *v;
    T **b;

    func_089A88AC(arg0);
    a = func_089A85B8_0()->unk_42820->unk_1498;
    func_089A8264((void *)arg0->unk_2C, &arg0->unk_140, a->unk_25EF4);
    p = arg0->unk_140.unk_24.unk_00;
    end = arg0->unk_140.unk_24.unk_00 + arg0->unk_140.unk_24.unk_04;
    if ((u32)p != (u32)end) {
        do {
            if (func_088CC478(*p) == 0) {
                func_089A88AC(arg0);
                return;
            }
            ((B *)arg0->unk_D0)->v3C(*p, 0, 1);
            ++p;
        } while (p != end);
    }

    m.unk_24.unk_04 = 0;
    m.unk_24.unk_00 = (s32 *)(&m.unk_00[(u32)m.unk_00 & 3]);
    func_089A8264((void *)arg0->unk_2C, &m, a->unk_1BEF4);
    if (m.unk_24.unk_04 != 0) {
        s32 e0 = *m.unk_24.unk_00;
        v = &m.unk_24;
        func_0897560C(&h, arg0->unk_2C, e0);
        func_088E20F4(&t, &h);
        func_088F2FE4(&t, &arg0->unk_30);
        func_0887432C(&t, -1);
        h.func_04();
        if (arg0->unk_30.unk_08 == 0) {
            s32 n = m.unk_24.unk_04;
            s32 *base = ((V *)(u32)v)->unk_00;
            s32 *p = m.unk_24.unk_00;
            if ((u32)p != (u32)(base + n)) {
                s32 *end = base + *(volatile s32 *)&m.unk_24.unk_04;
                do {
                    ++p;
                } while (p != end);
            }
            m.unk_24.unk_04 = 0;
            return;
        }
        q = m.unk_24.unk_00;
        last = ((V *)(u32)v)->unk_00 + m.unk_24.unk_04;
        if ((u32)q != (u32)last) {
            b = (T **)&arg0->unk_30.unk_08;
            do {
                if (func_088CC478(*q) == 0) {
                    func_089A88AC(arg0);
                    s32 n = m.unk_24.unk_04;
                    s32 *base = ((V *)(u32)v)->unk_00;
                    s32 *p = m.unk_24.unk_00;
                    s32 *end = base + n;
                    if ((u32)p != (u32)end) {
                        do {
                            ++p;
                        } while (p != end);
                    }
                    m.unk_24.unk_04 = 0;
                    return;
                }
                (*b)->v10(*q, 0, (B *)arg0->unk_D0, 1);
                func_08865FEC((char *)arg0->unk_40, arg0->unk_30.unk_08, 1);
                e = arg0->unk_140.unk_24.unk_00 + arg0->unk_140.unk_24.unk_04;
                if (e != NULL) {
                    *e = *q;
                }
                ++q;
                ++arg0->unk_140.unk_24.unk_04;
            } while (q != last);
        }
    }
    s32 n = m.unk_24.unk_04;
    s32 *base = m.unk_24.unk_00;
    s32 *it = *(s32 *volatile *)&m.unk_24.unk_00;
    if ((u32)it != (u32)(base + n)) {
        s32 *end = base + *(volatile s32 *)&m.unk_24.unk_04;
        do {
            ++it;
        } while (it != end);
    }
    m.unk_24.unk_04 = 0;
}

}
