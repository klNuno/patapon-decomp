#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
} Unk1;

typedef struct {
    u32 unk_00;
    u8 *unk_04;
    u8 *unk_08;
    void *unk_0C;
    u8 pad_10[8];
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20[4];
    f32 unk_30;
    f32 unk_34;
} Unk;

void func_088AF2FC(Unk1 *, void *, u8 *);
void func_088AE388(void *, void *, f32 *, u8 *, f32, f32);

s32 func_088F1AD8(void *arg0, Unk *arg1) {
    Unk1 temp;
    u8 temp2[0x18];
    u8 temp3[0x10];
    f32 temp4;
    f32 temp5;
    void *temp6;

    switch (arg1->unk_00) {
    case 2:
        func_088AF2FC(&temp, arg1->unk_0C, arg1->unk_04);
        arg1->unk_30 = temp.unk_00;
        arg1->unk_34 = temp.unk_04;
        break;
    case 6:
    case 7:
        temp4 = 4.0f + arg1->unk_18;
        temp6 = arg1->unk_0C;
        temp5 = arg1->unk_1C;
        func_088AE388(temp2, temp6, arg1->unk_20, arg1->unk_04, temp4, temp5);
        break;
    case 8:
        temp6 = arg1->unk_0C;
        temp4 = arg1->unk_18;
        temp5 = arg1->unk_1C;
        func_088AE388(temp3, temp6, arg1->unk_20, arg1->unk_08, temp4, temp5);
        break;
    case 3:
        return 1;
    case 0:
    case 1:
    case 4:
    case 5:
    case 9:
    case 10:
    default:
        break;
    }
    return 0;
}
