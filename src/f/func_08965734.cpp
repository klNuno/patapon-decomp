#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {

class S {
public:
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
};

void func_08965734(S *arg0) {
    arg0->unk_2C();
}

}
