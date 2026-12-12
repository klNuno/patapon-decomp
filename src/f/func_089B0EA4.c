#include "common.h"

typedef struct {
    u8 pad_00[0x1234];
    s32 unk_1234;
    s32 *unk_1238;
} T;

typedef struct {
    u8 pad_00[6];
    s16 unk_06;
} E;

s32 func_08945908(s32 *, s32);

s32 func_089B0EA4(T *arg0, s32 arg1) {
    E *p;

    if (arg1 == -1) {
        return 0;
    }
    p = (E *)func_08945908(arg0->unk_1238, arg1);
    return (p->unk_06 & arg0->unk_1234) != 0;
}
