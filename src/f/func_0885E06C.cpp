#include "common.h"

extern "C" {

struct V_0885E06C {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10(s32, char *, s32);
};

s32 func_0881E77C(s32);

void func_0885E06C(s32 arg0, s32 arg1, char *arg2, s32 arg3) {
    if (arg0 == 0) {
        func_0881E77C(arg1);
        return;
    }
    ((V_0885E06C *)arg0)->vfunc_10(arg1, arg2, arg3);
}

}
