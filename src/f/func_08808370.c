#include "common.h"

typedef struct {
    u8 pad_00[0x24];
    s32 unk_24;
    u8 unk_28[4];
    s32 unk_2C;
} S_08808370;

s32 func_0880A948(s32, void *, s8 *, s8 *, s8 **, s8 *, s8 *, s8 **);
void func_0881F120(void *, void *, s32);
s32 func_08824524(s8, s32);

s32 func_08808370(S_08808370 *arg0, s8 arg1) {
    s8 buf[0xC];
    s8 *to_next;
    s8 *from_next;
    u32 n;
    u32 i;

    switch (func_0880A948(arg0->unk_2C, arg0->unk_28, &arg1, &arg1 + 1, &from_next, buf, buf + 0xC, &to_next)) {
    case 2:
    case 1:
        return -1;
    case 3:
        n = 1;
        func_0881F120(buf, &arg1, n);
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
