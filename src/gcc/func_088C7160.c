#include "common.h"

typedef struct {
    u8 pad_00[4];
    u32 unk_04;
} T;

s32 func_088C7160(T *arg0)
{
    s32 temp = 1;
    if (arg0 == NULL || (arg0->unk_04 & 0x80) != 0) {
        temp = 0;
    }
    return temp;
}
