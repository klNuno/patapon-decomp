#include "common.h"

typedef struct {
    u8 pad_00[0xF0];
    f32 unk_F0;
} T;

s32 func_088F9858(T *arg0) {
    return (s32)(arg0->unk_F0 < 0.0f ? NULL : (void *)1);
}
