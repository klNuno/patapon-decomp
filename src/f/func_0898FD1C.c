#include "cap_088DE800.h"

typedef struct {
    s32 unk_00;
    CapValues unk_04;
} K;

s32 func_0898EA40(CapScene *, CapMember *, K *);
s32 func_0898FBD0(CapPool *, s32, s32, s32, s32, s32);

CapModel *func_0898FD1C(CapPool *arg0, s32 arg1, s32 arg2, s32 arg3, CapMember *arg4, s32 arg5) {
    K k;
    CapModel *r;

    k.unk_00 = -1;
    k.unk_04.unk_00 = -1;
    k.unk_04.unk_04 = -1;
    k.unk_04.unk_08 = -1;
    r = (CapModel *)func_0898FBD0(arg0, arg1, arg2, arg3, func_0898EA40(arg0->unk_40A0, arg4, &k), arg5);
    if (r != NULL) {
        r->unk_D0 = k.unk_00;
        r->unk_D4 = k.unk_04;
    }
    return r;
}
