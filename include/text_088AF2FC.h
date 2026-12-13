#ifndef TEXT_088AF2FC_H
#define TEXT_088AF2FC_H

#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
} Size_088AF2FC;

typedef struct {
    u8 pad_00[8];
    Size_088AF2FC *unk_08;
    u8 pad_0C[4];
    f32 unk_10, unk_14, unk_18, unk_1C;
    u8 pad_20[0x40];
    s32 unk_60;
    u8 pad_64[8];
    s32 unk_6C;
    u32 unk_70;
} Text_088AF2FC;

#ifdef __cplusplus
extern "C" {
#endif
s32 func_088AF2FC(Size_088AF2FC *, Text_088AF2FC *, u16 *);
#ifdef __cplusplus
}
#endif

#endif
