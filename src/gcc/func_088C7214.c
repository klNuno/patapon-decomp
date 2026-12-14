#include "common.h"

typedef struct {
    u8 pad_00[0x4C];
    s32 unk_4C;
} Struct_func_088C7214;

void func_088C7214(Struct_func_088C7214 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk_4C = arg1;
    }
}
