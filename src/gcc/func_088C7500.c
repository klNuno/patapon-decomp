#include "common.h"

typedef struct {
    u8 pad_00[0x70];
    s32 unk_70;
} Struct_func_088C7500;

void func_088C7500(Struct_func_088C7500 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk_70 = arg1;
    }
}
