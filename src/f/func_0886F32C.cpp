#include "callback_0886F32C.h"
#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Receiver_0886F32C {
    u8 pad_00[0x50];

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
};

extern "C" void func_0886F32C(void *object) {
    static_cast<Receiver_0886F32C *>(object)->unk_34();
}
