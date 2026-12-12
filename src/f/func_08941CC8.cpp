#include "common.h"

extern "C" {

struct N {
    N *unk_00;
    N *unk_04;
    u8 pad_08[0x10];
};

struct B {
    N *unk_00;
    N *unk_04;
    virtual N *v08();
    virtual u32 v0C();
};

struct L {
    N *unk_00;
    N *unk_04;
    u8 *unk_08;
    u8 unk_0C[0x184];
    u8 *unk_190;
    void *unk_194;
    void *unk_198;
    L *unk_19C;
    s32 unk_1A0;
};

struct S {
    s32 unk_00;
    void *unk_04;
    L unk_08;
    s32 unk_1AC;
    char unk_1B0[0x10];
    u8 *unk_1C0;
};

class V {
public:
    virtual s32 *v08(void *, s32);
    virtual void v0C(void *, s32 *, s32);
};

struct P {
    s32 unk_00;
    V *unk_04;
    void *unk_08;
    s32 *unk_0C;
};

extern u8 D_08A473F4[];
extern u8 D_08A47404[];
extern u8 D_08A474C8[];

void *func_08827A50(s32, s32);
V *func_08827AD4(void);
void func_08891578(void *, s32);
void *func_08941868(void *, S *);
void func_08941FA8(S *, P *);
void func_0894262C(char *);

S *func_08941CC8(S *arg0, s32 arg1, void *arg2) {
    P a;
    P b;
    L *l;
    N *p;
    N *q;
    u32 i;
    s32 x;
    void *v;
    V *d;
    s32 *c;
    s32 k;

    arg0->unk_1C0 = D_08A474C8;
    arg0->unk_00 = arg1;
    arg0->unk_04 = arg2;
    *(u8 *volatile *)&arg0->unk_08.unk_08 = D_08A473F4;
    l = &arg0->unk_08;
    l->unk_08 = D_08A47404;
    l->unk_190 = (u8 *)(((u32)l->unk_0C + 3) & ~3U);
    p = ((B *)l)->v08();
    l->unk_00 = p;
    l->unk_04 = p + (((B *)l)->v0C() - 1);
    p->unk_04 = (N *)l;
    l->unk_04->unk_00 = (N *)l;
    i = 1;
    if (((B *)l)->v0C() > 1U) {
        do {
            q = p;
            p++;
            q->unk_00 = p;
            p->unk_04 = q;
        } while (++i < ((B *)l)->v0C());
    }
    l->unk_19C = l;
    l->unk_1A0 = 0;
    l->unk_194 = &l->unk_194;
    l->unk_198 = &l->unk_194;
    arg0->unk_1AC = 0;
    func_0894262C(arg0->unk_1B0);

    x = arg0->unk_00;
    v = func_08827A50(0x14, x);
    if (v != NULL) {
        v = func_08941868(v, arg0);
    }
    a.unk_00 = x;
    d = (a.unk_04 = func_08827AD4());
    c = d->v08((a.unk_08 = v), *(volatile s32 *)&a.unk_00);
    *c = 1;
    a.unk_0C = c;
    *(s32 *volatile *)&b.unk_0C = c;
    x = *(volatile s32 *)&a.unk_00;
    d = *(V **)(u32)&a.unk_04;
    v = *(void **)(u32)&a.unk_08;
    b.unk_00 = x;
    b.unk_04 = d;
    b.unk_08 = v;
    if (b.unk_08 != NULL) {
        ++**(s32 *volatile *)&b.unk_0C;
    }

    func_08941FA8(arg0, (P *)&b);
    if (b.unk_08 != NULL) {
        --*b.unk_0C;
        c = *(s32 *volatile *)&b.unk_0C;
        if ((c != NULL ? *c : 0) == 0) {
            b.unk_04->v0C(b.unk_08, b.unk_0C, b.unk_00);
            func_08891578(b.unk_08, b.unk_00);
        }
    }
    if (a.unk_08 != NULL) {
        --**(s32 *volatile *)&a.unk_0C;
        s32 *q = *(s32 *volatile *)&a.unk_0C;
        k = q != NULL ? *q : 0;
        if (k == 0) {
            a.unk_04->v0C(a.unk_08, a.unk_0C, a.unk_00);
            func_08891578(a.unk_08, a.unk_00);
        }
    }
    return arg0;
}

}
