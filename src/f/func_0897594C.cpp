#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Source_0897594C;

struct Object_0897594C {
    u8 pad_00[0x10];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14(const Source_0897594C *source);
};

extern "C" void func_0897594C(Object_0897594C *object, const Source_0897594C *source) {
    object->unk_14(source);
}
