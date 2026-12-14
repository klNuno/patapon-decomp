#include "common.h"
u8 *sceGeEdramGetAddr(void);
void func_08817318(void);
void func_088175E8(void);
void func_088175FC(s32 arg0, s32 arg1, s32 arg2);
void func_08817618(s32 arg0, s32 arg1, s32 arg2);
void func_088145E4(void (*)(void), void (*)(void), void (*)(s32, s32, s32), void (*)(s32, s32, s32));
extern u8 *D_08A52010;
extern s32 D_08A4A000;
extern s32 D_08A4A004;
void func_0881758C(void) {
    D_08A52010 = sceGeEdramGetAddr();
    D_08A4A000 = 0;
    func_088145E4(func_08817318, func_088175E8, func_088175FC, func_08817618);
    D_08A4A004 = 1;
}
