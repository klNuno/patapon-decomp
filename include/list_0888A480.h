#ifndef LIST_0888A480_H
#define LIST_0888A480_H

#include "common.h"

class O_0888A480 {
public:
    u8 pad_00[0x24];
    virtual void v0();
    virtual void v1();
    virtual void v2(s32);
};

class A_0888A480 {
public:
    virtual void v0();
    virtual void v1(O_0888A480 *, s32 *, s32);
};

struct U_0888A480;
extern "C" void func_0888A944(O_0888A480 *, U_0888A480 *);

struct C_0888A480 {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
};

struct P_0888A480 {
    O_0888A480 *unk_00;
    C_0888A480 unk_04;
};

struct SP_0888A480 {
    s32 unk_00;
    A_0888A480 *unk_04;
    P_0888A480 unk_08;
    SP_0888A480(const SP_0888A480 &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P_0888A480 *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P_0888A480 *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --*s->unk_04.unk_00;
            if (unk_08.unk_04.get() == 0) {
                unk_04->v1(s->unk_00, unk_08.unk_04.unk_00, unk_00);
                func_0888A944(s->unk_00, (U_0888A480 *)unk_00);
            }
        }
    }
    void release() {
        P_0888A480 *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --**(s32 *volatile *)&s->unk_04.unk_00;
            s32 *q = *(s32 *volatile *)&s->unk_04.unk_00;
            if ((q != NULL ? *q : 0) == 0) {
                unk_04->v1(s->unk_00, unk_08.unk_04.unk_00, unk_00);
                func_0888A944(s->unk_00, (U_0888A480 *)unk_00);
            }
        }
    }
};

struct N_0888A480 {
    N_0888A480 *unk_00;
    N_0888A480 *unk_04;
    SP_0888A480 unk_08;
    int eq(N_0888A480 *o) { return this == o; }
    bool ne(N_0888A480 *o) { return !(bool)eq(o); }
};

struct It_0888A480 {
    N_0888A480 *unk_00;
};

typedef struct {
    u8 pad_00[0x618];
    N_0888A480 unk_618;
    u8 pad_630[0x764];
    u8 unk_D94;
} T_0888A480;

#endif
