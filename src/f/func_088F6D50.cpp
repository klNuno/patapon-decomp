#include "list_088E272C.h"

extern "C" {

typedef P_088E272C T1;

struct T2 {
    u8 pad_00[0x28];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18(u8 *);
};
struct T3 {
    u8 pad_00[0x20];
    u8 unk_20[8];
    T2 *unk_28;
    u8 pad_2C[4];
};
struct T4 {
    T3 *unk_00;
    u32 unk_04;
    u8 pad_08[4];
};
struct T5 {
    s32 unk_00, unk_04;
    T4 unk_08;
    u8 unk_14[0x28];
    u8 unk_3C[0x28];
};
struct T7 {
    u8 pad_00[0x20];
    u8 unk_20[0x40];
    s16 unk_60;
};
struct T8 {
    s32 unk_00;
    u8 pad_04[0x214];
    T1 *unk_218;
    s32 unk_21C;
    u8 unk_220[0x10614];
    u8 unk_10834[0x14];
    u8 *unk_10848, *unk_1084C;
};

void *func_08827A50(s32, s32);
void func_0886A45C(void *, s32);
s32 func_088BCF94(s32 arg0);
s32 func_088C6484(void *);
void func_088E01CC(void *);
s32 func_088E0EF8(u8 *);
s32 func_088E0F00(u8 *);
void func_088E2E3C(void *, void *);
struct S088CE0C0;
S088CE0C0 *func_088E2F9C(S088CE0C0 *);
u32 func_088E5C74(void *);
void *func_088E5C98(void *, u32);
void *func_088E5D74(void *, u32);
u32 func_088E5D84(void *);
void func_088F6A0C(void *);
void func_088F7228(void *, void *, s32);
T3 *func_088F7318(void *, u32);
class A_088F7330;
T4 *func_088F7330(T4 *, s32, A_088F7330 **);
s32 *func_088F73E8(s32 *, s32);
void func_088F935C(void *, s32);
D_088F9418 *func_088F9418(D_088F9418 *, void *, A_088F9418 *, s32, s32);
void func_0893AC98(s32, void *, void *);
s8 *func_0893D8A8(s8 *, const s8 *);
void func_089912C8(T1 *, s32, char *);

static inline void *lookup(s32 f, char *a) {
    T1 c;
    void *p;
    func_089912C8(&c, f, a);
    p = c.unk_08;
    if (*(void *volatile *)&c.unk_08 != NULL) {
        --*c.unk_0C;
        s32 *r = *(s32 *volatile *)&c.unk_0C;
        if ((r != NULL ? *r : 0) == 0) {
            s32 n = *(volatile s32 *)&c.unk_00;
            c.unk_04->unk_0C(*(void *volatile *)&c.unk_08, r, n);
            n = *(volatile s32 *)&c.unk_00;
            func_0886A45C(*(void *volatile *)&c.unk_08, n);
        }
    }
    return p;
}

void func_088F6D50(T8 *arg0, u8 *arg1, s32 arg2) {
    char a[0x100];
    s32 f;
    u32 i, j;

    void *y = (u8 *)arg2 + 0x506F0;
    arg0->unk_10848 = arg1;
    arg0->unk_1084C = (u8 *)arg2;
    f = func_088BCF94(func_088C6484(y));
    i = 0;
    if (func_088E5D84(arg0->unk_220) != 0) {
        do {
            T7 *g = (T7 *)func_088E5D74(arg0->unk_220, i);
            s16 h = g->unk_60;
            void *p = NULL;
            switch (h) {
            case 0:
                break;
            case 1:
                func_0893D8A8((s8 *)a, (const s8 *)g->unk_20);
                p = lookup(f, a);
                // fall through
            default:
                func_0893AC98(func_088E0F00(arg1), g->unk_20, p);
                break;
            }
            ++i;
        } while (i < func_088E5D84(arg0->unk_220));
    }

    j = 0;
    if (func_088E5C74(arg0->unk_220) != 0) {
        do {
            s32 n = arg0->unk_00;
            T5 *p;
            if ((p = (T5 *)func_08827A50(0x64, n)) != NULL) {
                s32 r, q, n;
                q = func_088E0F00(arg1);
                r = func_088E0EF8(arg1);
                A_088F9418 *x = (A_088F9418 *)func_088E5C98(arg0->unk_220, j);
                n = arg0->unk_00;
                p->unk_00 = n;
                func_088F73E8(&p->unk_04, n);
                func_088F7330(&p->unk_08, x->unk_24, (A_088F7330 **)&p->unk_04);
                func_088E2F9C((S088CE0C0 *)p->unk_14);
                func_088E2F9C((S088CE0C0 *)p->unk_3C);
                u32 k = 0;
                if (x->unk_24 != 0) {
                    do {
                        T3 *y = func_088F7318(&p->unk_08, k);
                        void *z = func_08827A50(0x5F0, n);
                        if (z != NULL) {
                            z = func_088F9418((D_088F9418 *)z, arg0->unk_220, x, r, q);
                        }
                        func_088F7228(y->unk_20, z, n);
                        func_088E2E3C(p->unk_3C, y);
                        ++k;
                    } while (k < x->unk_24);
                }
            }

            T1 holder(p, n);
            volatile T1 &b = holder;
            T5 *v = (T5 *)b.unk_08;
            T4 *w = &v->unk_08;
            u32 k = 0;
            if (v->unk_08.unk_04 != 0) {
                u32 off = 0;
                u8 *volatile *ref = &arg0->unk_1084C;
                do {
                    ((T3 *)((u8 *)w->unk_00 + off))->unk_28->unk_18(*ref);
                    ++k;
                    off += 0x30;
                } while (k < w->unk_04);
            }
            volatile T1 *dst = &arg0->unk_218[arg0->unk_21C];
            if (dst != NULL) {
                s32 v0 = b.unk_00;
                A_088E272C *v1 = b.unk_04;
                void *v2 = b.unk_08;
                dst->unk_00 = v0;
                dst->unk_04 = v1;
                dst->unk_08 = v2;
                dst->unk_0C = b.unk_0C;
                if (dst->unk_08 != NULL) {
                    ++*dst->unk_0C;
                }
            }
            ++arg0->unk_21C;
            b.release(func_088F935C);
            ++j;
        } while (j < func_088E5C74(arg0->unk_220));
    }
    func_088E01CC(arg0->unk_10848 + 0x13090);
    func_088F6A0C(arg0->unk_10834);
}

}
