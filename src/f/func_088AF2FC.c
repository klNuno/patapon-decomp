#include "common.h"

typedef struct { f32 unk_00, unk_04; } A;
typedef struct {
    u8 pad_00[8];
    A *unk_08;
    u8 pad_0C[4];
    f32 unk_10, unk_14, unk_18, unk_1C;
    u8 pad_20[0x40];
    s32 unk_60;
    u8 pad_64[8];
    s32 unk_6C;
    u32 unk_70;
} T;
typedef struct { u8 unk_00[4]; } B4;
typedef struct {
    f32 unk_00, unk_04, unk_08, unk_0C;
    B4 unk_10;
    s32 unk_14;
    u32 unk_18;
    B4 unk_1C;
} P;
typedef struct {
    u8 pad_00[0x28];
    f32 unk_28, unk_2C;
    u8 pad_30[0x14];
} S0;
typedef struct { S0 unk_00; u8 pad_44[0xC]; } R;

u16 *func_088AD774(u16 *, u16 *);
u16 *func_088AD8BC(u16 *, P *);
s32 func_088AC958(A *, const A *, const u16 *, u32, s32);
void func_088AF7D0(S0 *, T *, f32, f32, u16, P *);

s32 func_088AF2FC(A *arg0, T *arg1, u16 *arg2) {
    f32 temp0;
    u16 temp1[0x180];
    struct { A unk_00, unk_08; f32 unk_10; } temp2;
    A temp3;
    P temp4;
    R temp5;
    A *temp6;
    s32 temp8;
    u16 *temp7;
    s32 temp9;
    s32 temp11, temp10;
    f32 temp13, temp14, temp15, temp16;
    f32 *temp12;

    temp2.unk_08.unk_00 = 0.0f;
    temp2.unk_08.unk_04 = 0.0f;
    arg0->unk_00 = 0.0f;
    arg0->unk_04 = 0.0f;
    temp4.unk_10.unk_00[0] = 0xFF;
    temp4.unk_10.unk_00[1] = 0xFF;
    temp4.unk_10.unk_00[2] = 0xFF;
    temp4.unk_10.unk_00[3] = 0xFF;
    temp4.unk_14 = arg1->unk_60;
    temp4.unk_00 = 0.0f;
    temp4.unk_04 = 0.0f;
    temp6 = arg1->unk_08;
    temp14 = arg1->unk_18;
    temp13 = arg1->unk_1C;
    temp15 = temp6->unk_00 + temp14;
    temp16 = temp6->unk_04 + temp13;
    temp4.unk_08 = temp15;
    temp4.unk_0C = temp16;
    temp4.unk_18 = arg1->unk_70;
    temp4.unk_1C.unk_00[1] = 0;
    temp4.unk_1C.unk_00[0] = 0;
    temp0 = 0.0f;
    func_088AD774(arg2, temp1);
    temp9 = *temp1;
    temp8 = 0;
    temp7 = temp1;
    if (temp9 != 0) {
        do {
            if (temp8 >= 0x180) {
                break;
            }
            if (temp9 == 0x26) {
                temp7 = func_088AD8BC(temp7, &temp4);
            }
            temp9 = *temp7;
            temp11 = 1;
            temp10 = 1;
            if (temp9 != 0xA && temp9 != 0xD) {
                temp10 = 0;
            }
            if (temp10 == 0 && temp9 != 0x2F) {
                temp11 = 0;
            }
            if (temp11 != 0) {
                temp12 = arg0->unk_00 < temp2.unk_08.unk_00 ? &temp2.unk_08.unk_00 : &arg0->unk_00;
                arg0->unk_00 = *temp12;
                arg0->unk_04 += temp0;
                temp2.unk_08.unk_00 = 0.0f;
                temp2.unk_08.unk_04 = 0.0f;
                temp0 = 0.0f;
            } else if (temp9 != 0) {
                temp3.unk_00 = 1.0f;
                temp3.unk_04 = 1.0f;
                func_088AC958(&temp2.unk_00, &temp3, temp7, temp4.unk_18, arg1->unk_6C);
                temp13 = 0.0f;
                temp14 = temp13;
                func_088AF7D0(&temp5.unk_00, arg1, temp13, temp14, *temp7, &temp4);
                if (*temp7 == 0x2D) {
                    temp2.unk_08.unk_00 += 1.0f;
                }
                temp2.unk_08.unk_00 += temp5.unk_00.unk_28 + arg1->unk_10 * temp2.unk_00.unk_00;
                temp2.unk_10 = temp5.unk_00.unk_2C + arg1->unk_14 * temp2.unk_00.unk_04;
                if (temp2.unk_10 < temp0) {
                    temp12 = &temp0;
                } else {
                    temp12 = &temp2.unk_10;
                }
                temp0 = *temp12;
            }
            temp7++;
            temp9 = *temp7;
            temp8++;
        } while (temp9 != 0);
    }
    temp12 = arg0->unk_00 < temp2.unk_08.unk_00 ? &temp2.unk_08.unk_00 : &arg0->unk_00;
    arg0->unk_00 = *temp12;
    arg0->unk_04 += temp0;
    return 0;
}
