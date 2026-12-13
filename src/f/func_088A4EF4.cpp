#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Child_088A4EF4 {
    u8 pad_00[8];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
};

struct Parent_088A4EF4 {
    u8 pad_00[0x540];
    Child_088A4EF4 child;
};

extern "C" void func_088A4EF4(char *object) {
    reinterpret_cast<Parent_088A4EF4 *>(object)->child.unk_14();
}
