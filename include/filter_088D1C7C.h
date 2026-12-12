#ifndef FILTER_088D1C7C_H
#define FILTER_088D1C7C_H

#include "common.h"

typedef struct {
    u8 pad_00[0x14C8];
    s32 unk_14C8;
} D_088D1C7C;

typedef struct {
    u8 pad_00[0x3A0];
    D_088D1C7C *unk_3A0;
} C_088D1C7C;

typedef struct {
    u8 pad_00[0x4];
    s32 unk_04;
    u8 pad_08[4];
    s32 unk_0C;
    u8 pad_10[8];
    s32 unk_18;
    u8 pad_1C[0x14];
    C_088D1C7C *unk_30;
} B_088D1C7C;

struct N_08882F6C;

struct A_088D1C7C_Base {
    s32 unk_00;
    s32 unk_04;
    s32 *unk_08;
    char *unk_0C;
    N_08882F6C *unk_10;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 pad_17[0x1];
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
};

struct A_088D1C7C : A_088D1C7C_Base {
    virtual s32 v0();
};

extern "C" s32 func_088D1DD8(A_088D1C7C *, B_088D1C7C *);

#endif
