#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x24];
    s32 unk_24;
} R_08947CA0;

typedef struct {
    u8 *unk_00;
} T_08947CA0;

extern u8 *D_08AD1F14[];
extern char D_08A03F60[];

s32 func_0887744C(u8 *, char *, s32);
u32 func_0885AB08(s32, s32);
R_08947CA0 *func_0885AB7C(s32, s32, u32);

s32 func_08947CA0(T_08947CA0 *arg0) {
    s32 h;
    u32 n;
    s32 found;
    u32 i;
    s32 idx;

    h = func_0887744C(D_08AD1F14[0] != NULL ? D_08AD1F14[0] : NULL, D_08A03F60, 1);
    n = func_0885AB08(h, 0);
    found = 0;
    i = 0;
    for (; i < n; i++) {
        idx = func_0885AB7C(h, 0, i)->unk_24;
        u8 *p = arg0->unk_00 + idx * 4;
        if (p[5] != 0) {
            found = 1;
        } else if (p[6] != 0) {
            return 0;
        }
    }
    return found;
}

}
