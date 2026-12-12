#include "common.h"

extern "C" {

struct N_0886AFF0 {
    N_0886AFF0 *unk_00;
    N_0886AFF0 *unk_04;
    u8 unk_08[4];
};

struct L_0886AFF0 {
    N_0886AFF0 *unk_00;
    N_0886AFF0 *unk_04;
    N_0886AFF0 *unk_08;
    s32 unk_0C;
};

struct It_0886AFF0 {
    N_0886AFF0 *unk_00;
};

inline s32 eq_0886AFF0(It_0886AFF0 a, It_0886AFF0 b) { return a.unk_00 == b.unk_00; }
inline bool ne_0886AFF0(It_0886AFF0 a, It_0886AFF0 b) { return !(bool)eq_0886AFF0(a, b); }

struct E_0886AFF0 {};
inline It_0886AFF0 func_0886AFF0_1(It_0886AFF0 i, const E_0886AFF0 &, const E_0886AFF0 &, const E_0886AFF0 &) { return i; }

void func_0886E474(void *);

It_0886AFF0 func_0886AFF0(L_0886AFF0 *arg1, It_0886AFF0 arg2, It_0886AFF0 arg3) {
    N_0886AFF0 *f;
    N_0886AFF0 *q;
    s32 n;

    if (arg2.unk_00 == arg3.unk_00) {
        return func_0886AFF0_1(arg3, E_0886AFF0(), E_0886AFF0(), E_0886AFF0());
    }
    n = 0;
    {
        It_0886AFF0 i;
        It_0886AFF0 e;
        i.unk_00 = arg1->unk_00;
        e.unk_00 = (N_0886AFF0 *)arg1;
        for (; ne_0886AFF0(i, e); i.unk_00 = i.unk_00->unk_00) {
            n++;
        }
    }
    arg1->unk_0C -= n;
    {
        It_0886AFF0 i;
        i = arg2;
        for (; ne_0886AFF0(i, arg3); i.unk_00 = i.unk_00->unk_00) {
            func_0886E474(i.unk_00->unk_08);
        }
    }
    f = arg1->unk_08;
    arg2.unk_00->unk_04->unk_00 = arg3.unk_00;
    q = arg3.unk_00->unk_04;
    arg3.unk_00->unk_04 = arg2.unk_00->unk_04;
    arg2.unk_00->unk_04 = f->unk_04;
    f->unk_04->unk_00 = arg2.unk_00;
    f->unk_04 = q;
    q->unk_00 = f;
    return arg3;
}

}
