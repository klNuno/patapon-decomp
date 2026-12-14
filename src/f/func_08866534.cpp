#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {

struct V_08866534 {
    u8 pad_00[0x10];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual s32 v40();
};

typedef struct {
    u8 pad_00[0x40];
    V_08866534 *unk_40;
} S_08866534;

s32 func_08866534(S_08866534 *arg0) {
    return arg0->unk_40->v40();
}

}
