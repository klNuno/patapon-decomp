#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {

class S {
public:
    u8 pad_00[0x80];

    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14(s32 arg1, s32 arg2);
};

void func_0895A2F0(char *arg0, s32 arg1) {
    ((S *)arg0)->unk_14(arg1, 1);
}

}
