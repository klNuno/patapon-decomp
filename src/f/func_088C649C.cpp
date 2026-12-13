#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Child_088C649C {
    u8 pad_00[0x100];

    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10(s32);
};

struct Object_088C649C {
    u8 pad_00[0x10];
    Child_088C649C unk_10;
};

extern "C" void func_088C649C(char *object) {
    reinterpret_cast<Object_088C649C *>(object)->unk_10.unk_10(0);
}
