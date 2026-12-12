#include "list_088E2D3C.h"

extern "C" {

typedef struct S088CE0C0 {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[0x18];
    s32 unk_20;
} S088CE0C0;

typedef struct N_088E2D3C {
    struct N_088E2D3C *unk_00;
    struct N_088E2D3C *unk_04;
    struct N_088E2D3C *unk_08;
    S088CE0C0 *unk_0C;
    u8 pad_10[0x10];
    SP_088E2D3C unk_20;
} N_088E2D3C;

struct T_088E2D3C {
    u8 pad_00[0x14];
    S088CE0C0 unk_14;
    u8 pad_38[0x4];
    S088CE0C0 unk_3C;
};

void func_088802D0(s32 *, S088CE0C0 *, s32);
void func_088804B4(s32 *, S088CE0C0 *);

inline s32 func_088E2D3C_link(S088CE0C0 *l, N_088E2D3C *n) {
    s32 r;

    if ((N_088E2D3C *)l->unk_00 != (N_088E2D3C *)l) {
        n->unk_00 = (N_088E2D3C *)l->unk_00;
        ((N_088E2D3C *)l->unk_00)->unk_04 = n;
        l->unk_00 = (s32)n;
        r = 1;
    } else {
        l->unk_00 = (s32)n;
        l->unk_04 = (s32)n;
        n->unk_00 = (N_088E2D3C *)l;
        r = 1;
    }
    n->unk_04 = (N_088E2D3C *)l;
    return r;
}

void func_088E2D3C(SP_088E2D3C *out, T_088E2D3C *arg1) {
    s32 sp1C;
    s32 sp18;
    N_088E2D3C *n;

    n = ((N_088E2D3C *)arg1->unk_3C.unk_04)->unk_08;
    func_088804B4(&sp18, &arg1->unk_3C);
    func_088802D0(&sp1C, &arg1->unk_3C, sp18);
    if ((N_088E2D3C *)&arg1->unk_14 != n) {
        if (func_088E2D3C_link(&arg1->unk_14, n)) {
            n->unk_0C = &arg1->unk_14;
            arg1->unk_14.unk_20++;
        }
    }
    n->unk_20.unk_08->unk_2C();
    out->copy(n->unk_20);
}

}
