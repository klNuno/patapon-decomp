#include "common.h"

typedef struct {
    u8 pad_00[0x1212D0];
    u8 unk_1212D0[0x54];
} T;

typedef struct {
    u8 pad_00[0x24];
    s32 *unk_24;
    s32 unk_28;
} E;

s32 func_0898A32C(s32);

s32 func_089C2E40(T **arg0) {
    s32 id;
    s32 p = (s32)(*arg0)->unk_1212D0;

    if (((E *)func_0898A32C(p))->unk_28 == 0) {
        id = 32;
    } else {
        id = *(((E *)func_0898A32C(p))->unk_24);
    }
    return id == 35;
}
