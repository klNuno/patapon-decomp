#include "common.h"

extern "C" {
struct N {
    N *unk_00;
    N *unk_04;
    s32 unk_08;
};

typedef struct {
    u8 pad_00[0x810];
    N *unk_810;
    u8 pad_814[0xC];
    u8 unk_820;
} T;

struct E {};
union R {
    struct {
        s32 *unk_00;
        u8 unk_04;
    } unk_00;
    f32 unk_08[2];
};
union I {
    N *unk_00;
    f32 unk_04;
};
struct RP {
    R unk_00;
    u8 pad_08[4];
};
struct S {
    I unk_00;
    u8 unk_04;
};

static inline u8 unk_00(const E &arg0)
{
    return *(const volatile u8 *)&arg0;
}

void func_08979FC4(s32 *arg0, void *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, E arg8)
{

    volatile RP temp1;
    volatile S temp2;
    volatile R temp3;
    T *temp4 = (T *)arg1;
    N *temp5;
    s32 *temp6;
    u8 temp7 = *(volatile u8 *)&temp4->unk_820;
    u8 temp8;
    N *temp9;

    temp1.unk_00.unk_00.unk_00 = arg2;
    temp5 = (N *)&temp4->unk_810;
    temp1.unk_00.unk_00.unk_04 = temp7;
    {
        f32 temp10 = temp1.unk_00.unk_08[0];
        f32 temp11 = temp1.unk_00.unk_08[1];
        temp9 = temp4->unk_810;
        temp3.unk_08[0] = temp10;
        temp3.unk_08[1] = temp11;
    }
    temp8 = unk_00(arg8);
    temp2.unk_00.unk_00 = temp9;
    temp6 = temp3.unk_00.unk_00;
    temp2.unk_04 = temp8;
    while ((temp9 = temp2.unk_00.unk_00) != temp5 &&
           *temp6 != temp9->unk_08) {
        temp2.unk_00.unk_00 = temp2.unk_00.unk_00->unk_00;
    }
    *(I *)arg0 = *(const I *)&temp2.unk_00;
}
}
