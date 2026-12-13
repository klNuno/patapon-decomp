#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Source_08866548 {
    u8 pad_00[0x10];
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
    virtual void unk_38();
    virtual void unk_3C();
    virtual void unk_40();
    virtual char *name(u32 index);
};

struct Object_08866548 {
    u8 pad_00[0x40];
    Source_08866548 *source;
};

extern "C" char *func_08866548(s32 address, u32 index) {
    return reinterpret_cast<Object_08866548 *>(address)->source->name(index);
}
