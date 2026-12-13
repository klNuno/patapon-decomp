#include "buffer_0885DD94.h"

extern char D_089F8A60[];
void func_0885E06C(s32 arg0, s32 arg1, char *arg2, s32 arg3);

s32 func_0885DE4C(Buffer_0885DD94 *arg0)
{
    if (arg0->unk_08 != 0) {
        s32 temp = arg0->unk_0C;
        s32 temp1;

        if (temp == 0 && arg0->unk_00 != 0) {
            return 0;
        }
        temp1 = *(volatile s32 *)&arg0->unk_00;
        if (temp1 != 0) {
            func_0885E06C(temp, temp1, D_089F8A60, 0x4C);
            *(volatile s32 *)&arg0->unk_00 = 0;
        } else {
            *(volatile s32 *)&arg0->unk_00 = 0;
        }
        arg0->unk_08 = 0;
    }
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_10 = 0;
    return 1;
}
