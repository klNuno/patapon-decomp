#include "common.h"

extern "C" {

class O_088D22C0;

class A_088D22C0 {
public:
    virtual void v0();
    virtual void v1(O_088D22C0 *, s32 *, s32);
};

struct S;
void func_088D28F8(O_088D22C0 *, S *);

struct C_088D22C0 {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
};

struct P_088D22C0 {
    O_088D22C0 *unk_00;
    C_088D22C0 unk_04;
};

struct SP_088D22C0 {
    s32 unk_00;
    A_088D22C0 *unk_04;
    P_088D22C0 unk_08;
    SP_088D22C0(const SP_088D22C0 &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P_088D22C0 *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P_088D22C0 *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --*s->unk_04.unk_00;
            if (unk_08.unk_04.get() == 0) {
                unk_04->v1(s->unk_00, unk_08.unk_04.unk_00, unk_00);
                func_088D28F8(s->unk_00, (S *)unk_00);
            }
        }
    }
};

struct W_088D22C0 {
    u8 pad_00[0x8];
    SP_088D22C0 unk_08;
    W_088D22C0(const SP_088D22C0 &arg0) : unk_08(arg0) {}
};

struct N_088D22C0 {
    N_088D22C0 *unk_00;
    N_088D22C0 *unk_04;
    SP_088D22C0 unk_08;
    int eq(N_088D22C0 *o) { return this == o; }
    bool ne(N_088D22C0 *o) { return !(bool)eq(o); }
};

struct It_088D22C0 {
    N_088D22C0 *unk_00;
};

typedef struct {
    u8 pad_00[0x198];
    N_088D22C0 *unk_198;
    u8 pad_19C[0xC];
    void *unk_1A8;
} T_088D22C0;

void func_088825A4(void *, O_088D22C0 *);
void func_088D2050(It_088D22C0 *, void *);
void func_088D2048(It_088D22C0 *, void *);
// The first argument receives the returned iterator.
void func_088D20D0(It_088D22C0 *, void *, It_088D22C0, It_088D22C0);

void func_088D22C0(T_088D22C0 *arg0) {
    It_088D22C0 it;
    It_088D22C0 end;

    it.unk_00 = arg0->unk_198;
    end.unk_00 = (N_088D22C0 *)&arg0->unk_198;
    if (it.unk_00->ne(end.unk_00)) {
        do {
            W_088D22C0 sp(it.unk_00->unk_08);
            func_088825A4(arg0->unk_1A8, sp.unk_08.unk_08.unk_00);
            sp.unk_08.fin();
            it.unk_00 = it.unk_00->unk_00;
        } while (it.unk_00->ne(end.unk_00));
    }
    struct {
        u8 pad_00[0x14];
        It_088D22C0 b;
        It_088D22C0 a;
        It_088D22C0 result;
    } range;

    func_088D2050(&range.a, &arg0->unk_198);
    func_088D2048(&range.b, &arg0->unk_198);
    func_088D20D0(&range.result, &arg0->unk_198, range.a, range.b);
}

}
