#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Object_088A786C {
    u8 pad_00[8];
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
    virtual void unk_44();
    virtual void unk_48();
    virtual void unk_4C();
    virtual void unk_50();
    virtual void unk_54();
    virtual void unk_58(s32 arg1);
};

extern "C" void func_088A786C(void *object, s32 arg1) {
    static_cast<Object_088A786C *>(object)->unk_58(arg1);
}
