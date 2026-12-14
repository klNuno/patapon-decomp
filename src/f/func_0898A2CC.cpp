#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {

struct V_0898A2CC {
    u8 pad_00[0x15C];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
};

struct S_0898A2CC {
    u8 pad_00[0x20];
    V_0898A2CC *unk_20;
};

void func_0898A2CC(S_0898A2CC *arg0) {
    arg0->unk_20->v24();
}

}
