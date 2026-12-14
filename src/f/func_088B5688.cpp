#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {

class T {
public:
    u8 pad_00[8];
    f32 unk_08;
    u8 pad_0C[0xB4];

    virtual void func_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18(T *);
};

void func_088B5688(T *arg0, f32 arg1) {
    arg0->unk_08 = arg1;
    arg0->unk_18(arg0);
}

}
