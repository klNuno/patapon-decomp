#include "common.h"

extern "C" {

class O_088CF75C {
public:
    u8 pad_00[0x30];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(f32 *);
};

class A_088CF75C {
public:
    virtual void v0();
    virtual void v1(O_088CF75C *, s32 *, s32);
};

struct S;
void func_088BBD9C(O_088CF75C *, S *);

struct C_088CF75C {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
};

struct P_088CF75C {
    O_088CF75C *unk_00;
    C_088CF75C unk_04;
};

struct SP_088CF75C {
    s32 unk_00;
    A_088CF75C *unk_04;
    P_088CF75C unk_08;
    SP_088CF75C(const SP_088CF75C &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P_088CF75C *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P_088CF75C *s;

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

struct W_088CF75C {
    u8 pad_00[0x10];
    SP_088CF75C unk_10;
    W_088CF75C(const SP_088CF75C &arg0) : unk_10(arg0) {}
};

struct N_088CF75C {
    N_088CF75C *unk_00;
    N_088CF75C *unk_04;
    SP_088CF75C unk_08;
    int eq(N_088CF75C *o) { return this == o; }
    bool ne(N_088CF75C *o) { return !(bool)eq(o); }
};

struct It_088CF75C {
    N_088CF75C *unk_00;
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
    N_088CF75C unk_314;
    u8 pad_32C[0x64];
    f32 unk_390[2];
} T_088CF75C;

void func_0885429C(f32 *, f32 *);

static inline void set(T *r, f32 *arg1) {
    f32 v[2];
    func_0885429C(v, arg1);
    r->unk_18[0] = v[0];
    r->unk_18[1] = v[1];
}

void func_088CF75C(T_088CF75C *arg0, f32 *arg1, s32 arg2) {
    T *r;
    It_088CF75C it;
    It_088CF75C end;

    r = func_088CFE48((s32)arg0, arg2);
    set(r, arg1);
    if (r->unk_20 & 4) {
        arg0->unk_390[0] = r->unk_18[0];
        arg0->unk_390[1] = r->unk_18[1];
        it.unk_00 = arg0->unk_314.unk_00;
        end.unk_00 = &arg0->unk_314;
        if (it.unk_00->ne(end.unk_00)) {
            do {
                W_088CF75C sp(it.unk_00->unk_08);
                sp.unk_10.unk_08.unk_00->v3(r->unk_18);
                sp.unk_10.fin();
                it.unk_00 = it.unk_00->unk_00;
            } while (it.unk_00->ne(end.unk_00));
        }
    }
}

}
