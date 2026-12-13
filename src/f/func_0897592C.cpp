#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Source_0897592C {
    void *resource;
    s32 unk_04;
};

struct Object_0897592C {
    u8 pad_00[0x10];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10(void *resource, s32 arg2, void *arg3, s32 arg4);
};

extern "C" void func_0897592C(Object_0897592C *object, const Source_0897592C *source) {
    object->unk_10(source->resource, source->unk_04, NULL, 0);
}
