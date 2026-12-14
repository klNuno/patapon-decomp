#include "common.h"

extern "C" {

class B_089B9590 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(void *);
};

class C_089B9590 {
public:
    virtual void v0();
    virtual void v1(void *, s32 *, B_089B9590 *);
};

void func_089BAC08(void *, B_089B9590 *);
void func_089BAF1C(void *);

class E_089B9590 {
public:
    B_089B9590 *unk_00;
    C_089B9590 *unk_04;
    void *unk_08;
    s32 *unk_0C;

    void addref() {
        if (*(void *volatile *)&unk_08 != 0) {
            ++**(s32 *volatile *)&unk_0C;
        }
    }
    void release() {
        s32 t;
        if (unk_08 != NULL) {
            --*unk_0C;
            if (unk_0C != NULL) {
                t = *unk_0C;
            } else {
                t = 0;
            }
            if (t == 0) {
                unk_04->v1(unk_08, unk_0C, unk_00);
                func_089BAC08(unk_08, unk_00);
            }
        }
    }
};

typedef struct N_089B9590 {
    struct N_089B9590 *unk_00;
    struct N_089B9590 *unk_04;
    E_089B9590 unk_08;
} N_089B9590;

struct X {};

struct It_089B9590 {
    N_089B9590 *unk_00;
    int eq(N_089B9590 *o) const { return unk_00 == o; }
    bool ne(N_089B9590 *o, const X &) const { return !(bool)eq(o); }
};

typedef struct L_089B9590 L_089B9590;

void func_089B926C(s32 *, void *);
void func_089B91C0(L_089B9590 *, N_089B9590 *, E_089B9590 *);
void func_089BAC54(E_089B9590 *);

struct L_089B9590 {
    u8 pad_00[8];
    N_089B9590 *unk_08;
    s32 unk_0C;
    void push_back(E_089B9590 &e) {
        struct { u8 pad_00[4]; It_089B9590 unk_00; u8 pad_04[4]; } t;
        func_089B926C((s32 *)&t.unk_00, this);
        func_089B91C0(this, t.unk_00.unk_00, &e);
    }
};

typedef struct S_089B9590 {
    u8 pad_00[0x2F4C];
    N_089B9590 *unk_2F4C;
    N_089B9590 *unk_2F50;
    N_089B9590 *unk_2F54;
    s32 unk_2F58;
    u8 pad_2F5C[0x3270 - 0x2F5C];
    L_089B9590 unk_3270;
} S_089B9590;

static inline int eq_089B9590(N_089B9590 *a, N_089B9590 *o) { return a == o; }
static inline bool ne_089B9590(N_089B9590 *a, N_089B9590 *o, const X &) { return !(bool)eq_089B9590(a, o); }

void func_089B9590(S_089B9590 *arg0) {
    It_089B9590 end;
    N_089B9590 *it;
    N_089B9590 *n;
    N_089B9590 *next;
    N_089B9590 *pos;
    N_089B9590 *last;
    N_089B9590 *tmp;

    it = arg0->unk_2F4C;
    end.unk_00 = (N_089B9590 *)&arg0->unk_2F4C;
    while (ne_089B9590(it, end.unk_00, X())) {
        E_089B9590 e;
        E_089B9590 &v = it->unk_08;
        {
            volatile u32 *d = (volatile u32 *)&e;
            u32 *s = (u32 *)&v;
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            d[3] = s[3];
        }
        e.addref();
        func_089BAF1C(e.unk_08);
        n = it;
        next = n->unk_00;
        arg0->unk_2F58--;
        func_089BAC54(&v);
        pos = arg0->unk_2F54;
        last = n->unk_00;
        n->unk_04->unk_00 = last;
        tmp = last->unk_04;
        last->unk_04 = n->unk_04;
        n->unk_04 = pos->unk_04;
        pos->unk_04->unk_00 = n;
        pos->unk_04 = tmp;
        tmp->unk_00 = pos;
        it = next;
        arg0->unk_3270.push_back(e);
        e.release();
    }
}

}
