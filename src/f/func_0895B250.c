#include "common.h"

typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
} S;

s32 sceKernelTryReceiveMsgPipe(s32, void *, s32, s32, s32 *);

s32 func_0895B250(S *arg0, void *arg1, s32 arg2) {
    s32 count = 0;
    s32 result = sceKernelTryReceiveMsgPipe(arg0->unk_00, arg1, arg2, 0, &count);

    if (result == 0) {
        arg0->unk_08 -= count;
    }
    return result == 0 && count == arg2;
}
