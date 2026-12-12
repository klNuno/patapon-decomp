#include "common.h"
void func_0898A7CC(s32 *, void *);
void func_0898A7D4(s32 *, void *);
void func_0898A854(s32 *, void *, s32, s32);

void func_0898AD00(u8 *arg0) {
    s32 temp;
    s32 temp1;
    s32 temp2;
    func_0898A7D4(&temp1, arg0 + 0x354);
    func_0898A7CC(&temp2, arg0 + 0x354);
    func_0898A854(&temp, arg0 + 0x354, temp1, temp2);
}
