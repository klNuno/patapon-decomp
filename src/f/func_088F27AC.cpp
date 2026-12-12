#include "common.h"

extern "C" {

typedef struct { f32 unk_00, unk_04; } A;
typedef struct { f32 unk_00, unk_04, unk_08, unk_0C; } V4;
typedef struct { u8 unk_00[4]; } B4;
typedef struct {
    f32 unk_00, unk_04, unk_08, unk_0C;
    s32 unk_10, unk_14;
    u32 unk_18;
    B4 unk_1C;
} P;
typedef struct {
    u8 pad_00[0x28];
    f32 unk_28, unk_2C;
    u8 pad_30[0x14];
} S0;
typedef struct { S0 unk_00; u8 pad_44[0x10]; } R;
typedef struct {
    u8 unk_00;
    u8 unk_01;
} A_088AD2BC;

struct T {
    virtual void unk_08();
    virtual void unk_0C();
    virtual f32 unk_10_v(S0 *);
    u8 pad_04[0xC];
    f32 unk_10;
    f32 unk_14;
    u8 pad_18[0x18];
    V4 unk_30;
    u8 pad_40[0x24];
    u32 unk_64;
};

void func_08854F60(f32, V4 *, V4 *);
s32 func_088AD2BC(A_088AD2BC *, s32);
u16 *func_088AD8BC(u16 *, P *);
void func_088AF7D0(S0 *, T *, f32, f32, u16, P *);

void func_088F27AC(A *arg0, T *arg1, f32 arg2, f32 arg3, P *arg4, u16 **arg5) {
    f32 a;
    u32 b;
    f32 c;
    R d;
    u16 *p;
    u16 u;
    u16 v;
    u32 n;
    u8 *q = (u8 *)arg4;
    f32 f;
    f32 g;
    V4 *r;

    a = 0.0f;
    n = q[0x10];
    arg1->unk_30.unk_00 = (f32)n;
    n = q[0x11];
    arg1->unk_30.unk_04 = (f32)n;
    n = q[0x12];
    arg1->unk_30.unk_08 = (f32)n;
    n = q[0x13];
    f = (f32)n;
    r = &arg1->unk_30;
    arg1->unk_30.unk_0C = f;
    func_08854F60(1.0f / 255.0f, r, r);
    b = 0;
    p = *arg5;
    goto test;
    do {
        if (arg4->unk_18 & 0x100) {
            func_088AD2BC((A_088AD2BC *)&arg4->unk_1C, (s32)p);
        }
        v = *p;
        if (v == 0x26) {
            p = func_088AD8BC(p, arg4);
            *arg5 = p - 1;
            v = *p;
            if (v == 0x23) {
                goto test;
            }
        }
        if (v != 0 && v != 0x2F) {
            func_088AF7D0(&d.unk_00, arg1, arg2, arg3, v, arg4);
            f = arg1->unk_10 + arg1->unk_10_v(&d.unk_00);
            u = *p;
            arg2 += f;
            if (u == 0x2D) {
                arg2 += 1.0f;
            }
            *arg5 = p;
            ++b;
            p++;
            g = d.unk_00.unk_2C + arg1->unk_14;
            c = g;
            a = *(a < g ? &c : &a);
        }
    test:
        u = *p;
        if (u == 0 || u == 0xD || u == 0x2F) {
            break;
        }
    } while (b < 0x180);
    arg1->unk_64 = *(arg1->unk_64 < b ? &b : &arg1->unk_64);
    g = a;
    arg0->unk_00 = arg2;
    arg0->unk_04 = g;
}

}
