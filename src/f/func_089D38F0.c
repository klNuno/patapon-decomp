#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} L_089D38F0;

typedef struct {
    f32 unk_00[4][4];
} M;

typedef struct {
    u8 pad_00[0x121E0];
    u8 unk_121E0;
    u8 pad_121E1[3];
    f32 unk_121E4;
    f32 unk_121E8;
    u8 pad_121EC[0x10];
    u8 unk_121FC;
    u8 pad_121FD[3];
    f32 unk_12200;
    f32 unk_12204;
    u8 pad_12208[4];
    f32 unk_1220C;
} T;

extern f32 D_08A09F68[];
extern f32 D_08A09F70[];
extern f32 D_08A09F78[];
extern f32 D_08A09F80[];

void func_08814C0C(s32);
void func_08855354(char *);
L_089D38F0 *func_08864A30(L_089D38F0 *);
L_089D38F0 *func_08864A68(L_089D38F0 *, s16);
void func_088651A4(void *, M *, void *, s32, s32);
void func_0886575C(s32, s32, s32);
void func_08865870(void);

void func_089D38F0(T *arg0) {
    L_089D38F0 a;
    struct { u8 pad_00[4]; f32 unk_04[8]; } b;
    union { f32 f; u32 u; } c, d;
    struct {
        u8 pad_00[0xC];
        volatile f32 unk_0C;
        u8 pad_10[0xC];
    } e;
    M f;
    u8 *p;
    u32 *q;
    s32 i;
    u32 n;
    f32 x, y;

    func_08864A30(&a);
    b.unk_04[0] = D_08A09F68[0];
    b.unk_04[1] = D_08A09F68[1];
    b.unk_04[2] = D_08A09F70[0];
    b.unk_04[3] = D_08A09F70[1];
    b.unk_04[4] = D_08A09F78[0];
    b.unk_04[5] = D_08A09F78[1];
    b.unk_04[6] = D_08A09F80[0];
    b.unk_04[7] = D_08A09F80[1];
    p = (u8 *)(u32)&e;
    i = 0x10;
    if (p != NULL) {
        do {
            *p++ = 0;
        } while (--i);
    }
    e.unk_0C = arg0->unk_1220C;
    if (arg0->unk_121E0 == 1) {
        x = arg0->unk_121E8;
        q = (u32 *)&c;
        c.f = x;
        n = c.u;
        n = (n << 1) >> 1;
        c.u = n;
        if (*(volatile f32 *)q <= 0.0001f) {
            y = 1.0f;
        } else {
            y = arg0->unk_121E4 / x;
        }
        y = 1.0f - y;
        e.unk_0C = 0.8f * y;
    } else if (arg0->unk_121FC == 1) {
        x = arg0->unk_12204;
        q = (u32 *)&d;
        d.f = x;
        n = d.u;
        n = (n << 1) >> 1;
        d.u = n;
        if (*(volatile f32 *)q <= 0.0001f) {
            y = 1.0f;
        } else {
            y = arg0->unk_12200 / x;
        }
        e.unk_0C = 0.8f * y;
    }
    y = e.unk_0C;
    arg0->unk_1220C = y;
    if (y > 0.0f) {
        func_0886575C(0, 1, 1);
        func_08814C0C(9);
        func_08855354((char *)&f);
        func_088651A4(b.unk_04, &f, &e, 0, 1);
        func_08865870();
    }
    func_08864A68(&a, -1);
}
