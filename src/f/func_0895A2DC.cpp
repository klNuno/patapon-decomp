#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {

struct V_0895A2DC {
    u8 pad_00[0x10];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
};

struct S_0895A2DC {
    u8 pad_00[0x90];
    V_0895A2DC *unk_90;
};

void func_0895A2DC(S_0895A2DC *arg0) {
    arg0->unk_90->v20();
}

}
