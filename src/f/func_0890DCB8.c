#include "common.h"

typedef struct {
    u8 pad_00[0x74];
} A;

typedef struct {
    u8 pad_00[0x74A4];
    A *unk_74A4;
    u32 unk_74A8;
} T;

A *func_0890DCB8(T *arg0, s32 arg1) {
    if (arg1 < 0 || (u32)arg1 >= arg0->unk_74A8) {
        return NULL;
    }
    return &arg0->unk_74A4[arg1];
}
