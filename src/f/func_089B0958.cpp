#include "common.h"

extern "C" {

class O_089B0958;

class A_089B0958 {
public:
    virtual void v0();
    virtual void v1(O_089B0958 *, s32 *, s32);
};

struct S;
void func_089B0B00(O_089B0958 *, S *);

struct C_089B0958 {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
};

struct P_089B0958 {
    O_089B0958 *unk_00;
    C_089B0958 unk_04;
};

struct SP_089B0958 {
    s32 unk_00;
    A_089B0958 *unk_04;
    P_089B0958 unk_08;
    SP_089B0958(const SP_089B0958 &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P_089B0958 *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P_089B0958 *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --*s->unk_04.unk_00;
            if (unk_08.unk_04.get() == 0) {
                unk_04->v1(s->unk_00, unk_08.unk_04.unk_00, unk_00);
                func_089B0B00(s->unk_00, (S *)unk_00);
            }
        }
    }
    void release() {
        P_089B0958 *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --**(s32 *volatile *)&s->unk_04.unk_00;
            s32 *q = *(s32 *volatile *)&s->unk_04.unk_00;
            if ((q != NULL ? *q : 0) == 0) {
                unk_04->v1(s->unk_00, unk_08.unk_04.unk_00, unk_00);
                func_089B0B00(s->unk_00, (S *)unk_00);
            }
        }
    }
};

s32 func_088FD044(O_089B0958 *);

typedef struct {
    SP_089B0958 *unk_00;
    u32 unk_04;
} V_089B0958;

typedef struct {
    u8 pad_00[0x174];
    V_089B0958 unk_174;
} T_089B0958;

s32 func_089B0958(T_089B0958 *arg0) {
    u32 i;
    u32 off;
    V_089B0958 *v;

    u32 n = arg0->unk_174.unk_04;
    i = 0;
    if (i < n) {
        off = 0;
        v = &arg0->unk_174;
        do {
            SP_089B0958 local(*(SP_089B0958 *)((u8 *)v->unk_00 + off));
            if (func_088FD044(local.unk_08.unk_00) == -1) {
                local.release();
                return 0;
            }
            local.fin();
            off += sizeof(SP_089B0958);
        } while (++i < arg0->unk_174.unk_04);
    }
    return 1;
}

}
