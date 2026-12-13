#include "common.h"

struct Child_088A787C {
    u8 pad_00[8];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10(u32 arg1);
};

struct Object_088A787C {
    u8 pad_00[0x3A0];
    void *unk_3A0;
    u8 pad_3A4[0x8C];
    void *unk_430;
    u8 pad_434[0xC];
    u8 unk_440[0x30];
    Child_088A787C unk_470;
    u8 pad_47C[0x398];
    void *unk_814;
};

extern "C" u8 func_088A78D4(void *, u32, void *, void *, void *);

extern "C" void func_088A787C(Object_088A787C *object, u32 arg1) {
    func_088A78D4(object, arg1, object->unk_3A0, object->unk_430, object->unk_440);
    object->unk_814 = object->unk_440;
    object->unk_470.unk_10(arg1);
}
