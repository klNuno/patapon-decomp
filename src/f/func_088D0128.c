#include "common.h"

typedef struct {
    f32 unk_00, unk_04, unk_08;
} V;

typedef struct {
    f32 unk_00;
    f32 unk_04;
} W;

typedef struct {
    s32 unk_00;
    f32 unk_04;
    f32 unk_08;
    s32 unk_0C;
} E_088CDCF4;

typedef struct {
    f32 unk_00, unk_04, unk_08, unk_0C;
    u32 unk_10;
    u8 pad_14[0xC];
} E;

typedef struct {
    u8 unk_00[0x40];
    f32 unk_40;
    s32 unk_44, unk_48;
    u8 pad_4C[4];
} F;

typedef struct S {
    s32 unk_00, unk_04;
    struct S *unk_08;
    s32 unk_0C;
    u8 pad_10[0xC];
    u8 *unk_1C;
    u8 unk_20;
    u8 pad_21[7];
    s32 unk_28, unk_2C, unk_30, unk_34, unk_38, unk_3C, unk_40;
    u8 pad_44[0xC];
    u8 unk_50[0x60];
    E unk_B0[120];
    F unk_FB0[30];
    u8 pad_1910[4];
    struct S *unk_1914;
    V unk_1918;
    u8 unk_1924;
    u8 pad_1925[3];
    s32 unk_1928, unk_192C, unk_1930, unk_1934;
} S;

extern f32 D_089E0718[];
extern f32 D_089E071C[];
extern f32 D_089FB920[];
extern f32 D_089FB928[];
extern u8 D_08A4535C[];

f32 func_0881A1E0(f32);
void func_08855354(char *);
void *func_088CDC5C(void *, s32);
E_088CDCF4 *func_088CDCF4(void *, s32);
void func_088CDD40(void *, W *, u32, u32);
void func_088CDFB0(void *, s32, s32);
void func_088CDFBC(void *, s32);

S *func_088D0128(S *arg0, s32 arg1) {
    V temp;
    struct { W unk_00; u8 pad_08[4]; } w;
    f32 f, g, len;
    u32 i0;
    s32 k, i, off1, j, off0;
    S *e;
    f32 *p;

    arg0->unk_1C = D_08A4535C;
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = NULL;
    arg0->unk_0C = 0;
    arg0->unk_20 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2C = 0;
    arg0->unk_30 = 0;
    arg0->unk_34 = 0;
    arg0->unk_38 = 0;
    arg0->unk_3C = 0;
    arg0->unk_40 = 0;
    func_088CDC5C(arg0->unk_50, arg1);
    temp.unk_00 = D_089FB920[0];
    temp.unk_04 = D_089FB920[1];
    temp.unk_08 = D_089FB928[0];
    arg0->unk_1914 = arg0;
    arg0->unk_1918 = temp;
    arg0->unk_1924 = 0;
    arg0->unk_1928 = 0;
    arg0->unk_192C = 0;
    arg0->unk_1930 = 0;
    arg0->unk_1934 = 0;
    arg0->unk_08 = arg0;
    w.unk_00.unk_00 = 0.0f;
    w.unk_00.unk_04 = D_089E071C[0];
    func_088CDD40(arg0->unk_50, &w.unk_00, 30, 4);
    func_088CDFB0(arg0->unk_50, 16, 16);
    func_088CDFBC(arg0->unk_50, -1);
    len = D_089E0718[0];
    i0 = 0;
    off0 = 0;
    f = len / 30.0f;
    do {
        S *t;
        func_08855354((char *)((u8 *)arg0 + (u32)off0) + 0xFB0);
        t = (S *)((u32)arg0 + off0);
        t->unk_FB0[0].unk_40 = (f32)i0 * f;
        t->unk_FB0[0].unk_44 = 0;
        t->unk_FB0[0].unk_48 = -1;
        ++i0;
        off0 += sizeof(F);
    } while (i0 < 30);

    k = 0;
    j = 0;
    off1 = 0;
    do {
        f32 q = (f32)(s32)j;
        f32 d = D_089E071C[0];
        f = func_0881A1E0(3.141592741f * (q * d / 3.0f - 0.5f * d) / d);
        i = 0;
        do {
            f32 q = (f32)(s32)i;
            f32 d = D_089E0718[0];
            g = func_0881A1E0(3.141592741f * (q * d / 29.0f) / d);
            e = (S *)((u32)arg0 + off1);
            e->unk_B0[0].unk_00 = func_088CDCF4(arg0->unk_50, k)->unk_04;
            p = &e->unk_B0[0].unk_04;
            *p = func_088CDCF4(arg0->unk_50, k)->unk_08;
            *p = D_089E071C[0] * (g * f);
            e->unk_B0[0].unk_08 = 0.0f;
            e->unk_B0[0].unk_0C = 1.0f;
            e->unk_B0[0].unk_10 = i;
            off1 += sizeof(E);
            ++i;
            ++k;
        } while ((u32)i < 30);
        ++j;
    } while ((u32)j < 4);
    return arg0;
}
