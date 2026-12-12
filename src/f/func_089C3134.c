#include "common.h"

typedef struct {
    u8 *unk_00;
    u8 pad_04[0x414];
    s32 unk_418;
} T;

typedef struct {
    u8 pad_00[0x28];
    s32 unk_28;
} E;

s32 func_0898A32C(s32);

s32 func_089C3134(T *arg0) {
    u8 *p = arg0->unk_00 + 0x1212D0;

    if (((E *)func_0898A32C((s32)p))->unk_28 != 0) {
        func_0898A32C((s32)p);
    }
    return arg0->unk_418 == 3;
}
