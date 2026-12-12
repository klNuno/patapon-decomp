#include "common.h"

extern "C" {

typedef struct {
    s32 unk_00;
    s32 unk_04[19];
} E;

typedef struct {
    u8 pad_00[0xA10];
    E *unk_A10;
    u32 unk_A14;
} S;

void func_088AD0E8(S *arg0, E *arg1) {
    E *p = arg0->unk_A10 + arg0->unk_A14;

    if (p != NULL) {
        *p = *arg1;
    }
    ++arg0->unk_A14;
}

}
