#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} L_0893CEA8;

typedef struct {
    f32 unk_00;
    f32 unk_04;
} V;

typedef struct {
    u8 pad_00[0x40];
} M;

typedef struct {
    s32 unk_00;
    f32 unk_04;
} E;

typedef struct {
    u8 pad_00[0x1510];
    u8 unk_1510[0x110];
    u8 unk_1620[0x1DD0];
    u8 unk_33F0[0x20];
    u8 unk_3410[0x17864];
    s32 unk_1AC74;
    s32 unk_1AC78;
    u8 unk_1AC7C;
    u8 pad_1AC7D[3];
    s32 unk_1AC80;
} T;

extern const s32 D_089E941C[];
extern E D_089E9420[];
extern const V D_08A03F90[];
extern const V D_08A03F98[];
extern const V D_08A03FA0[];
extern const V D_08A03FA8[];
extern const V D_08A03FB0[];
extern const f32 D_08A03FB8[];
extern const f32 D_08A03FBC[];
extern char D_08A03FC0[];
extern char D_08A03FD0[];
extern char D_08A03FD4[];
extern char D_08A03FDC[];
extern char D_08A03FE4[];
extern char D_08A03FF0[];
extern char D_08A04000[];
extern char D_08A04018[];
extern char D_08A0402C[];

void func_08814C0C(s32);
void func_08815A6C(void);
void func_08855354(char *);
void func_08858F88(void *, s32, s32, const char *, ...);
void func_08864A30(L_0893CEA8 *);
void func_08864A68(L_0893CEA8 *, s32);
void func_088651A4(void *, M *, void *, s32, s32);
void func_0886575C(s32, s32, s32);
s32 func_08865870(void);
s32 func_08866534(s32);
const char *func_08866548(s32, u32);
void func_089494D8(void *, s32, s32, void *);
void func_0894A960(void *);
void func_0895A064(void *);
s32 func_0895A2A8(char *);
f32 func_0895A2B4(char *);
s32 func_0895A2D4(void *);
s32 func_0895A304(char *);
u64 func_089AB994(f32);

void func_08948B0C(T *arg0) {
    L_0893CEA8 temp0;
    V temp1[4];
    struct { f32 unk_00[4]; u8 pad_10[8]; } temp2;
    M temp3;
    f32 x;
    u32 i;
    s32 a, b;
    u32 j;
    s32 n;
    s32 m;
    const char *p;

    func_0894A960(arg0->unk_33F0);
    func_08864A30(&temp0);
    temp1[0] = D_08A03F90[0];
    temp1[1] = D_08A03F98[0];
    temp1[2] = D_08A03FA0[0];
    temp1[3] = D_08A03FA8[0];
    x = D_089E9420[0].unk_04;
    temp1[1].unk_00 = *(volatile f32 *)&D_089E9420[0].unk_04;
    temp1[3].unk_00 = temp1[1].unk_00;
    temp2.unk_00[0] = D_08A03FB0[0].unk_00;
    temp2.unk_00[1] = D_08A03FB0[0].unk_04;
    temp2.unk_00[2] = D_08A03FB8[0];
    temp2.unk_00[3] = D_08A03FBC[0];
    func_0886575C(0, 1, 1);
    func_08815A6C();
    func_08814C0C(9);
    func_08855354((char *)&temp3);
    i = 0;
    do {
        func_088651A4(temp1, &temp3, &temp2, 0, 1);
        ++i;
        temp1[0].unk_00 += x;
        temp1[2].unk_00 += x;
    } while (i < 8U);
    func_08865870();
    func_08864A68(&temp0, -1);
    func_0895A064(arg0->unk_1620);
    func_089494D8(arg0->unk_3410, 5, 1, D_08A03FC0);
    if (func_0895A2A8((char *)arg0->unk_1620) != 0) {
        n = *(volatile s32 *)&D_089E9420[0].unk_00;
        a = *(volatile s32 *)&D_089E941C[0];
        m = *(volatile s32 *)&arg0->unk_1AC74;
        func_08858F88(arg0->unk_1510, a - 1, n + m, D_08A03FD0);
        p = arg0->unk_1AC7C != 0 ? D_08A03FD4 : D_08A03FDC;
        b = D_089E9420[0].unk_00;
        func_08858F88(arg0->unk_1510, a, b, p);
        func_08858F88(arg0->unk_1510, a, b + 1, D_08A03FE4, func_089AB994(func_0895A2B4((char *)arg0->unk_1620)));
        func_08858F88(arg0->unk_1510, a, b + 2, D_08A03FF0);
        func_08858F88(arg0->unk_1510, a, b + 3, D_08A04000, func_0895A304((char *)arg0->unk_1620));
        func_08858F88(arg0->unk_1510, a, b + 4, D_08A04018);
    }
    if (arg0->unk_1AC80 == 4) {
        j = D_089E9420[0].unk_00;
        a = D_089E941C[0];
        func_08858F88(arg0->unk_1510, a, j + 5, D_08A0402C);
        b = a + 1;
        a = j + 6;
        func_08858F88(arg0->unk_1510, b - 1, a + arg0->unk_1AC78, D_08A03FD0);
        j = 0;
        if (func_08866534(func_0895A2D4(arg0->unk_1620)) != 0) {
            do {
                func_08858F88(arg0->unk_1510, b, a, func_08866548(func_0895A2D4(arg0->unk_1620), j));
                ++a;
                ++j;
            } while (j < (u32)func_08866534(func_0895A2D4(arg0->unk_1620)));
        }
    }
}
