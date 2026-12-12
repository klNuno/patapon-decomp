#include "common.h"

typedef struct F0890A868 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
    void *unk_10;
    u8 pad_14[4];
    f32 unk_18;
    u8 unk_1C;
    u8 pad_1D[0x13];
    f32 unk_30;
    f32 unk_34;
    s32 unk_38;
} F0890A868;

typedef struct {
    f32 unk_00;
    f32 unk_04;
} V;

f32 fabsf(f32);
f32 func_088542D4(V *);
s32 func_088E5574(s32);
void func_088F9778(void *, F0890A868 *, s32);
void func_0890988C(F0890A868 *, s32);
void func_0890AA8C(s32, s32, s32, s32);

void func_0890A868(F0890A868 *arg0, s32 arg1)
{
    V temp;
    s32 b;
    s32 a;
    f32 x;
    f32 y;
    f32 z;

    func_0890988C(arg0, arg1);
    a = (s32)(arg0->unk_08 < 0.0f ? (void *)0 : (void *)1);
    func_088F9778(arg0->unk_10, arg0, a);
    x = arg0->unk_04 - arg0->unk_34;
    y = arg0->unk_00 - arg0->unk_30;
    b = 0;
    temp.unk_04 = x;
    temp.unk_00 = y;
    if (func_088542D4(&temp) <= 1.1920929e-7f) {
        b = 1;
    }
    x = arg0->unk_08;
    if (fabsf(x) > 0.0f) {
        if (x >= 0.0f && arg0->unk_30 <= arg0->unk_00) {
            b = 1;
            goto end;
        }
        if (x < 0.0f && arg0->unk_30 >= arg0->unk_00) {
            b = 1;
        }
    } else {
        z = arg0->unk_0C;
        if (z >= 0.0f && arg0->unk_34 <= arg0->unk_04) {
            b = 1;
            goto end;
        }
        if (z < 0.0f && arg0->unk_34 >= arg0->unk_04) {
            b = 1;
        }
    }
end:
    if (b != 0) {
        func_088F9778(arg0->unk_10, (F0890A868 *)&arg0->unk_30, a);
        func_0890AA8C(func_088E5574((s32)arg0->unk_10), arg0->unk_38, 1, 1);
        arg0->unk_1C = 1;
    }
}
