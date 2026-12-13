#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Object_0893ECB8 {
    u8 pad_00[0x10];
    virtual void unk_08();
    virtual s32 unk_0C();
    virtual void unk_10();
    virtual void unk_14(Object_0893ECB8 *source);
};

extern "C" void func_0893ECB8(Object_0893ECB8 *object, Object_0893ECB8 *source) {
    object->unk_14(source);
}
