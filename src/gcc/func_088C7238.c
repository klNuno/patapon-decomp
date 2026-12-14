#include "common.h"

typedef struct {
    u8 pad_00[0x40];
    f32 unk_40;
} Struct_func_088C7238;

void func_088C7238(Struct_func_088C7238 *arg0, f32 arg1) {
    if (arg0 != NULL) {
        arg0->unk_40 = arg1;
    }
}
