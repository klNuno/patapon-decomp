#include "common.h"

extern "C" {

struct E {};

struct N_08861068 {
    N_08861068 *unk_00;
    N_08861068 *unk_04;
    u8 unk_08[4];
};

struct I_08861068 {
    N_08861068 *unk_00;
    s32 eq(const I_08861068 &o) const { return unk_00 == o.unk_00; }
    bool operator!=(const I_08861068 &o) const { return !(bool)eq(o); }
};

struct L_08861068 {
    N_08861068 *unk_00;
    N_08861068 *unk_04;
    N_08861068 *unk_08;
    s32 unk_0C;
    I_08861068 begin(const E &, const E &) { I_08861068 i; i.unk_00 = unk_00; return i; }
    I_08861068 end(const E &, const E &) { I_08861068 i; i.unk_00 = (N_08861068 *)this; return i; }
};

void func_0886499C(void *);

I_08861068 func_08861068(L_08861068 *arg0, I_08861068 first, I_08861068 last) {
    I_08861068 it;
    N_08861068 *fl;
    N_08861068 *lp;
    s32 n;

    if (first.unk_00 == last.unk_00) {
        return last;
    }
    n = 0;
    for (it = arg0->begin(E(), E()); it != arg0->end(E(), E()); it.unk_00 = it.unk_00->unk_00) {
        n++;
    }
    arg0->unk_0C -= n;
    for (it = first; it != last; it.unk_00 = it.unk_00->unk_00) {
        func_0886499C(it.unk_00->unk_08);
    }
    fl = arg0->unk_08;
    first.unk_00->unk_04->unk_00 = last.unk_00;
    lp = last.unk_00->unk_04;
    last.unk_00->unk_04 = first.unk_00->unk_04;
    first.unk_00->unk_04 = fl->unk_04;
    fl->unk_04->unk_00 = first.unk_00;
    fl->unk_04 = lp;
    lp->unk_00 = fl;
    return last;
}

}
