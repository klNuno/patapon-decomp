#ifndef OBJECT_089A6180_H
#define OBJECT_089A6180_H

#include "buffer_0885DD94.h"

typedef struct O_089A6180 {
    u8 pad_00[0x100];
    s32 unk_100;
    u8 unk_104[0xC];
    Buffer_0885DD94 unk_110;
    u8 pad_124[8];
    u8 unk_12C[0x158];
    s32 unk_284;
    u8 unk_288;
    u8 pad_289[3];
    s32 unk_28C;
    s32 unk_290;
} O_089A6180;

#ifdef __cplusplus
extern "C" {
#endif
void func_089A6180(O_089A6180 *, Buffer_0885DD94 *);
#ifdef __cplusplus
}
#endif

#endif
