#include "common.h"

typedef struct S_0895D7FC S_0895D7FC;

extern S_0895D7FC *D_08AD9750[];
s32 func_0895DD6C(u8 *, char *, s32, s32, s32);

void func_0893F4C0(void *arg0, char *path, s32 arg2, s32 arg3, s32 arg4) {
    S_0895D7FC *temp = D_08AD9750[0];
    if (temp != NULL) {
        func_0895DD6C((u8 *)temp, path, arg2, arg3, arg4);
    }
}
