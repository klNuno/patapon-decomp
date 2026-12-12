#include "common.h"

extern "C" {

struct A_088F7510 {
    virtual void v0();
    virtual void v1(void *, s32 *, s32);
};

struct B_088F7510 {
    u8 pad_00[0x28];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(s32);
};

struct C_088F7510 {
    s32 *unk_00;
};

struct H_088F7510 {
    s32 unk_00;
    A_088F7510 *unk_04;
    B_088F7510 *unk_08;
    C_088F7510 unk_0C;
};

struct N_088F7510 {
    N_088F7510 *unk_00;
    N_088F7510 *unk_04;
    u8 unk_08[0x408];
    H_088F7510 *unk_410;
    s32 unk_414;
};

struct I_088F7510 {
    N_088F7510 *unk_00;
    int eq(const N_088F7510 *o) const { return unk_00 == o; }
    bool ne(const N_088F7510 *o) const { return !(bool)eq(o); }
};

union IterCopy {
    N_088F7510 *unk_00;
    volatile f32 value;
};

struct T_088F7510 {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[0x210];
    H_088F7510 *unk_218;
    u8 pad_21C[0x10834 - 0x21C];
    N_088F7510 *unk_10834;
    N_088F7510 *unk_10838;
    N_088F7510 *unk_1083C;
    s32 unk_10840;
    u8 pad_10844[4];
    s32 unk_10848;

    N_088F7510 *end() { return (N_088F7510 *)&unk_10834; }
};

void func_088CE494(s32, void *);
void func_088E1078(s32, H_088F7510 *);
void func_088E1204(void *, s32);
s32 func_088E4ED4(void *);
H_088F7510 *func_088F4D58(H_088F7510 *, s16);
void func_088F5328(void *, s32);
void func_088F7800(H_088F7510 *, H_088F7510 *);
char *func_088F7844(char *);
void func_088F785C(void *, H_088F7510 *);
void func_088F799C(T_088F7510 *);
void func_088F93CC(H_088F7510 *, H_088F7510 *);
void func_088F9410(s32);
s32 func_088F9F18(void *);

void func_088F7510(T_088F7510 *arg0, s32 arg1) {
    struct { H_088F7510 unk_00; u8 pad_10[4]; } t0;
    H_088F7510 h2;
    IterCopy t1;
    IterCopy t2;
    struct { H_088F7510 unk_00; u8 pad_10[8]; } h3;
    I_088F7510 it;
    N_088F7510 *end;

    func_088F799C(arg0);
    it.unk_00 = arg0->unk_10834;
    end = arg0->end();
    if (it.ne(end)) {
        H_088F7510 **p = &arg0->unk_218;
        do {
            H_088F7510 *q = it.unk_00->unk_410;
            H_088F7510 *r = q + it.unk_00->unk_414;
            if (q != r) {
                s32 *s = &arg0->unk_10848;
                do {
                    if (q->unk_08 != NULL) {
                        B_088F7510 **b = &q->unk_08;
                        (*b)->v6(arg1);
                        if (func_088F9F18(*b) != 0) {
                            func_088F93CC(&t0.unk_00, q);
                            func_088E1078(*s, &t0.unk_00);
                            if (t0.unk_00.unk_08 != NULL) {
                                s32 *c;
                                --**(s32 *volatile *)&t0.unk_00.unk_0C;
                                c = t0.unk_00.unk_0C.unk_00;
                                if ((c != NULL ? *c : 0) == 0) {
                                    t0.unk_00.unk_04->v1(t0.unk_00.unk_08, c, t0.unk_00.unk_00);
                                    func_088E1204(t0.unk_00.unk_08, t0.unk_00.unk_00);
                                }
                            }

                            const volatile H_088F7510 *v = q;
                            volatile H_088F7510 *w = &h2;
                            w->unk_00 = v->unk_00;
                            w->unk_04 = v->unk_04;
                            w->unk_08 = v->unk_08;
                            w->unk_0C.unk_00 = v->unk_0C.unk_00;
                            if (*(B_088F7510 *volatile *)&((volatile H_088F7510 *)&h2)->unk_08 != NULL) {
                                ++**(s32 *volatile *)&h2.unk_0C;
                            }
                            func_088F785C((*p)[func_088E4ED4(*(B_088F7510 *volatile *)b)].unk_08, &h2);
                            if (h2.unk_08 != NULL) {
                                s32 *c;
                                --**(s32 *volatile *)&h2.unk_0C;
                                c = h2.unk_0C.unk_00;
                                if ((c != NULL ? *c : 0) == 0) {
                                    h2.unk_04->v1(h2.unk_08, c, h2.unk_00);
                                    func_088F5328(h2.unk_08, h2.unk_00);
                                }
                            }

                            func_088CE494(arg0->unk_04, q->unk_08);
                            func_088F7844((char *)&h3.unk_00);
                            func_088F7800(&h3.unk_00, q);
                            func_088F4D58(&h3.unk_00, -1);
                        }
                    }
                    ++q;
                } while (q != r);
            }

            if (it.unk_00->unk_414 == 0) {
                N_088F7510 *a;
                N_088F7510 *b;
                N_088F7510 *c;

                t1.unk_00 = it.unk_00;
                it.unk_00 = it.unk_00->unk_00;
                t2.value = t1.value;
                --arg0->unk_10840;
                func_088F9410((s32)&t2.unk_00->unk_08);
                b = arg0->unk_1083C;
                a = t2.unk_00;
                c = a->unk_00;
                a->unk_04->unk_00 = c;
                {
                    N_088F7510 *d = c->unk_04;
                    c->unk_04 = a->unk_04;
                    a->unk_04 = b->unk_04;
                    b->unk_04->unk_00 = a;
                    b->unk_04 = d;
                    d->unk_00 = b;
                }
            }
            it.unk_00 = it.unk_00->unk_00;
        } while (it.ne(end));
    }
}

}
