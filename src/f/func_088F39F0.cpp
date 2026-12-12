#include "common.h"

template <class T> inline void sw(T &a, T &b) {
    T t = a;
    a = b;
    b = t;
}

extern "C" {

class A_088F39F0 {
public:
    virtual void v0();
    virtual void v1(s32, s32 *, s32);
};

void func_088E1204(s32, s32);

struct C_088F39F0 {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
};

struct P_088F39F0 {
    s32 unk_00;
    C_088F39F0 unk_04;
};

struct SP_088F39F0 {
    s32 unk_00;
    A_088F39F0 *unk_04;
    P_088F39F0 unk_08;
    SP_088F39F0(const SP_088F39F0 &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P_088F39F0 *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P_088F39F0 *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --*s->unk_04.unk_00;
            if (unk_08.unk_04.get() == 0) {
                unk_04->v1(s->unk_00, s->unk_04.unk_00, unk_00);
                func_088E1204(s->unk_00, unk_00);
            }
        }
    }
};

SP_088F39F0 *func_088F39F0(SP_088F39F0 *arg0, const SP_088F39F0 *arg1) {
    SP_088F39F0 tmp(*arg1);

    sw(tmp.unk_00, arg0->unk_00);
    sw(tmp.unk_04, arg0->unk_04);
    sw(tmp.unk_08.unk_00, arg0->unk_08.unk_00);
    sw(tmp.unk_08.unk_04.unk_00, arg0->unk_08.unk_04.unk_00);
    tmp.fin();
    return arg0;
}

}
