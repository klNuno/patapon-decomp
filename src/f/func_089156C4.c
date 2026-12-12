#include "common.h"

typedef struct {
    s8 unk_00;
    u8 pad_01[3];
    char *unk_04;
} T;

void func_08913DE8(s8 *, s32, s32);
void func_089140B4(char *, s32, s32);
s32 func_089140C0(void *, s32);

s32 func_089156C4(T *arg0, s32 arg1, s32 arg2) {
    func_08913DE8(&arg0->unk_00, arg1, arg2);
    func_089140B4(arg0->unk_04, arg1, arg2);
    return func_089140C0(arg0->unk_04, 5);
}
