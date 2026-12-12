#include "common.h"

extern "C" {

class O_089B076C;

class A_089B076C {
public:
    virtual void v0();
    virtual void v1(O_089B076C *, s32 *, s32);
};

struct S;
void func_089B0B00(O_089B076C *, S *);

struct C_089B076C {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
};

struct P_089B076C {
    O_089B076C *unk_00;
    C_089B076C unk_04;
};

struct SP_089B076C {
    s32 unk_00;
    A_089B076C *unk_04;
    P_089B076C unk_08;
    SP_089B076C(const SP_089B076C &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P_089B076C *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P_089B076C *s;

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
        P_089B076C *s;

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

s32 func_088FD044(O_089B076C *);

typedef struct {
    SP_089B076C *unk_00;
    u32 unk_04;
} V_089B076C;

typedef struct {
    u8 pad_00[0x174];
    V_089B076C unk_174;
    s32 unk_17C;
} T_089B076C;

s32 func_08945908(s32 *, s32);
u8 *func_088FD03C(O_089B076C *);

s32 func_089B076C(T_089B076C *arg0, s32 arg1) {
    u32 i;
    u32 j;
    u8 *b;

    if (arg1 == -1) {
        return 0;
    }
    func_08945908(&arg0->unk_17C, arg1);
    i = 0;
    if (arg0->unk_174.unk_04 != 0) {
        u32 off = 0;
        V_089B076C *v = &arg0->unk_174;
        do {
            SP_089B076C local(*(SP_089B076C *)((u8 *)v->unk_00 + off));
            b = func_088FD03C(local.unk_08.unk_00);
            for (j = 0; j < 4; j++) {
                if (func_088FD044(local.unk_08.unk_00) == -1 && arg1 == b[j]) {
                    local.release();
                    return 1;
                }
            }
            local.fin();
            off += sizeof(SP_089B076C);
        } while (++i < arg0->unk_174.unk_04);
    }
    return 0;
}

}
