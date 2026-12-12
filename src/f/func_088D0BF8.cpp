#include "common.h"

extern "C" {

class A {
public:
    virtual void *unk_08(s32, s32);
};

struct N {
    N *unk_00;
    N *unk_04;
    u8 pad_08[4];
    N *unk_0C;
};

typedef struct {
    N unk_00;
    u8 pad_10[0x10];
    s32 unk_20;
    u8 *unk_24;
} L_088813A8;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} V;

typedef struct {
    char *unk_00;
    f32 unk_04;
} D;

typedef struct {
    u8 pad_00[0x1940];
} E;

typedef struct S {
    u8 pad_00[0x30];
    u8 *unk_30;
    u8 pad_34[0x1C];
    A *unk_50;
    E *unk_54;
    u32 unk_58;
    L_088813A8 unk_5C;
    L_088813A8 unk_84;
    S *unk_AC;
    V unk_B0;
    u8 unk_BC;
    u8 pad_BD[3];
    s32 unk_C0;
    s32 unk_C4;
    u8 unk_C8[0x24];
    s32 **unk_EC;
    u32 unk_F0;
    u8 pad_F4[4];
    s32 unk_F8;
    s32 unk_FC;
    s32 unk_100;
} S;

typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
} N_0897B950;

struct It_0897B950 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    N_0897B950 *unk_0C;
    char *unk_10;

    int eq(const It_0897B950 &o) const
    {
        int r = 0;
        if (unk_04 == o.unk_04 && unk_08 == o.unk_08) {
            r = 1;
        }
        return r;
    }

    bool ne(const It_0897B950 &o) const { return !(bool)eq(o); }
};

extern D D_089FB950[];
extern f32 D_089FB958[];
extern f32 D_089FB95C[];
extern u8 D_08A45350[];
extern u8 D_08A46144[];
extern void *D_08AD1E28[];

struct T088B91C0;
T088B91C0 *func_088BA1A0(T088B91C0 *);
L_088813A8 *func_08880754(L_088813A8 *);
void func_0888065C(L_088813A8 *);
E *func_088D0128(E *, s32);
s32 func_088D0A74(s32);
s32 *func_08868E8C(void *, s32, char *);
void func_0888B0F8(It_0897B950 *, void **);
void func_0888B104(It_0897B950 *, void **);
void func_0888B2D8(It_0897B950 *, s32);
s32 func_0888B844(It_0897B950 *);
void *func_08827A50(s32, s32);
s32 *func_088D18EC(s32 *);
void func_088D1938(s32 *, s32);

inline s32 unk_00(L_088813A8 *arg0, N *arg1)
{
    s32 r;
    if (arg0->unk_00.unk_00 != &arg0->unk_00) {
        arg1->unk_00 = arg0->unk_00.unk_00;
        arg0->unk_00.unk_00->unk_04 = arg1;
        arg0->unk_00.unk_00 = arg1;
        r = 1;
    } else {
        arg0->unk_00.unk_00 = arg1;
        arg0->unk_00.unk_04 = arg1;
        arg1->unk_00 = &arg0->unk_00;
        r = 1;
    }
    return r;
}

S *func_088D0BF8(S *arg0, A *arg1, u32 arg2)
{
    void *p;
    It_0897B950 a;
    It_0897B950 b;
    V v;
    L_088813A8 *l;

    func_088BA1A0((T088B91C0 *)arg0);
    arg0->unk_30 = D_08A46144;
    arg0->unk_50 = arg1;
    arg0->unk_54 = NULL;
    l = &arg0->unk_5C;
    arg0->unk_58 = arg2;
    arg0->unk_5C.unk_24 = D_08A45350;
    func_08880754(l);
    l->unk_00.unk_04 = &l->unk_00;
    l->unk_00.unk_00 = &l->unk_00;
    func_0888065C(l);

    l = &arg0->unk_84;
    arg0->unk_84.unk_24 = D_08A45350;
    func_08880754(l);
    l->unk_00.unk_04 = &l->unk_00;
    l->unk_00.unk_00 = &l->unk_00;
    func_0888065C(l);

    const V *ptr = (const V *)(u32)&v;
    const V *&ref = ptr;
    ((volatile V *)&v)->unk_00 = D_089FB950[0].unk_04;
    ((volatile V *)&v)->unk_04 = D_089FB958[0];
    ((volatile V *)&v)->unk_08 = D_089FB95C[0];
    arg0->unk_AC = arg0;
    arg0->unk_B0 = *ref;
    arg0->unk_BC = 0;
    arg0->unk_C0 = 0;
    arg0->unk_C4 = 0;
    arg0->unk_EC = (s32 **)(((u32)arg0->unk_C8 & 3) + (u32)arg0 + 0xC8);
    arg0->unk_F0 = 0;
    arg0->unk_F8 = 0;
    arg0->unk_FC = 0;
    arg0->unk_100 = 0;

    if (arg2 != 0) {
        E *e = (E *)arg0->unk_50->unk_08((s32)arg2 * 0x1940, 4);
        arg0->unk_54 = e;
        u32 i = 0;
        if (arg0->unk_58 != 0) {
            do {
                E *t = e;
                if (e != NULL) {
                    t = func_088D0128(e, (s32)arg1);
                }
                e++;
                N *n = (N *)func_088D0A74((s32)t);
                if (&arg0->unk_5C.unk_00 != n) {
                    s32 r = unk_00(&arg0->unk_5C, n);
                    n->unk_04 = &arg0->unk_5C.unk_00;
                    if (r != 0) {
                        n->unk_0C = &arg0->unk_5C.unk_00;
                        arg0->unk_5C.unk_20++;
                    }
                }
                i++;
            } while (i < arg0->unk_58);
        }

        p = (void *)*func_08868E8C(D_08AD1E28[0] != NULL ? D_08AD1E28[0] : NULL, 6, D_089FB950[0].unk_00);
        func_0888B0F8(&a, &p);
        func_0888B104(&b, &p);
        while (a.ne(b)) {
            s32 k = func_0888B844(&a);
            s32 *q = (s32 *)func_08827A50(4, (s32)arg1);
            if (q != NULL) {
                q = func_088D18EC(q);
            }
            func_088D1938(q, k);
            s32 **dest = arg0->unk_EC + arg0->unk_F0;
            if (dest != NULL) {
                *dest = q;
            }
            arg0->unk_F0++;
            func_0888B2D8(&a, 1);
        }
    }
    return arg0;
}
}
