#include "common.h"

s32 func_088D1C7C(u8 *, void *, void *);
void func_088D1EF0(void *);

s32 func_088D2B50(u8 *arg0, void *arg1, void *arg2) {
    func_088D1C7C(arg0, arg1, arg2);
    if (arg0[4] == 1) {
        func_088D1EF0(arg1);
    }
    return 0;
}
