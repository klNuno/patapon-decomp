#include "common.h"

extern "C" {

class C_088BC764;

class B {
public:
    u8 pad_00[0x10];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10(s32, s32, C_088BC764 *, s32);
};

class A {
public:
    virtual s32 *unk_08(s32, s32);
    virtual void unk_0C(s32, void *, s32);
};

struct P {
    s32 unk_00;
    A *unk_04;
    B *unk_08;
    s32 *unk_0C;
};

struct Str_088E2050 {
    u32 unk_00;
    s8 unk_04[0x24];
};

struct E {
    P unk_00;
    s8 *unk_10;
};

struct E_088E1F40 {
    P unk_00;
    Str_088E2050 unk_10;
};

struct N_088E1F40;

typedef struct {
    u8 pad_00[0x8];
    N_088E1F40 *unk_08;
    s32 unk_0C;
} L_088E1F40;

struct O {
    s32 unk_00;
    u8 pad_04[0x2020];
    L_088E1F40 unk_2024;
};

void *func_08975570(s32 arg0, s32 arg1);
A *func_08827AD4(void);
void func_0886A45C(void *, s32);
void func_088E195C(s32 *, void *);
void func_088E1F40(L_088E1F40 *arg0, N_088E1F40 *arg1, E_088E1F40 *arg2);
Str_088E2050 *func_088E2050(Str_088E2050 *, s8 *);
char *func_088E20F4(char *, char *);
void func_088E213C(E *, const volatile P *, s32);

static inline void release(P &arg0) {
    if (*(B *volatile *)&arg0.unk_08 != NULL) {
        --**(s32 *volatile *)&arg0.unk_0C;
        s32 *temp = *(s32 *volatile *)&arg0.unk_0C;
        if ((temp ? *temp : 0) == 0) {
            arg0.unk_04->unk_0C((s32)arg0.unk_08, arg0.unk_0C, arg0.unk_00);
            func_0886A45C(arg0.unk_08, arg0.unk_00);
        }
    }
}

void func_088E1BCC(O *arg0, s8 *arg1, s32 arg2, s32 arg3, C_088BC764 *arg4) {
    P p;
    P q;
    E r;
    E_088E1F40 e;
    s32 it;
    s32 a = arg0->unk_00;
    B *b = (B *)func_08975570(a, arg2);
    *(volatile s32 *)&p.unk_00 = a;
    A *c = (p.unk_04 = func_08827AD4());
    s32 x = *(volatile s32 *)&p.unk_00;
    p.unk_08 = b;
    s32 *n = c->unk_08((s32)b, x);
    *n = 1;
    p.unk_0C = n;
    (*(B *volatile *)&p.unk_08)->unk_10(arg2, arg3, arg4, 1);
    q = *(P *)(u32)&p;
    if (*(B **)(u32)&q.unk_08 != NULL) {
        ++**(s32 *volatile *)&q.unk_0C;
    }
    func_088E213C(&r, &q, (s32)arg1);
    func_088E20F4((char *)&e.unk_00, (char *)&r.unk_00);
    func_088E2050(&e.unk_10, r.unk_10);
    func_088E195C(&it, &arg0->unk_2024);
    func_088E1F40(&arg0->unk_2024, (N_088E1F40 *)it, &e);
    release(e.unk_00);
    release(r.unk_00);
    release(q);
    release(p);
}

}
