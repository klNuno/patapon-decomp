#include "common.h"

typedef struct {
    u8 pad_00[0x30];
    u8 unk_30[0x1AD0 - 0x30];
    u8 unk_1AD0[4];
} A_0891BAD8;

typedef struct {
    u8 pad_00[0x36B08];
    A_0891BAD8 *unk_36B08;
} G_0891BAD8;

typedef struct {
    u8 pad_00[0x8];
    s32 unk_08;
    u8 pad_0C[0x80];
    G_0891BAD8 *unk_8C;
    u8 pad_90[0x2E70 - 0x90];
    u8 unk_2E70[0x3160 - 0x2E70];
    u8 unk_3160[0x4C06 - 0x3160];
    u8 unk_4C06;
    u8 pad_4C07;
    s32 unk_4C08;
} Obj_0891BAD8;

s32 func_088586E8(void);
u8 *func_089B53D8(s32);
void func_0897C3F4(void *, s32, f32);
void func_0895728C(s32);
void func_0891BFFC(Obj_0891BAD8 *);
void func_0891D7D8(void *, u32);
s32 func_0891DF80(void *);
void func_0887F0B4(A_0891BAD8 *, s32, s32);
void func_08920B74(void *, void *);
void func_0891CCA4(void *, s32);

s32 func_0891BAD8(Obj_0891BAD8 *arg0, s32 arg1, u8 arg2) {
    A_0891BAD8 *a;

    switch (arg0->unk_4C08) {
    default:
        break;
    case 2:
        func_0891D7D8(arg0->unk_3160, arg1);
        if ((u8)func_0891DF80(arg0->unk_3160) != 1) {
            break;
        }
        func_0895728C(arg0->unk_08);
        func_0897C3F4(func_089B53D8(func_088586E8()) + 0x14, 7, 0.2f);
        func_0891BFFC(arg0);
        arg0->unk_4C06 = 1;
        return 1;
    case 1:
        if (arg2 == 1) {
            func_0887F0B4(arg0->unk_8C->unk_36B08, 2, 1);
            a = arg0->unk_8C->unk_36B08;
            func_08920B74(a->unk_1AD0, a->unk_30);
        }
        func_0891CCA4(arg0->unk_2E70, arg1);
        break;
    case 3:
        break;
    }
    return 0;
}
