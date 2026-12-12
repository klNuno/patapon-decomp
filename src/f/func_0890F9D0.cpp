#include "common.h"

extern "C" {

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[0x6C];
} E;

typedef struct {
    u8 pad_00[4];
    E *unk_04;
} S;

s32 func_0890F9D0(S *arg0, E *arg1) {
    E *a = arg1;
    E *b = arg0->unk_04;
    s32 r;

    if (a->unk_04 == b->unk_04) {
        r = a->unk_00 < b->unk_00;
    } else {
        r = a->unk_04 < b->unk_04;
    }
    return r;
}

}
