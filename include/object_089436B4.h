#ifndef OBJECT_089436B4_H
#define OBJECT_089436B4_H

#include "base_0886F2FC.h"

struct Child_089436B4 {
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
    virtual void unk_30();
    virtual void unk_34();
    virtual void unk_38(s32 arg1);
    virtual void unk_3C();
};

struct T_089434E0 : Base_0886F2FC {
    u8 pad_10[0x1510 - 0x10];
    u8 unk_1510[0x16BC - 0x1510];
    s32 unk_16BC;
    u8 pad_16C0[0x16D4 - 0x16C0];
    u8 unk_16D4;
    u8 pad_16D5[3];
    u8 unk_16D8[8];
    Child_089436B4 unk_16E0;
};

extern "C" void func_089436B4(T_089434E0 *, s32);

#endif
