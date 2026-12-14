#include "common.h"

typedef struct {
    u32 unk_00;
    f32 unk_04, unk_08, unk_0C, unk_10, unk_14;
    s32 unk_18;
    u8 pad_1C[4];
} E;

typedef struct {
    u32 unk_00;
    E *unk_04;
} P;

typedef struct {
    u8 pad_00[0x30];
    s32 unk_30;
    u8 pad_34[4];
    P *unk_38;
    u8 pad_3C[4];
    f32 unk_40[2];
    f32 unk_48, unk_4C, unk_50;
    u8 pad_54[4];
    f32 unk_58[5];
    u32 unk_6C, unk_70;
    u8 pad_74[4];
    s32 unk_78, unk_7C;
    u8 unk_80;
    u8 pad_81[7];
    E unk_88;
} S;

void func_08865708(void *, void *);
void func_088D6614(void *, void *);
void func_088D6654(void *);
void func_088D6678(void *);
void *func_088D669C(void *, u8 *);
f32 func_0890CF44(s32, u8 *, f32);

static inline s32 f1(S *s) {
    s32 r = 0;
    if (s->unk_38 != NULL) {
        if (s->unk_80 != 0) {
            r = 1;
        }
    }
    return r;
}

static inline s32 f2(S *s) {
    s32 r = 0;
    if (f1(s)) {
        if (s->unk_38->unk_00 <= s->unk_70) {
            r = 1;
        }
    }
    return r;
}

void func_089127F4(S *arg0, u32 arg1) {
    f32 r;
    struct { u8 unk_00; u8 pad_01[3]; } c;
    f32 q[2];
    P *p;
    s32 a, b;
    E *e;
    f32 u1, u0;
    f32 x, y, dy, dx, f;

    b = f2(arg0);
    if (b != 0) {
        p = *(P *volatile *)&arg0->unk_38;
        u0 = arg0->unk_40[0];
        u1 = arg0->unk_40[1];
        func_088D6678(arg0->unk_58);
        func_088D6654(&arg0->unk_88);
        c.unk_00 = 0;
        func_08865708(arg0->unk_40, func_088D669C(q, &c.unk_00));
        arg0->unk_48 = 1.0f;
        arg0->unk_50 = 1.0f;
        arg0->unk_4C = 0.0f;
        arg0->unk_78 = 0;
        arg0->unk_7C = 0;
        arg0->unk_30 = 0;
        if (arg0->unk_38 != NULL && arg0->unk_38->unk_00 != 0) {
            func_088D6614(&arg0->unk_88, arg0->unk_38->unk_04);
        }
        arg0->unk_38 = p;
        arg0->unk_40[0] = u0;
        arg0->unk_40[1] = u1;
    }

    p = arg0->unk_38;
    a = 1;
    if (p != NULL) {
        b = (arg0->unk_80 != 0) ^ 1;
        if (b != 0) {
            b = (p->unk_00 > arg0->unk_70) ^ 1;
        }
        if (b == 0) {
            a = 0;
        }
    }
    if (a != 0) {
        return;
    }

    e = (*(P *volatile *)&arg0->unk_38)->unk_04 + arg0->unk_70;
    r = 0.0f;
    if (e->unk_00 != 0) {
        r = (f32)arg0->unk_6C / (f32)e->unk_00;
    }
    r = 1.0f - r;
    f = func_0890CF44(e->unk_18, (u8 *)&r, r);
    r = f;
    y = e->unk_14;
    x = e->unk_10;
    dx = arg0->unk_88.unk_10;
    dy = arg0->unk_88.unk_14;
    dy -= y;
    dy = y + dy * f;
    dx -= x;
    dx *= f;
    f = x + dx;
    arg0->unk_58[0] = f;
    arg0->unk_58[1] = dy;
    x = e->unk_04;
    arg0->unk_58[2] = x + (*(volatile f32 *)&r * (arg0->unk_88.unk_04 - x));
    x = e->unk_08;
    arg0->unk_58[3] = x + (*(volatile f32 *)&r * (arg0->unk_88.unk_08 - x));
    x = e->unk_0C;
    arg0->unk_58[4] = x + (*(volatile f32 *)&r * (arg0->unk_88.unk_0C - x));
    arg0->unk_6C += arg1;
    if (arg0->unk_6C >= e->unk_00) {
        arg0->unk_6C -= e->unk_00;
        arg0->unk_58[4] = e->unk_0C;
        ++arg0->unk_70;
        arg0->unk_88.unk_00 = e->unk_00;
        arg0->unk_88.unk_04 = e->unk_04;
        arg0->unk_88.unk_08 = e->unk_08;
        arg0->unk_88.unk_0C = e->unk_0C;
        arg0->unk_88.unk_10 = e->unk_10;
        arg0->unk_88.unk_14 = e->unk_14;
        arg0->unk_88.unk_18 = e->unk_18;
        if (arg0->unk_6C != 0) {
            func_089127F4(arg0, arg1);
        }
    }
}
