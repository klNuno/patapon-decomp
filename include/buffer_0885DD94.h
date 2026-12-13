#ifndef BUFFER_0885DD94_H
#define BUFFER_0885DD94_H

#include "common.h"

typedef struct Buffer_0885DD94 {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
    u8 pad_09[3];
    s32 unk_0C;
    s32 unk_10;
} Buffer_0885DD94;

#ifdef __cplusplus
extern "C" {
#endif
s32 func_0885DD94(Buffer_0885DD94 *, s32, char *, s32);
s32 func_0885DE4C(Buffer_0885DD94 *);
#ifdef __cplusplus
}
#endif

#endif
