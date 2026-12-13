#include "common.h"

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20[10];
} S0889D88C_C;

typedef struct {
    u8 pad_00[0x14B4];
    S0889D88C_C *unk_14B4;
} S0889D88C_B;

typedef struct {
    u8 pad_00[0x3A0];
    S0889D88C_B *unk_3A0;
} S0889D88C_A;

typedef struct {
    u8 pad_00[0x3F8];
    S0889D88C_A *unk_3F8;
    u8 pad_3FC[0x14];
    u8 unk_410[0x8];
    s32 unk_418[10];
    u8 pad_440[0x5C8 - 0x440];
} S0889D88C;

s32 func_0889D960(S0889D88C *, s32, s32, u8, u8);
s32 func_0889DA48(void *, s32);
s32 func_0889DB24(void *, S0889D88C *, s32 *, s32 *, u8 *, u8 *);

s32 func_0889D88C(u8 *state, s32 arg1, u8 arg2) {
    S0889D88C *arg0 = (S0889D88C *)state;
    u8 b;
    s32 v;
    s32 t;
    s32 r;

    v = arg0->unk_418[arg1];
    if (arg0->unk_3F8 != NULL) {
        if (arg0->unk_3F8->unk_3A0 != NULL) {
            if (arg0->unk_3F8->unk_3A0->unk_14B4 != NULL) {
                t = arg0->unk_3F8->unk_3A0->unk_14B4->unk_20[arg1];
                if (t > 0) {
                    v = t;
                }
            }
        }
    }
    b = func_0889DA48(arg0, arg1);
    r = 0;
    if (arg1 == 2) {
        r = (u8)func_0889DB24(arg0->unk_410, arg0, &v, &arg1, &b, &arg2);
    }
    if (r != 0) {
        return 0;
    }
    return func_0889D960(arg0, v, arg1, b, arg2);
}
