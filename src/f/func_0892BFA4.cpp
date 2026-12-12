#include "common.h"

extern "C" {

struct V_0892BFA4 {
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
    virtual void v40();
    virtual void v44();
    virtual s32 v48(u8 *);
};

struct Object_0892BFA4 {
    u8 pad_00[0x340];
    V_0892BFA4 *unk_340;
};

struct S_0892BFA4 {
    u8 pad_00[0x2A8];
    Object_0892BFA4 *unk_2A8;
    s32 unk_2AC;
};

void func_0892BFA4(S_0892BFA4 *arg0, Object_0892BFA4 *arg1, u8 *arg2) {
    if (arg1 != NULL && arg1->unk_340 != NULL) {
        arg0->unk_2AC = arg1->unk_340->v48(arg2);
        if (arg0->unk_2AC != -1) {
            arg0->unk_2A8 = arg1;
        }
    }
}

}
