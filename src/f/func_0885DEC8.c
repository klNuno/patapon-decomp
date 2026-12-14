#include "common.h"

typedef struct {
    s32 unk_00;
    u32 unk_04;
    u8 unk_08;
    u8 pad_09[0x3];
    s32 unk_0C;
    u8 pad_10[0x4];
    s32 unk_14;
} T;

extern char D_089F8A60[];
s32 func_0885E020(s32 arg0, s32 arg1, s32 arg2, char *arg3, s32 arg4);
void func_0885E06C(s32 arg0, s32 arg1, char *arg2, s32 arg3);
u32 func_089D6F64(s32, u32, s32, s32);
void sceKernelDcacheWritebackRange(s32, u32);

void func_0885DEC8(T *arg0) {
    u8 *p;
    u32 size;
    s32 buf;
    u32 n;

    if (arg0->unk_0C == 0 || arg0->unk_14 == 0) {
        return;
    }
    if (arg0->unk_04 > 8U) {
        p = (u8 *)(arg0->unk_00 + (arg0->unk_04 - 8));
        size = (p[7] << 24) | ((p[6] << 16) | (p[4] | (p[5] << 8)));
        buf = func_0885E020(arg0->unk_14, size, 0x40, D_089F8A60, 0x6E);
        if (buf != 0) {
            n = func_089D6F64(buf, size, arg0->unk_00, 0);
            sceKernelDcacheWritebackRange(buf, (size + 0x3F) & ~0x3F);
            if (n != size) {
                if (buf != 0) {
                    func_0885E06C(arg0->unk_14, buf, D_089F8A60, 0x7D);
                }
            } else {
                if (arg0->unk_00 != 0) {
                    func_0885E06C(arg0->unk_0C, arg0->unk_00, D_089F8A60, 0x8B);
                }
                arg0->unk_00 = 0;
                arg0->unk_04 = size;
                arg0->unk_08 = 1;
                arg0->unk_00 = buf;
                arg0->unk_0C = arg0->unk_14;
                arg0->unk_14 = 0;
            }
        }
    }
}
