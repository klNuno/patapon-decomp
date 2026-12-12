#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} P_0890BA50;

extern f32 D_089FF998[];
extern f32 D_089FF9A0[];
extern f32 D_089FF9A8[];
void func_0890DFD4(void *, s32, s32, s32, P_0890BA50 *);

void func_0890BC64(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    union { f32 f[5]; s32 i[5]; } values;
    P_0890BA50 temp;
    void *base;
    P_0890BA50 *p;
    s32 v;

    values.f[0] = D_089FF998[0];
    base = arg0 + 0xDA0;
    p = &temp;
    values.f[1] = D_089FF998[1];
    temp.unk_00 = 0;
    values.f[2] = D_089FF9A0[0];
    values.f[3] = D_089FF9A0[1];
    values.f[4] = D_089FF9A8[0];
    v = values.i[arg3];
    temp.unk_04 = 0;
    func_0890DFD4(base, arg1, arg2, v, p);
}
