#ifndef VIEW_0890FEBC_H
#define VIEW_0890FEBC_H

#include "common.h"

struct Child_0890FEBC {
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18(char *);
};

struct Object_0890FEBC {
    u8 pad_00[0x710];
    u32 unk_710;
    u32 unk_714;
    s32 unk_718;
    u8 pad_71C[0x8F0 - 0x71C];
    Child_0890FEBC unk_8F0;
};

#endif
