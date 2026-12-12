#include "common.h"

typedef struct { f32 unk_00, unk_04; } V2;

typedef struct {
    u8 pad_00[0x50];
    void *unk_50;
    u8 pad_54[0x30];
    u8 unk_84;
    u8 pad_85[3];
    s32 unk_88;
    f32 unk_8C;
} S;

void func_08858024(s32);
extern s32 func_088581B0(s32);
s32 func_088586E8(void);
s32 func_089B53D8(s32);
f32 func_08856234(f32);
u32 func_089B5464(s32);
void func_08878864(s32, s32, f32, s32, f32, f32);
void *func_0892A498(void *, s32, V2 *, V2 *, s32, f32, s32);
void func_089B3EE0(S *);

static inline f32 random_range(f32 arg0, f32 arg1) {
    f32 d;
    f32 t = (f32)func_089B5464(func_088586E8());
    t /= 4294967296.0f;
    d = arg1 - arg0;
    d *= t;
    return arg0 + d;
}

void func_089B3C0C(S *arg0) {
    V2 a, b, c;
    struct { f32 unk_00[16]; u8 pad_40[8]; } m;
    s32 id;
    u32 i;
    f32 f, r;

    func_089B3EE0(arg0);
    if ((s32)random_range(0.0f, 100.0f) > 50) {
        id = 0x7C;
    } else {
        id = 0x7D;
    }
    func_08858024(1);
    func_088581B0((s32)&m);
    func_08858024(2);
    a.unk_00 = -m.unk_00[12];
    a.unk_04 = 0.0f;
    f = 2.0f * (-m.unk_00[14] * func_08856234(45.0f));
    r = random_range(-f, f);
    b.unk_00 = 0.0f;
    b.unk_04 = 0.0f;
    a.unk_00 += r;
    func_0892A498(arg0->unk_50, id, &a, &b, -1, 0.0f, -1);
    i = 0;
    do {
        u32 temp;
        func_089B5464(func_088586E8());
        temp = (i < 3) ? 1 : 0;
        c.unk_00 = 0.0f;
        c.unk_04 = 0.0f;
        func_0892A498(arg0->unk_50, 0x7E, &a, &c, temp, 0.0f, -1);
        ++i;
    } while (i < 4);
    r = random_range(0.5f, 1.5f);
    arg0->unk_88 = 0;
    arg0->unk_8C = r;
    arg0->unk_84 = 1;
    if ((s32)random_range(0.0f, 100.0f) > 50) {
        id = 0x30200;
    } else {
        id = 0x30201;
    }
    func_08878864(func_089B53D8(func_088586E8()), id, 1.0f, 2, 0.0f, 0.0f);
}
