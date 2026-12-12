#include "common.h"

typedef struct {
    u8 pad_00[0x1C];
    s32 unk_1C;
    u8 pad_20[0xC];
    s32 unk_2C;
} T;

u8 *func_0886095C(void);
s32 func_08863E94(char *, s32);
void func_088646D4(void *, s32, s32, s32);

void func_0895E000(T *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (func_08863E94((char *)func_0886095C(), arg0->unk_2C) == 0) {
            arg0->unk_1C = 5;
        }
        return;
    }
    arg0->unk_1C = 4;
    func_088646D4(func_0886095C(), 0, arg0->unk_2C, 0);
}
