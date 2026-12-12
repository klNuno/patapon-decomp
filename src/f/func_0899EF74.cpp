#include "common.h"

extern "C" {

struct A_0899EF74 {
    virtual void v0();
    virtual void v1(s32, s32 *, s32);
};

struct C_0899EF74 {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
    s32 release() {
        --*unk_00;
        return get();
    }
};

typedef struct {
    s32 unk_00;
    A_0899EF74 *unk_04;
    s32 unk_08;
    C_0899EF74 unk_0C;
} M_0899EF74;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} T_0899EF74;

void func_0885F7EC(void *, void *);

void func_089C57B8(void *, s32, s32, M_0899EF74 *);

void func_0899EF74(s32 arg0, T_0899EF74 *arg1, s32 arg2, s32 arg3, M_0899EF74 *arg4) {
    M_0899EF74 m;

    if (arg1->unk_08 == 1) {
        return;
    }
    volatile u32 *p = (volatile u32 *)arg4;
    volatile u32 *q = (volatile u32 *)&m;
    u32 temp2 = arg4->unk_08;
    arg1->unk_08 = 1;
    arg1->unk_04 = 0;
    q[2] = temp2;
    u32 temp0 = p[0];
    u32 temp1 = p[1];
    u32 temp3 = p[3];
    q[0] = temp0;
    q[1] = temp1;
    q[3] = temp3;
    if (m.unk_08 != 0) {
        *m.unk_0C.unk_00 += 1;
    }
    func_089C57B8((void *)arg3, (s32)arg1, arg2, &m);
    if (m.unk_08 != 0) {
        if (m.unk_0C.release() == 0) {
            m.unk_04->v1(m.unk_08, *(s32 **)&m.unk_0C, m.unk_00);
            func_0885F7EC((void *)m.unk_08, (void *)m.unk_00);
        }
    }
}

}
