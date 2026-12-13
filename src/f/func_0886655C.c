#include "common.h"

typedef struct {
    u8 pad_00[0x4C];
    u32 index;
} Object_0886655C;

u32 func_0886655C(const Object_0886655C *object) {
    return object->index;
}
