#include "common.h"

typedef struct {
    u8 pad_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Struct_0881478C;

extern Struct_0881478C *D_08A49700;

s32 func_0881478C(void) {
    return D_08A49700->unk_08 - D_08A49700->unk_04;
}
