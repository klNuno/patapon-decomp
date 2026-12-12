#include "point_088D5794.h"

typedef struct {
    u8 pad_00[0xC];
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
} T;

typedef struct {
    u8 pad_00[0x708];
    f32 unk_708;
    f32 unk_70C;
    u8 pad_710[0x150];
    f32 unk_860;
    f32 unk_864;
    s32 unk_868;
    u8 pad_86C[0xC];
    f32 unk_878;
    f32 unk_87C;
} S;

extern const T D_08A02A3C[];

void func_0892DE0C(Point_088D5794 *arg0, S *arg1, s32 arg2) {
    T t;
    f32 x;
    f32 y;
    const T *p;

    p = &D_08A02A3C[arg1->unk_868];
    t = *p;
    y = arg1->unk_864 - *(volatile f32 *)&t.unk_14 * arg1->unk_87C;
    x = arg1->unk_860 - *(volatile f32 *)&t.unk_10 * arg1->unk_878;
    switch (arg2) {
    case 0:
        arg0->unk_00 = x;
        arg0->unk_04 = y;
        break;
    case 1: {
        f32 half = 0.5f;
        f32 dx = 0.0f;
        f32 dy = half * -arg1->unk_70C;
        arg0->unk_00 = x + dx;
        arg0->unk_04 = y + dy;
        break;
    }
    case 2: {
        f32 v = -arg1->unk_708;
        f32 dx = 0.5f * v;
        f32 dy = 0.0f;
        arg0->unk_00 = x + dx;
        y += dy;
        arg0->unk_04 = y;
        break;
    }
    case 3: {
        f32 half = 0.5f;
        f32 dx = arg1->unk_708 * half;
        f32 dy = arg1->unk_70C * half;
        arg0->unk_00 = x - dx;
        arg0->unk_04 = y - dy;
        break;
    }
    case 4: {
        f32 half = 0.5f;
        f32 dx = arg1->unk_708 * half;
        f32 dy = arg1->unk_70C * half;
        arg0->unk_00 = x + dx;
        arg0->unk_04 = y + dy;
        break;
    }
    case 5: {
        f32 half = 0.5f;
        f32 dx = arg1->unk_708;
        f32 dy = -arg1->unk_70C;
        arg0->unk_00 = x + dx * half;
        arg0->unk_04 = y + dy * half;
        break;
    }
    default:
        arg0->unk_00 = x;
        arg0->unk_04 = y;
        break;
    }
}
