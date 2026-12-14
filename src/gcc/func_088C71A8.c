#include "common.h"

typedef struct {
    u8 pad_00[0x44];
    s32 unk_44;
} Struct_func_088C71A8;

void func_088C71A8(Struct_func_088C71A8 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk_44 = arg1;
    }
}
