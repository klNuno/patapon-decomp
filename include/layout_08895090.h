#ifndef LAYOUT_08895090_H
#define LAYOUT_08895090_H

#include "common.h"

typedef struct LayoutLists_08895090 LayoutLists_08895090;

typedef struct {
    u8 pad_00[0x20];
    s32 id;
    u8 pad_24[6];
    s16 unk_2A;
    u8 pad_2C[0x24];
    f32 unk_50;
    f32 unk_54;
} LayoutRecord_08895090;

#ifdef __cplusplus
extern "C" {
#endif

LayoutRecord_08895090 *func_08895090(LayoutLists_08895090 *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
