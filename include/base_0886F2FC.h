#ifndef BASE_0886F2FC_H
#define BASE_0886F2FC_H

#include "common.h"

class Child_0886F2FC {
    u8 pad_00[0x50];
public:
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
};

struct Base_0886F2FC {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[4];
    Child_0886F2FC *unk_0C;
};

extern "C" void func_0886F2FC(Base_0886F2FC *);

#endif
