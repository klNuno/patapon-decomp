#include "common.h"

extern "C" {

struct N_089353E0 {
    N_089353E0 *unk_00;
    N_089353E0 *unk_04;
    u8 unk_08[4];
};

struct L_089353E0 {
    N_089353E0 *unk_00;
    N_089353E0 *unk_04;
    N_089353E0 *unk_08;
    s32 unk_0C;
};

struct It_089353E0 {
    N_089353E0 *unk_00;
};

inline s32 eq_089353E0(It_089353E0 a, It_089353E0 b) { return a.unk_00 == b.unk_00; }
inline bool ne_089353E0(It_089353E0 a, It_089353E0 b) { return !(bool)eq_089353E0(a, b); }

void func_08935BF0(void *);

struct E_089353E0 {};

inline It_089353E0 unk_00(It_089353E0 arg0, const E_089353E0 &, const E_089353E0 &, const E_089353E0 &) { return arg0; }

It_089353E0 func_089353E0(L_089353E0 *arg1, It_089353E0 arg2, It_089353E0 arg3) {
    N_089353E0 *f;
    N_089353E0 *q;
    s32 n;

    if (arg2.unk_00 == arg3.unk_00) {
        return unk_00(arg3, E_089353E0(), E_089353E0(), E_089353E0());
    }
    n = 0;
    {
        It_089353E0 i;
        It_089353E0 e;
        i.unk_00 = arg1->unk_00;
        e.unk_00 = (N_089353E0 *)arg1;
        for (; ne_089353E0(i, e); i.unk_00 = i.unk_00->unk_00) {
            n++;
        }
    }
    arg1->unk_0C -= n;
    {
        It_089353E0 i;
        i = arg2;
        for (; ne_089353E0(i, arg3); i.unk_00 = i.unk_00->unk_00) {
            func_08935BF0(i.unk_00->unk_08);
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
