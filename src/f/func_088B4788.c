#include "common.h"

void func_088B3120(u8 *, s32, char *);
void *func_088B47F4(u8 *, u16 *, f32, s32, f32);

void func_088B4788(u8 *arg0, char *arg1, s32 arg2, f32 arg3, f32 arg4) {
    u16 temp[0x100];
    func_088B3120((u8 *)temp, sizeof(temp), arg1);
    func_088B47F4(arg0, temp, arg3, arg2, arg4);
}
