#include "common.h"

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[0x14];
    u8 unk_1C;
    u8 pad_1D[0xD43];
    u8 unk_D60;
} A;

typedef struct { f32 unk_00; f32 unk_04; } F_089D1CA4;

void func_089D620C(A *arg0);
f32 *func_089D1D40(void *);
void func_089D1CA4(void *arg0, F_089D1CA4 *arg1);
void func_089D1C60(void *);
void func_08915070(void *);

void func_089D6168(A *arg0) {
    F_089D1CA4 temp;
    f32 temp2;
    f32 temp3;
    switch (arg0->unk_04) {
    case 0:
    case 5:
        break;
    case 1:
        func_089D620C(arg0);
        /* fall through */
    default:
        temp2 = *func_089D1D40(&arg0->unk_D60);
        temp.unk_00 = temp2;
        temp3 = 240.0f - 0.5f * temp.unk_00;
        temp.unk_04 = 72.0f;
        temp.unk_00 = temp3;
        func_089D1CA4(&arg0->unk_D60, &temp);
        func_089D1C60(&arg0->unk_D60);
        func_08915070(&arg0->unk_1C);
        break;
    }
}
