#include "common.h"

struct Obj_0889E298;
struct Arg3_0889E298;
u8 func_0889E298(struct Obj_0889E298 *, void *, void *, struct Arg3_0889E298 *, s32);
s32 func_0889ED34(void *, s32, void *);

s32 func_0889E248(char *arg0, s32 arg1, s32 arg2) {
    func_0889E298((struct Obj_0889E298 *)arg0, (void *)arg1, *(void **)(arg0 + 8),
                  (struct Arg3_0889E298 *)arg2, (s32)(arg0 + 0x4C));
    func_0889ED34(arg0 + 0x20, arg1, arg0 + 0x4C);
    return 1;
}
