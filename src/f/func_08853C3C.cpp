#include "common.h"

template <class T> inline void sw_08853C3C(T &a, T &b) {
    T t = a;
    a = b;
    b = t;
}

extern "C" {

struct O_08853C3C {
    virtual void v08(s32);
};

struct M_08853C3C {
    virtual void v08();
    virtual void v0C();
    virtual void v10(O_08853C3C *);
    void del(O_08853C3C *o) {
        if (o != NULL) {
            o->v08(-1);
            v10(o);
        }
    }
};

class A_08853C3C {
public:
    virtual void v08();
    virtual void v0C(O_08853C3C *, s32 *, M_08853C3C *);
};

struct C_08853C3C {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
};

struct P_08853C3C {
    O_08853C3C *unk_00;
    C_08853C3C unk_04;
};

struct SP_08853C3C {
    M_08853C3C *unk_00;
    A_08853C3C *unk_04;
    P_08853C3C unk_08;
    SP_08853C3C(const SP_08853C3C &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P_08853C3C *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P_08853C3C *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --*s->unk_04.unk_00;
            if (unk_08.unk_04.get() == 0) {
                unk_04->v0C(s->unk_00, s->unk_04.unk_00, unk_00);
                unk_00->del(s->unk_00);
            }
        }
    }
};

SP_08853C3C *func_08853C3C(SP_08853C3C *arg0, const SP_08853C3C *arg1) {
    SP_08853C3C tmp(*arg1);

    sw_08853C3C(tmp.unk_00, arg0->unk_00);
    sw_08853C3C(tmp.unk_04, arg0->unk_04);
    sw_08853C3C(tmp.unk_08.unk_00, arg0->unk_08.unk_00);
    sw_08853C3C(tmp.unk_08.unk_04.unk_00, arg0->unk_08.unk_04.unk_00);
    tmp.fin();
    return arg0;
}

}
