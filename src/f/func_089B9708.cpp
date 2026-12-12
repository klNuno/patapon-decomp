#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x50];
    u8 unk_50[1];
} X_089B9708;

typedef struct {
    X_089B9708 **unk_00;
    s32 unk_04;
} P_089B9708;

typedef struct {
    u8 pad_00[0x1C];
    P_089B9708 unk_1C;
} S_089B9708;

typedef struct {
    u8 pad_00[0x4];
    S_089B9708 unk_04;
} E_089B9708;

struct V_089B9708 {
    E_089B9708 *unk_00;
    u32 unk_04;
    E_089B9708 &at(s32 i) { return unk_00[i]; }
};

typedef struct {
    u8 pad_00[0xFB0];
    V_089B9708 unk_FB0;
} M_089B9708;

typedef struct {
    u8 pad_00[0x14A8];
    M_089B9708 unk_14A8;
} G_089B9708;

typedef struct {
    u8 pad_00[0x404];
    u32 *unk_404;
    s32 unk_408;
} L_089B9708;

typedef struct {
    u8 pad_00[0x1064];
    s32 unk_1064;
    u8 pad_1068[0x4];
    u32 unk_106C;
} T_089B9708;

extern G_089B9708 *D_08AD1F14[];
s32 func_08998080(s32, s32);
s32 func_0899A91C(s32);
s32 func_0893D94C(void *, void *);

void func_089B9708(T_089B9708 *arg0, L_089B9708 *arg1) {
    u32 *v;
    u32 **d;
    s32 *n;
    G_089B9708 *g;
    M_089B9708 *m;
    V_089B9708 *vec;
    u32 i;
    u32 j;
    S_089B9708 *s;
    P_089B9708 *sp;
    X_089B9708 **x;
    s32 found;
    u32 *p;

    v = arg1->unk_404;
    d = &arg1->unk_404;
    if ((u32)v != (u32)(v + arg1->unk_408)) {
        n = &arg1->unk_408;
        do {
            v++;
        } while (v != *d + *n);
    }
    arg1->unk_408 = 0;
    g = D_08AD1F14[0] != NULL ? D_08AD1F14[0] : NULL;
    m = &g->unk_14A8;
    if (m->unk_FB0.unk_04 != 0) {
        i = 0;
        if (i < m->unk_FB0.unk_04) {
            vec = &m->unk_FB0;
            do {
                s = &vec->at(i).unk_04;
                if (s->unk_1C.unk_04 != 0) {
                    sp = &s->unk_1C;
                    found = 0;
                    for (j = 0; j < 3; j++) {
                        if (j != arg0->unk_106C) {
                            x = sp->unk_00;
                            if (func_0893D94C((*x)->unk_50, (void *)func_0899A91C(func_08998080(arg0->unk_1064, j))) == 0) {
                                found = 1;
                                break;
                            }
                        }
                    }
                    if (!found) {
                        p = &arg1->unk_404[arg1->unk_408];
                        if (p != NULL) {
                            *p = i;
                        }
                        arg1->unk_408++;
                    }
                }
                i++;
            } while (i < m->unk_FB0.unk_04);
        }
    }
}

}
