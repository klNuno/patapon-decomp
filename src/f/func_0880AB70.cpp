#include "common.h"

extern "C" {

struct V10_0880AB70 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual s32 vfunc_10(s32 *, char *, char *, char **, char *, char *, char **);
};

s32 func_0880AB70(s32 arg0, s32 *arg1, char *arg2, char *arg3, char **arg4,
                  char *arg5, char *arg6, char **arg7) {
    return ((V10_0880AB70 *)arg0)->vfunc_10(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

}
