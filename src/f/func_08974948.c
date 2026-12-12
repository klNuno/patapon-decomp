#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} Vec3;

typedef struct {
    f32 unk_00;
    u8 pad_04[0x10];
    f32 unk_14;
    u8 pad_18[0x10];
    f32 unk_28;
    u8 pad_2C[4];
    Vec3 unk_30;
    u8 pad_3C[4];
} Matrix;

typedef struct {
    u8 pad_00[0xA0];
    Matrix unk_A0;
    char unk_E0[0x10];
    Vec3 unk_F0;
    Vec3 unk_FC;
    void *unk_108;
    char unk_10C[0x10];
    f32 unk_11C;
    f32 unk_120;
    s32 unk_124;
    char unk_128[0x10];
    f32 unk_138;
    f32 unk_13C;
    s32 unk_140;
    char unk_144[0x10];
    Vec3 unk_154;
    Vec3 unk_160;
    void *unk_16C;
    u8 pad_170[4];
    s32 unk_174;
    s32 unk_178;
    u8 pad_17C[0x10];
    u8 unk_18C;
} T;

extern char D_08A05474[];
void func_088554A0(Matrix *, Matrix *, Matrix *);
void func_088576F8(void);
void func_08857940(f32);
void func_088579B8(f32);
void func_08858024(s32);
void func_0885807C(void);
void func_088580F8(void);
s32 func_088581B0(s32);
char *func_08864E80(char *, char *);
void func_0886615C(void *);
f32 func_0890CF44(s32, char *, f32);
f32 func_0897412C(char *);
void func_08974CC4(Vec3 *, void *, Vec3 *, f32);

static inline void interpolate(Vec3 *result, Vec3 *start, Vec3 *end, f32 t) {
    f32 x, y, z, dx, dy, dz;

    z = start->unk_08;
    dz = end->unk_08;
    dz -= z;
    y = start->unk_04;
    dy = end->unk_04 - y;
    x = start->unk_00;
    dx = end->unk_00;
    dx -= x;
    dx *= t;
    result->unk_00 = x + dx;
    dy *= t;
    dz *= t;
    result->unk_04 = y + dy;
    result->unk_08 = z + dz;
}

void func_08974948(T *arg0) {
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 d;
    Matrix m;
    Matrix n;
    f32 t;
    f32 x, dx;

    if (arg0->unk_18C != 0 && arg0->unk_178 == arg0->unk_174) {
        if (arg0->unk_16C == NULL) {
            t = func_0897412C(arg0->unk_144);
            interpolate(&a, &arg0->unk_160, &arg0->unk_154, t);
        } else {
            t = func_0897412C(arg0->unk_144);
            func_08974CC4(&a, arg0->unk_16C, &c, t);
        }
        arg0->unk_A0.unk_00 = a.unk_00;
        arg0->unk_A0.unk_14 = a.unk_04;
        arg0->unk_A0.unk_28 = a.unk_08;
        if (arg0->unk_108 == NULL) {
            t = func_0897412C(arg0->unk_E0);
            interpolate(&b, &arg0->unk_FC, &arg0->unk_F0, t);
        } else {
            t = func_0897412C(arg0->unk_E0);
            func_08974CC4(&b, arg0->unk_108, &d, t);
        }
        arg0->unk_A0.unk_30.unk_00 = b.unk_00;
        arg0->unk_A0.unk_30.unk_04 = b.unk_04;
        arg0->unk_A0.unk_30.unk_08 = b.unk_08;
        func_08858024(2);
        func_0885807C();
        func_088576F8();
        if (arg0->unk_124 == 0) {
            x = arg0->unk_120;
            t = func_0897412C(arg0->unk_10C);
            dx = arg0->unk_11C - x;
            dx *= t;
            t = x + dx;
        } else {
            t = func_0897412C(arg0->unk_10C);
            t = func_0890CF44(arg0->unk_124, D_08A05474, t);
        }
        func_08857940(t);
        if (arg0->unk_140 == 0) {
            x = arg0->unk_13C;
            t = func_0897412C(arg0->unk_128);
            dx = arg0->unk_138 - x;
            dx *= t;
            t = x + dx;
        } else {
            t = func_0897412C(arg0->unk_128);
            t = func_0890CF44(arg0->unk_140, D_08A05474, t);
        }
        func_088579B8(t);
        func_088581B0((s32)&m);
        func_088554A0(&n, &arg0->unk_A0, &m);
        func_08864E80((char *)arg0, (char *)&n);
        func_088576F8();
        func_0886615C(arg0);
        func_088580F8();
    }
}
