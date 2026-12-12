#include "filter_088D1C7C.h"

extern "C" {

void func_08882F6C(N_08882F6C *, u8);
void func_088D35D4(char *, s32, s32);

void func_088D1B24(A_088D1C7C *arg0, u32) {
    if (arg0->unk_10 != NULL) {
        s32 temp = arg0->v0();
        func_08882F6C(arg0->unk_10, (u8)temp);
    }
    if (arg0->unk_16 == 1) {
        if (arg0->unk_15 == 0) {
            char *p = *(char *volatile *)&arg0->unk_0C;
            s32 b = *(volatile s32 *)&arg0->unk_04;
            func_088D35D4(p, *(volatile s32 *)&arg0->unk_00, b);
            arg0->unk_16 = 0;
        }
    }
    arg0->unk_15 = 0;
}

}
