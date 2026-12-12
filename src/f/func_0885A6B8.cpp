#include "common.h"

extern "C" {

typedef struct {
    f32 unk_00[4][4];
} M_08933578;

typedef union {
    f32 unk_00;
    u32 unk_00_bits;
} U;

typedef struct {
    f32 unk_00[4];
    u8 pad_10[8];
} T;

void func_088577AC(void);
void func_08858024(s32);
extern s32 func_088581B0(s32);
void func_088554A0(M_08933578 *, M_08933578 *, M_08933578 *);
void func_0881F120(void *, void *, s32);

void func_0885A6B8(f32 *arg0, const f32 *arg1) {
    U temp14;
    f32 *temp16;
    T temp;
    M_08933578 temp1, temp2, temp3, temp4, temp5;

    f32 temp6[4];
    f32 temp7, temp8, temp9, temp10, temp11, temp12, temp13;

    func_088577AC();
    func_08858024(1);
    func_088581B0((s32)&temp1);
    func_08858024(0);
    func_088581B0((s32)&temp2);
    func_08858024(2);
    func_088581B0((s32)&temp3);
    func_088554A0(&temp5, &temp1, &temp3);
    func_088554A0(&temp4, &temp2, &temp5);

    temp12 = *(volatile f32 *)&temp4.unk_00[1][0];
    temp7 = ((const volatile f32 *)arg1)[1];
    temp13 = *(volatile f32 *)&temp4.unk_00[0][0];
    temp8 = ((const volatile f32 *)arg1)[0];
    temp12 *= temp7;
    temp9 = arg1[2];
    temp13 *= temp8;
    temp13 += temp12;
    f32 temp17 = temp4.unk_00[2][0] * temp9;
    temp17 += temp13;
    temp6[0] = temp4.unk_00[3][0] + temp17;
    temp6[1] = temp4.unk_00[3][1] + (temp4.unk_00[2][1] * temp9 + (temp4.unk_00[0][1] * temp8 + temp4.unk_00[1][1] * temp7));
    temp6[2] = temp4.unk_00[3][2] + (temp4.unk_00[2][2] * temp9 + (temp4.unk_00[0][2] * temp8 + temp4.unk_00[1][2] * temp7));
    temp6[3] = temp4.unk_00[3][3] + (temp4.unk_00[2][3] * temp9 + (temp4.unk_00[0][3] * temp8 + temp4.unk_00[1][3] * temp7));
    func_0881F120(temp.unk_00, temp6, 0x10);

    temp10 = temp.unk_00[3];
    temp14.unk_00 = temp10;
    u32 temp15 = temp14.unk_00_bits;
    temp15 = (temp15 << 1) >> 1;
    temp16 = &temp14.unk_00;
    temp14.unk_00_bits = temp15;
    temp11 = *(f32 *const &)temp16 > 0.00000011920928955078125f ? 1.0f / temp10 : 0.0f;
    arg0[0] = temp.unk_00[0] * temp11;
    arg0[1] = temp.unk_00[1] * temp11;
    arg0[2] = temp.unk_00[2] * temp11;
    arg0[3] = temp11;
}

}
