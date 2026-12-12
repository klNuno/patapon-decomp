#include "common.h"

typedef struct {
    u8 pad_00[0xB48];
    u8 *unk_B48;
} S;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} T;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[0x4C];
    T unk_54;
} U;

typedef struct {
    u8 pad_00[0x14];
    s32 unk_14;
} V;

typedef struct {
    u8 pad_00[0x14];
    u8 *unk_14;
} W;

u8 *func_0885AB7C(u8 *, u32, u32);
extern u8 *D_08AD1F14[];
s32 func_08877444(s32);
void func_088A7B04(S *, u32, void *, U *, V *, u8 *);
s32 func_088A83A4(S *, u32, void *, U *, V *, u8 *);

u8 func_088A7980(S *arg0, u32 arg1, void *arg2, U *arg3, V *arg4) {
    T *temp = &arg3->unk_54;
    f32 temp2 = (f32)arg1;
    u8 *temp3;
    u8 *temp4;

    temp2 /= 4800.0f;
    temp->unk_08 += temp2;
    if (temp->unk_04 != 0) {
        temp->unk_0C += temp2;
    }
    temp3 = ((W *)func_08877444((s32)(D_08AD1F14[0] != NULL ? D_08AD1F14[0] : NULL)))->unk_14;
    arg0->unk_B48 = func_0885AB7C(temp3, 0, temp->unk_00);
    if (temp3 == NULL) {
        return 0;
    }
    temp4 = arg0->unk_B48;
    func_088A7B04(arg0, arg1, arg2, arg3, arg4, temp4 + 0x40);
    func_088A83A4(arg0, arg1, arg2, arg3, arg4, temp4 + 0xC0);
    switch (arg3->unk_04) {
    case 0:
    case 1:
    case 2:
    case 3:
        arg4->unk_14 = 0;
        break;
    case 4:
        arg4->unk_14 = 1;
        break;
    }
    return 1;
}
