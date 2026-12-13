#include "common.h"

extern "C" {

struct V_0885E020 {
    virtual void vfunc_08();
    virtual s32 vfunc_0C(char *, s32, s32, s32);
};

s32 func_0881E750(s32);

s32 func_0885E020(s32 arg0, s32 arg1, s32 arg2, char *arg3, s32 arg4) {
    if (arg0 == 0) {
        return func_0881E750(arg1);
    }
    return ((V_0885E020 *)arg0)->vfunc_0C(arg3, arg4, arg1, arg2);
}

}
