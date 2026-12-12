#include "common.h"

typedef struct {
    u8 pad_00[0x14];
    u8 unk_14[0xB0];
    u8 unk_C4[0x2780];
    u8 unk_2844[1];
} T;

void func_0897C3F4(void *, s32, f32);
void func_089233F4(void *);
void func_088A4138(void *, s32, f32);
void func_0883BDAC(s32);
void func_0883BDCC(f32);
s32 func_088586E8(void);
s32 func_089B53CC(s32);
void func_0887B9C0(s32, f32);
extern const f32 D_089F96D0[];

void func_088792C0(T *arg0, f32 arg1) {
    f32 temp = *(D_089F96D0[0] < arg1 ? &arg1 : D_089F96D0);
    func_0897C3F4(arg0->unk_14, 0, temp);
    func_089233F4(arg0->unk_2844);
    func_088A4138(arg0->unk_C4, 0, temp);
    if (arg1 < 0.0f) {
        func_0883BDAC(0);
        func_0887B9C0(func_089B53CC(func_088586E8()), 0.03f);
    } else {
        func_0883BDCC(temp);
    }
}
