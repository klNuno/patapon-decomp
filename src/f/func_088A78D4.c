#include "object_088A78D4.h"

extern u8 func_088A7980(Object_088A787C *, u32, void *, State_088A78D4 *, void *);
extern void func_088A86A0(State_088A78D4 *, s32, s32);

u8 func_088A78D4(Object_088A787C *arg0, u32 arg1, void *arg2, State_088A78D4 *arg3, void *arg4) {
    s32 cur;
    u8 ret;
    cur = arg0->unk_B40;
    ret = 1;
    if (arg3 != NULL) {
        if (arg3->unk_04 != -1 && cur != arg3->unk_04) {
            cur = arg3->unk_04;
            func_088A86A0(arg3, arg3->unk_04, 0);
        }
        ret = func_088A7980(arg0, arg1, arg2, arg3, arg4);
    }
    arg0->unk_B40 = cur;
    return ret;
}
