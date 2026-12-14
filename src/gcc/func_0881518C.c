#include "common.h"

typedef struct {
    u8 pad_00[0xBC];
    s32 unk_BC;
    s32 unk_C0;
    s32 unk_C4;
    s32 unk_C8;
} Struct_0881518C;

extern Struct_0881518C *D_08A49700;

void func_0881518C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Struct_0881518C *p = D_08A49700;
    p->unk_BC = arg0;
    p->unk_C0 = arg1;
    p->unk_C4 = arg2;
    p->unk_C8 = arg3;
}
