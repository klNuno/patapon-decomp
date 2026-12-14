#include "common.h"

typedef struct {
    u8 pad_00[0x48];
    s32 unk_48;
} Struct_func_088C71CC;

void func_088C71CC(Struct_func_088C71CC *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk_48 = arg1;
    }
}
