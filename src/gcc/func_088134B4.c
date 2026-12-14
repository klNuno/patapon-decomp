#include "common.h"

extern u8 *D_08A4966C;
extern u8 *D_08A49668;
extern u8 *D_08A49670;
extern s32 D_08A49674;
extern u32 D_089F711C[];
extern char D_089D9540[];

s32 sceKernelAllocPartitionMemory(s32, char *, s32, u32, s32);
u8 *sceKernelGetBlockHeadAddr(s32);

u8 *func_088134B4(s32 arg0) {
    u8 *old;
    u8 *new;

    if (D_08A4966C == 0) {
        u32 size = 0x10000;
        if (D_089F711C != 0) {
            if (D_089F711C[0] == 0) {
                return (u8 *)-1;
            }
            size = D_089F711C[0] << 10;
        }
        if (size != 0) {
            s32 uid = sceKernelAllocPartitionMemory(2, D_089D9540, 3, size, 0x1000);
            D_08A49674 = uid;
            if (uid > 0) {
                u8 *p = sceKernelGetBlockHeadAddr(uid);
                D_08A49670 = p + size;
                D_08A49668 = p;
                D_08A4966C = p;
            }
        }
    }
    if (D_08A4966C != 0) {
        old = D_08A49668;
        new = old + arg0;
        if (new >= D_08A4966C && new <= D_08A49670) {
            D_08A49668 = new;
            return old;
        }
    }
    return (u8 *)-1;
}
