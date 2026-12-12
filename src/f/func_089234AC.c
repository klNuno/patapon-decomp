#include "common.h"

typedef struct {
    u8 unk_00[0x18];
} B_089234AC;

typedef struct {
    s32 unk_00;
    f32 unk_04;
    s32 unk_08;
    f32 unk_0C;
    B_089234AC unk_10;
} P_089234AC;

typedef struct E_089234AC {
    struct E_089234AC *unk_00;
    struct E_089234AC *unk_04;
    P_089234AC unk_08;
} E_089234AC;

typedef union {
    E_089234AC *unk_00;
    f32 f;
} I_089234AC;

typedef struct {
    u8 pad_00[0x624];
    E_089234AC *unk_624;
    E_089234AC *unk_628;
    E_089234AC *unk_62C;
    u32 unk_630;
} S_089234AC;

extern s32 D_08A026BC[];
extern B_089234AC D_08A026CC[];

u32 func_089234A4(void);

static inline I_089234AC end_089234AC(S_089234AC *s) {
    I_089234AC r;
    r.unk_00 = (E_089234AC *)&s->unk_624;
    return r;
}

void func_089234AC(S_089234AC *arg0, s32 arg1, f32 arg2, f32 arg3) {
    P_089234AC p;
    I_089234AC it;
    I_089234AC pos;
    struct { E_089234AC *unk_00; } nn;
    E_089234AC *prev;
    P_089234AC *d;

    p.unk_04 = arg3;
    p.unk_08 = arg1;
    p.unk_0C = arg2;
    if (arg0->unk_630 < func_089234A4()) {
        it.unk_00 = (E_089234AC *)&arg0->unk_624;
        pos = it;
        nn.unk_00 = arg0->unk_62C->unk_00;
        if (nn.unk_00 != arg0->unk_62C) {
            if (nn.unk_00->unk_00 != NULL) {
                nn.unk_00->unk_00->unk_04 = nn.unk_00->unk_04;
            }
            if (nn.unk_00->unk_04 != NULL) {
                nn.unk_00->unk_04->unk_00 = nn.unk_00->unk_00;
            }
            nn.unk_00->unk_00 = NULL;
            nn.unk_00->unk_04 = NULL;
        } else {
            nn.unk_00 = NULL;
        }
        prev = pos.unk_00->unk_04;
        arg0->unk_630++;
        prev->unk_00 = nn.unk_00;
        pos.unk_00->unk_04 = nn.unk_00;
        nn.unk_00->unk_00 = pos.unk_00;
        nn.unk_00->unk_04 = prev;
        d = &nn.unk_00->unk_08;
        if (d != NULL) {
            p.unk_10 = D_08A026CC[0];
            p.unk_00 = D_08A026BC[0];
            *d = p;
        }
    }
}
