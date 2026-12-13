#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Child_089CCB28 {
    u8 pad_00[0x80];
    virtual void unk_08();
    virtual void update(u32 ticks);
};

struct Object_089CCB28 {
    u8 pad_00[0x50];
    Child_089CCB28 child;
};

extern "C" void func_089CCB28(s32 address, s32 ticks) {
    reinterpret_cast<Object_089CCB28 *>(address)->child.update(ticks);
}
