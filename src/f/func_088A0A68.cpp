#include "common.h"

extern "C" {

class Sub_088A0A68 {
public:
    u8 pad_00[0x10];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual u32 unk_20();
};

class Obj_088A0A68 {
public:
    u8 pad_00[0x40];
    Sub_088A0A68 *unk_40;
    u8 pad_44[0x3C];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14(u32, s32);
};

s32 func_088A0A68(Obj_088A0A68 *arg0, s32 index, s32 arg2) {
    Sub_088A0A68 *sub;

    sub = arg0->unk_40;
    if (sub == NULL) {
        return 0;
    }
    if (index < 0 || (u32)index >= sub->unk_20()) {
        return 0;
    }
    arg0->unk_14((u32)index, arg2);
    return 1;
}

}
