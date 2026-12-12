#include "common.h"

typedef struct {
    u8 pad_00[0x48];
    s32 unk_48;
    u8 pad_4C[0x8];
    s32 unk_54;
} S0892B6F8_40C;

typedef struct {
    u8 pad_00[0x408];
    s32 unk_408;
    S0892B6F8_40C *unk_40C;
    s32 unk_410;
    u8 pad_414[0x4];
    u8 unk_418[0x108];
    s32 unk_520;
} S0892B6F8_1;

typedef struct {
    u8 pad_00[0x2A4];
    S0892B6F8_1 *unk_2A4;
    u8 pad_2A8[0x164];
    void *unk_40C;
    u8 pad_410[0x1BD];
    u8 unk_5CD;
} S0892B6F8;

void func_0892B378(S0892B6F8 *, s32, s32, s32, s32, f32, s32);
void func_0892B788(S0892B6F8 *, s32, s32, s32);
void func_0892C02C(S0892B6F8 *, u8 *);

void func_0892B6F8(S0892B6F8 *arg0, S0892B6F8_1 *arg1, s32 arg2, u8 arg3, s32 arg4, s32 arg5, f32 arg6) {
    func_0892B378(arg0, arg2, arg4, arg5, arg1->unk_408, arg6, arg1->unk_520);
    if (arg1->unk_40C != NULL) {
        if (arg0->unk_40C != NULL) {
            s32 b = *(volatile s32 *)&arg1->unk_40C->unk_54;
            s32 c = arg1->unk_40C->unk_48;
            s32 a = arg1->unk_410;
            func_0892B788(arg0, a, b, c);
            func_0892C02C(arg0, arg1->unk_418);
        }
    }
    arg0->unk_5CD = arg3;
    arg0->unk_2A4 = arg1;
}
