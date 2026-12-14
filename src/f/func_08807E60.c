#include "common.h"

typedef struct {
    u8 pad_00[0x24];
    s32 unk_24;
    u8 unk_28[4];
    s32 unk_2C;
} S_08807E60;

typedef union {
    s16 unk_00;
    s32 pad;
} U_08807E60;

s32 func_0880AEF0(s32, void *, s16 *, s16 *, s16 **, s8 *, s8 *, s8 **);
void func_0881F120(void *, void *, s32);
s32 func_08824524(s8, s32);

s32 func_08807E60(S_08807E60 *arg0, s16 arg1) {
    s8 buf[0xC];
    s8 *to_next;
    s16 *from_next;
    U_08807E60 c;
    u32 n;
    u32 i;

    c.unk_00 = arg1;
    switch (func_0880AEF0(arg0->unk_2C, arg0->unk_28, &c.unk_00, (s16 *)(&c + 1), &from_next, buf, buf + 0xC, &to_next)) {
    case 2:
    case 1:
        return -1;
    case 3:
        n = 4;
        func_0881F120(buf, &c, n);
        break;
    case 0:
        n = to_next - buf;
        break;
    }
    for (i = 0; i < n; i++) {
        if (func_08824524(buf[i], arg0->unk_24) == -1) {
            return -1;
        }
    }
    return 0;
}
