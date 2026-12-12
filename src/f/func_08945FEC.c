#include "common.h"

typedef struct Elem_08945FEC {
    s8 unk_00;
    u8 pad_01[3];
} Elem_08945FEC;

typedef struct Inner_08945FEC {
    u8 pad_00[4];
    Elem_08945FEC unk_04[1];
} Inner_08945FEC;

typedef struct Obj_08945FEC {
    Inner_08945FEC *unk_00;
    s32 unk_04;
} Obj_08945FEC;

s32 func_08945908(s32 *, s32);
extern s32 D_08A03F74[];

void func_08945FEC(Obj_08945FEC *arg0, s32 arg1, s32 arg2) {
    Elem_08945FEC *temp;
    s32 value;

    func_08945908(&arg0->unk_04, arg1);
    temp = &arg0->unk_00->unk_04[arg1];
    value = temp->unk_00 - arg2;
    temp->unk_00 = *(value < D_08A03F74[0] ? &D_08A03F74[0] : &value);
}
