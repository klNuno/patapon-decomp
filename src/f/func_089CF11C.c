#include "common.h"

typedef struct {
    u8 pad_00[8];
    u8 unk_08;
    u8 pad_09[0x1153F];
    u8 unk_11548;
    u8 pad_11549[0x23];
    u8 unk_1156C;
} A;
typedef struct { f32 unk_00; f32 unk_04; } V;

void func_089D1B50(u8 *, s32);
void func_089D1C60(void *);
void func_089D1CA4(void *, V *);
f32 *func_089D1D40(void *);

void func_089CF11C(A *arg0) {
    V temp;
    f32 temp2;
    f32 temp3;
    if (arg0->unk_11548 != 0 && arg0->unk_1156C != 0) {
        func_089D1B50(&arg0->unk_08, 0);
        temp2 = *func_089D1D40(&arg0->unk_08);
        temp.unk_00 = temp2;
        temp3 = 240.0f - 0.5f * temp.unk_00;
        temp.unk_04 = 72.0f;
        temp.unk_00 = temp3;
        func_089D1CA4(&arg0->unk_08, &temp);
        func_089D1C60(&arg0->unk_08);
    }
}
