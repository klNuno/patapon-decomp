#include "common.h"

typedef struct {
    u8 pad_00[0x3C];
    f32 unk_3C;
} Struct_088C7184;

void func_088C7184(Struct_088C7184 *arg0, f32 arg1) {
    if (arg0 != NULL) {
        arg0->unk_3C = arg1;
    }
}
