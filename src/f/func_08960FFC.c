#include "common.h"

typedef struct N_08960FFC {
    s32 unk_00;
    struct N_08960FFC *unk_04;
    struct T_08960FFC *unk_08;
} N_08960FFC;

typedef struct T_08960FFC {
    u8 pad_00[0xE8];
    s32 unk_E8;
} T_08960FFC;

typedef struct {
    s32 unk_00;
    N_08960FFC *unk_04;
    T_08960FFC *unk_08;
    u8 pad_0C[0x14];
    s32 unk_20;
} L_08960FFC;

typedef struct {
    u8 pad_00[0x24];
    L_08960FFC unk_24;
} H_08960FFC;

extern s32 D_08A04DC0[];
extern s32 D_08A04DD0[];
void *func_0896CE18(void *, s32, s32, s32);

static inline s32 eq(N_08960FFC *n, L_08960FFC *l, T_08960FFC *temp) {
    s32 f1 = 0;
    s32 f0 = 0;
    if (n->unk_08 == temp && n->unk_04 == *(N_08960FFC *volatile *)&l->unk_04) {
        f0 = 1;
    }
    if (f0) {
        if (n->unk_00 == *(volatile s32 *)&l->unk_00) {
            f1 = 1;
        }
    }
    return f1;
}

s32 func_08960FFC(s32 arg0, void *arg1) {
    void *h1;
    H_08960FFC *h2;
    L_08960FFC *l;
    s32 i;
    struct { N_08960FFC *unk_00; } temp;
    T_08960FFC *temp2;
    T_08960FFC *temp3;

    h1 = func_0896CE18(arg1, D_08A04DC0[0], 0, 1);
    if (h1 == NULL) {
        return 0;
    }
    h2 = func_0896CE18(h1, D_08A04DD0[0], 0, 1);
    if (h2 == NULL) {
        return 0;
    }
    l = &h2->unk_24;
    if (l == NULL) {
        return 0;
    }
    if (l->unk_20 == 0) {
        return 0;
    }
    if (h1 == NULL) {
        return 0;
    }
    temp.unk_00 = l->unk_04;
    temp3 = l->unk_08;
    i = 0;
    while (((u32)(eq(temp.unk_00, l, temp3) != 0) ^ 1U) != 0) {
        if (i == 0) {
            break;
        }
        if (temp.unk_00 != NULL) {
            temp.unk_00 = temp.unk_00->unk_04;
        }
        i++;
    }
    temp2 = *(T_08960FFC *volatile *)&temp.unk_00->unk_08;
    if (temp2 == NULL) {
        return 0;
    }
    if (temp2->unk_E8 != 0) {
        return temp2->unk_E8;
    }
    return 0;
}
