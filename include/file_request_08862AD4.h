#ifndef FILE_REQUEST_08862AD4_H
#define FILE_REQUEST_08862AD4_H

#include "common.h"

class O08862AD4 {
public:
    u8 pad_00[0x1C];
    virtual s32 v08(u8 *, s32, s32, s32);
};

typedef struct {
    u8 pad_00[0xAC];
    u8 unk_AC[0x78];
    s32 unk_124;
    u8 pad_128[4];
    s32 unk_12C;
    u8 pad_130[4];
    s32 unk_134;
    u8 pad_138[0x10];
    O08862AD4 unk_148;
} W08862AD4;

typedef struct {
    u8 unk_00[0x84];
    s32 *unk_84;
    s32 unk_88;
    void init() {
        unk_88 = 0;
        unk_84 = (s32 *)&unk_00[(u32)unk_00 & 3];
    }
} V08862AD4;

typedef struct Node_088626A4 {
    struct Node_088626A4 *unk_00;
    struct Node_088626A4 *unk_04;
    s32 unk_08;
} Node_088626A4;

typedef struct {
    Node_088626A4 *unk_00;
    Node_088626A4 *unk_04;
} Head_088626A4;

struct Obj_088626A4 {
    u8 pad_00[0x20];
    s32 unk_20;
    u8 pad_24[4];
    W08862AD4 *unk_28;
    u8 pad_2C[0xC];
    s32 unk_38;
    u8 pad_3C[0xAC];
    V08862AD4 *unk_E8;
    u8 pad_EC[0x700 - 0xEC];
    Head_088626A4 unk_700;
    Node_088626A4 *unk_708;
    s32 unk_70C;
};

extern "C" void func_088626A4(Obj_088626A4 *);
extern "C" void func_08862AD4(Obj_088626A4 *);

#endif
