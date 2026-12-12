#include "common.h"

extern "C" {

void func_088B3120(u8 *, s32, char *);
void *func_08897B2C(void *, s32, f32, s32, f32);

void func_08897AC0(void *arg0, char *arg1, s32 arg2, f32 arg3, f32 arg4) {
    u16 temp[0x100];
    func_088B3120((u8 *)temp, sizeof(temp), arg1);
    func_08897B2C(arg0, (s32)temp, arg3, arg2, arg4);
}

}
