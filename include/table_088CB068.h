#ifndef TABLE_088CB068_H
#define TABLE_088CB068_H

#include "common.h"

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    f32 unk_08;
    u8 pad_0C[4];
} Entry_088CB068;

typedef struct {
    u8 pad_00[0x10];
    Entry_088CB068 *unk_10;
    s32 unk_14;
} Table_088CB068;

typedef struct {
    u8 pad_00[0x10];
    Table_088CB068 *unk_10;
} Holder_088CB068;

f32 func_088CB068(Table_088CB068 *, s32);
s32 func_088CB0B0(Table_088CB068 *, s32);

#endif
