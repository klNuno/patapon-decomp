#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
} Unk0;

u64 func_089AB994(f32);
u64 func_089AC59C(u64, u64);
u64 func_089AC210(u64, u64);
f32 func_089ACE68(u32, u32);

f32 func_0890CF44(f32 arg2, Unk0 *arg0, f32 *arg1) {
    Unk0 *temp;
    f32 temp4;
    f32 temp2;
    if (arg0 == NULL) {
        return *arg1;
    }
    temp = arg0;
    if (arg0->unk_00 >= 0.0f) {
        do {
            temp2 = temp->unk_00;
            if (temp2 <= arg2) {
                f32 temp3 = temp[1].unk_00;
                if (temp3 >= arg2) {
                    u64 temp5;
                    u64 temp6;
                    f32 temp7;
                    f32 temp8;
                    temp4 = temp->unk_04;
                    temp5 = func_089AC59C(0x3FF0000000000000ULL, func_089AB994(temp3 - temp2));
                    temp6 = func_089AC210(temp5, func_089AB994(arg2 - temp2));
                    temp7 = func_089ACE68((u32)temp6, (u32)(temp6 >> 32));
                    temp8 = temp[1].unk_04 - temp4;
                    temp8 *= temp7;
                    return temp4 + temp8;
                }
            }
            temp++;
        } while (temp->unk_00 >= 0.0f);
    }
    return temp[1].unk_04;
}
