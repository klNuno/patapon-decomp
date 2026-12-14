#include "common.h"

typedef struct { u8 pad_00[0x18]; } E_088C11CC;
typedef struct { s32 unk_00, unk_04; } L_0893CEA8;
typedef struct { f32 unk_00, unk_04, unk_08; } V;
typedef struct { s32 unk_00; u8 pad_04[0xC]; } A;
typedef struct { A unk_00[12]; } B;

extern char D_089DD024[], D_089DD02C[];
extern E_088C11CC D_089F8BB8[];
extern B D_089F8CA8[];
void func_08814BB4(s32);
void func_08814C0C(s32);
void func_08815514(s32);
void func_088155E4(s32);
void func_0881F120(void *, void *, s32);
void func_08857BB8(V *);
void func_088581F4(s32, s32, s32, char *, E_088C11CC *);
E_088C11CC *func_08859B14(s32);
void func_088649A4(s32 *);
void func_088649D8(s32 *, s32);
void func_08864A30(L_0893CEA8 *);
void func_08864A68(L_0893CEA8 *, s32);

void func_08865CC4(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 temp;
    L_0893CEA8 temp2;
    V temp3;
    L_0893CEA8 temp4;
    V temp5;
    B temp6;
    E_088C11CC *temp7;
    func_088649A4(&temp);
    switch (arg0) {
    case 0:
        func_08864A30(&temp2);
        temp3.unk_08 = arg2;
        temp3.unk_04 = arg2;
        temp3.unk_00 = arg2;
        func_08857BB8(&temp3);
        func_088155E4(1);
        func_08814C0C(9);
        func_08814C0C(10);
        func_08814C0C(11);
        func_08814BB4(4);
        func_08814BB4(4);
        func_08814C0C(9);
        func_08815514(-1);
        func_088581F4(1, 0x99C, 6, D_089DD024, D_089F8BB8);
        func_08864A68(&temp2, -1);
        break;
    case 2:
        func_08864A30(&temp4);
        temp5.unk_04 = arg3;
        temp5.unk_08 = arg2;
        temp5.unk_00 = arg2;
        func_08857BB8(&temp5);
        func_088155E4(1);
        func_08814C0C(9);
        func_08814C0C(10);
        func_08814C0C(11);
        func_08814BB4(4);
        func_08814C0C(9);
        temp6 = D_089F8CA8[0];
        temp6.unk_00[0].unk_00 = arg1;
        temp6.unk_00[1].unk_00 = arg1;
        temp6.unk_00[2].unk_00 = arg1;
        temp6.unk_00[3].unk_00 = arg1;
        temp6.unk_00[4].unk_00 = arg1;
        temp6.unk_00[5].unk_00 = arg1;
        temp6.unk_00[6].unk_00 = arg1;
        temp6.unk_00[7].unk_00 = arg1;
        temp6.unk_00[8].unk_00 = arg1;
        temp6.unk_00[9].unk_00 = arg1;
        temp6.unk_00[10].unk_00 = arg1;
        temp6.unk_00[11].unk_00 = arg1;
        temp7 = func_08859B14(sizeof(temp6));
        if (temp7 != NULL) {
            func_0881F120(temp7, &temp6, sizeof(temp6));
            func_08815514(-1);
            func_088581F4(1, 0x99C, 12, D_089DD02C, temp7);
        }
        func_08864A68(&temp4, -1);
        break;
    case 1:
        break;
    case 3:
        break;
    }
    func_088649D8(&temp, -1);
}

