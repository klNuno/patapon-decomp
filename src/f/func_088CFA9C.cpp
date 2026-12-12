#include "common.h"

extern "C" {

class O_088CFA9C {
public:
    u8 pad_00[0x30];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(s32);
};

class A_088CFA9C {
public:
    virtual void v0();
    virtual void v1(O_088CFA9C *, s32 *, s32);
};

struct S;
void func_088BBD9C(O_088CFA9C *, S *);

struct C_088CFA9C {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
    s32 release() {
        --**(s32 **)&unk_00;
        return get();
    }
};

struct P_088CFA9C {
    O_088CFA9C *unk_00;
    C_088CFA9C unk_04;
};

struct SP_088CFA9C {
    s32 unk_00;
    A_088CFA9C *unk_04;
    P_088CFA9C unk_08;
    SP_088CFA9C(const SP_088CFA9C &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P_088CFA9C *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P_088CFA9C *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --*s->unk_04.unk_00;
            if (unk_08.unk_04.get() == 0) {
                unk_04->v1(s->unk_00, unk_08.unk_04.unk_00, unk_00);
                func_088BBD9C(s->unk_00, (S *)unk_00);
            }
        }
    }
};

struct W_088CFA9C {
    u8 pad_00[0x10];
    SP_088CFA9C unk_10;
    W_088CFA9C(const SP_088CFA9C &arg0) : unk_10(arg0) {}
};

struct N_088CFA9C {
    N_088CFA9C *unk_00;
    N_088CFA9C *unk_04;
    SP_088CFA9C unk_08;
    int eq(N_088CFA9C *o) { return this == o; }
    bool ne(N_088CFA9C *o) { return !(bool)eq(o); }
};

struct It_088CFA9C {
    N_088CFA9C *unk_00;
    int eq(N_088CFA9C *o) { return unk_00 == o; }
    bool ne(N_088CFA9C *o) { return !(bool)eq(o); }
};

typedef struct {
    s32 unk_00, unk_04, unk_08, unk_0C;
    s32 unk_10;
    u8 pad_14[4];
    f32 unk_18[2];
    s32 unk_20;
} T;

T *func_088CFE48(s32, u32);

typedef struct {
    u8 pad_00[0x314];
    N_088CFA9C unk_314;
    u8 pad_32C[0x58];
    s32 unk_384;
} T_088CFA9C;

void func_088CFA9C(T_088CFA9C *arg0, s32 arg1, s32 arg2) {
    T *r;
    It_088CFA9C it;
    It_088CFA9C end;

    r = func_088CFE48((s32)arg0, arg2);
    r->unk_0C = arg1;
    if (r->unk_20 & 2) {
        arg0->unk_384 = arg1;
        it.unk_00 = arg0->unk_314.unk_00;
        end.unk_00 = &arg0->unk_314;
        if (it.unk_00->ne(end.unk_00)) {
            do {
                W_088CFA9C sp(it.unk_00->unk_08);
                sp.unk_10.unk_08.unk_00->v6(r->unk_0C);
                sp.unk_10.fin();
                it.unk_00 = it.unk_00->unk_00;
            } while (it.unk_00->ne(end.unk_00));
        }
    }
}

}
