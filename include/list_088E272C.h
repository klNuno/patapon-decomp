#ifndef LIST_088E272C_H
#define LIST_088E272C_H

#include "common.h"

struct A_088F9418 {
    u8 pad_00[0x24];
    u32 unk_24;
    u8 pad_28[0x40];
    s32 unk_68;
};

class D_088F9418;

class A_088E272C {
public:
    virtual s32 *unk_08(void *, s32);
    virtual void unk_0C(void *, s32 *, s32);
};

extern "C" A_088E272C *func_08827AD4(void);

struct P_088E272C {
    s32 unk_00;
    A_088E272C *unk_04;
    void *unk_08;
    s32 *unk_0C;

    P_088E272C() {}
    P_088E272C(void *o, s32 v)
        : unk_00(v), unk_04(func_08827AD4()), unk_08(o), unk_0C(unk_04->unk_08(o, *(volatile s32 *)&unk_00)) {
        *unk_0C = 1;
    }

    void release(void (*destroy)(void *, s32)) volatile {
        if (unk_08 != NULL) {
            s32 *x = unk_0C;
            s32 *r = unk_0C;
            --*x;
            if ((r != NULL ? *r : 0) == 0) {
                A_088E272C *a = unk_04;
                s32 v = unk_00;
                a->unk_0C(unk_08, r, v);
                v = unk_00;
                destroy(unk_08, v);
            }
        }
    }
};

#endif
