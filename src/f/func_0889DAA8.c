#include "common.h"

typedef struct {
    u8 pad_00[0xC];
    u8 *unk_0C;
} T;

typedef struct {
    u8 pad_00[0x40];
    s32 unk_40;
    u8 pad_44[0x3C];
} Entry;

extern void *D_08AD1F14[];
s32 func_08877444(s32);
u8 *func_0885AB7C(u8 *, u32, u32);

s32 func_0889DAA8(void *arg0, s32 arg1, s32 arg2) {
    T *p;
    Entry *entries;

    p = (T *)func_08877444((s32)(D_08AD1F14[0] != NULL ? D_08AD1F14[0] : NULL));
    entries = (Entry *)func_0885AB7C(p->unk_0C, 0, 0);
    return ((Entry *)((u8 *)entries + (arg2 << 7)))->unk_40 <= ((Entry *)((u8 *)entries + (arg1 << 7)))->unk_40;
}
