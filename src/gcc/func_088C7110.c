#include "common.h"
typedef struct {
    u8 pad_00[0x38];
    f32 unk_38;
} Struct_088C7110;
void func_088C7110(Struct_088C7110 *arg0, f32 arg1) {
    if (arg0 != 0) {
        arg0->unk_38 = arg1;
    }
}
