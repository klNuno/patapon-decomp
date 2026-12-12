#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
} Unk1;

typedef struct Obj_088F232C Obj_088F232C;

typedef struct {
    Obj_088F232C *unk_00;
    f32 unk_04;
} Unk2;

typedef struct {
    u8 pad_00[0x6C8];
    f32 unk_6C8;
    u8 pad_6CC[0x14];
    s32 unk_6E0;
    u8 pad_6E4[0x44];
    Unk2 *unk_728;
    s32 unk_72C;
} S_0891AB5C;

void *func_08827A50(s32, s32);
Obj_088F232C *func_088F232C(Obj_088F232C *, s32);
void func_0891AA50(S_0891AB5C *, void *);
void func_0891AAAC(S_0891AB5C *, void *, u16 *, f32 *, s32);
u8 *func_0891AB50(S_0891AB5C *);
s32 func_0894566C(void);

void func_08945674(S_0891AB5C *arg0, u16 *arg1, f32 arg2) {
    volatile Unk2 temp;
    Unk1 temp2;
    Obj_088F232C *temp3;
    s32 temp4 = arg0->unk_72C;

    if (temp4 != func_0894566C()) {
        Unk1 *temp5 = (Unk1 *)func_0891AB50(arg0);
        f32 temp7 = temp5->unk_00;
        f32 temp8;
        temp2.unk_00 = temp7;
        temp2.unk_04 = temp5->unk_04;
        temp8 = 16.0f + arg0->unk_6C8;
        if (temp8 >= temp7 + arg2) {
            temp2.unk_00 = temp8;
        }
        temp3 = func_08827A50(0x6D0, arg0->unk_6E0);
        if (temp3 != NULL) {
            temp3 = func_088F232C(temp3, 1);
        }
        temp.unk_00 = temp3;
        temp.unk_04 = arg2;
        func_0891AA50(arg0, temp3);
        func_0891AAAC(arg0, temp.unk_00, arg1, &temp2.unk_00, 0x10);
        {
            Unk2 *temp6 = &arg0->unk_728[arg0->unk_72C];
            if (temp6 != NULL) {
                *temp6 = *(Unk2 *)&temp;
            }
        }
        arg0->unk_72C++;
    }
}
