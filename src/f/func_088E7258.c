#include "common.h"

typedef struct {
    u8 pad_00[0x14];
    char *unk_14;
} T;

typedef struct {
    f32 unk_00, unk_04, unk_08, unk_0C;
} V;

typedef struct {
    s32 unk_00, unk_04;
} R_089033A4;

extern f32 *func_0885356C(s32, s32, s32, s32);
extern void func_0881F120(void *, void *, s32);
extern void func_08852F00(s32, s32);
f32 func_08819F94(f32, f32 *);
f32 func_0885606C(f32);
f32 func_08856234(f32);
f32 fabsf(f32);
s32 func_08873D08(char *arg0, s32 arg1);
void func_08931CEC(R_089033A4 *, u8 *, s32, s32 *, void *, void *, void *);

static inline void qmul_088E7258(V *r, V *a, V *b) {
    r->unk_00 = a->unk_0C * b->unk_00 + a->unk_00 * b->unk_0C + a->unk_04 * b->unk_08 - a->unk_08 * b->unk_04;
    r->unk_04 = a->unk_0C * b->unk_04 - a->unk_00 * b->unk_08 + a->unk_04 * b->unk_0C + a->unk_08 * b->unk_00;
    r->unk_08 = a->unk_0C * b->unk_08 + a->unk_00 * b->unk_04 - a->unk_04 * b->unk_00 + a->unk_08 * b->unk_0C;
    r->unk_0C = a->unk_0C * b->unk_0C - a->unk_00 * b->unk_00 - a->unk_04 * b->unk_04 - a->unk_08 * b->unk_08;
}

void func_088E7258(T *arg0, s32 arg1) {
    struct { R_089033A4 unk_00; u8 pad_08[8]; } temp;
    struct { u8 pad_00[0xC]; f32 unk_0C; } temp2;
    V temp3;
    V temp4;
    V temp5;
    f32 *temp9;
    f32 *temp8;
    f32 *temp7;
    f32 *temp6;
    f32 *temp10;
    f32 temp11;
    f32 temp12;
    f32 temp13;

    temp6 = func_0885356C(arg1, 0, 1, 4);
    temp7 = func_0885356C(arg1, 1, 1, 4);
    temp8 = func_0885356C(arg1, 2, 1, 4);
    temp9 = func_0885356C(arg1, 3, 1, 4);
    temp10 = func_0885356C(arg1, 4, 1, 4);
    if (arg0->unk_14 != NULL) {
        f32 temp24 = *temp8;
        f32 temp25 = *temp7;
        f32 temp26 = 0.0f;
        f32 temp27 = 1.0f;
        temp3.unk_00 = temp25;
        temp3.unk_04 = temp24;
        temp3.unk_0C = 1.0f;
        temp3.unk_08 = 0.0f;
        temp11 = *temp9;
        if (fabsf(temp11) > 360.0f) {
            f32 temp28 = func_08819F94(temp11, &temp2.unk_0C);
            temp11 = temp28;
            temp11 += (f32)((s32)temp2.unk_0C % 360);
        }
        if (temp11 < 0.0f) {
            temp11 += 360.0f;
        }
        temp12 = 0.017453292f * temp11;
        temp12 *= 0.5f;
        temp13 = func_08856234(temp12);
        temp4.unk_0C = func_0885606C(temp12);
        temp4.unk_00 = temp13 * temp26;
        temp4.unk_04 = temp13 * temp26;
        temp4.unk_08 = temp13 * temp27;
        if (*(s32 *)temp10 == 1) {
            V q;
            f32 temp14;
            temp12 = 3.1415927f;
            temp12 *= 0.5f;
            temp13 = func_08856234(temp12);
            temp14 = func_0885606C(temp12);
            q.unk_00 = temp13 * temp26;
            q.unk_04 = temp13 * temp27;
            q.unk_08 = temp13 * temp26;
            q.unk_0C = temp14;
            qmul_088E7258(&temp5, &temp4, &q);
            func_0881F120(&temp4, &temp5, 0x10);
        }
        func_08931CEC(&temp.unk_00, (u8 *)func_08873D08(arg0->unk_14, 1), *(s32 *)temp6, NULL, &temp3, &temp4, NULL);
    }
    func_08852F00(arg1, 0);
}
