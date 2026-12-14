#include "common.h"
typedef struct T_0881CB10 {
    void *unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0C;
    s16 unk_0E;
    void *unk_10;
    s32 unk_14;
    s32 unk_18;
    struct T_0881CB10 *unk_1C;
    void *unk_20;
    void *unk_24;
    void *unk_28;
    void *unk_2C;
} T_0881CB10;
s32 func_08822744();
s32 func_088227D4();
s32 func_08822858();
s32 func_088228EC();
void func_0881CB10(T_0881CB10 *arg0, s16 arg1, s16 arg2) {
    arg0->unk_00 = NULL;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0C = arg1;
    arg0->unk_0E = arg2;
    arg0->unk_10 = NULL;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1C = arg0;
    arg0->unk_20 = func_08822744;
    arg0->unk_24 = func_088227D4;
    arg0->unk_28 = func_08822858;
    arg0->unk_2C = func_088228EC;
}
