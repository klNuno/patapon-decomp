#include "common.h"
typedef struct {
    u8 pad_00[0x8];
    u16 unk_08[16];
    s32 unk_28;
    s32 unk_2C;
} Struct_08A49688;
extern Struct_08A49688 D_08A49688;
s32 sceKernelWaitEventFlag(s32 evid, u32 bits, u32 wait, u32 *outBits, void *timeout);
s32 sceKernelClearEventFlag(s32 evid, u32 bits);
s32 func_08813DE4(u16 arg0) {
    s32 i;
    s32 r;
    for (;;) {
        for (i = 0; i < 16; i++) {
            if (i >= D_08A49688.unk_28) {
                break;
            }
            if (D_08A49688.unk_08[i] == arg0) {
                return 0;
            }
        }
        r = sceKernelWaitEventFlag(D_08A49688.unk_2C, 1, 0, 0, 0);
        if (r < 0) {
            return r;
        }
        r = sceKernelClearEventFlag(D_08A49688.unk_2C, ~1);
        if (r < 0) {
            return r;
        }
    }
}
