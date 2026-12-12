#include "common.h"

template <class T> inline void sw(T &a, T &b) {
    T t = a;
    a = b;
    b = t;
}

extern "C" {

class A_089652E4 {
public:
    virtual void v0();
    virtual void v1(s32, s32 *, s32);
};

void func_088D28F8(s32, s32);

struct C_089652E4 {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
};

struct P_089652E4 {
    s32 unk_00;
    C_089652E4 unk_04;
};

struct SP_089652E4 {
    s32 unk_00;
    A_089652E4 *unk_04;
    P_089652E4 unk_08;
    SP_089652E4(const SP_089652E4 &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P_089652E4 *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P_089652E4 *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --*s->unk_04.unk_00;
            if (unk_08.unk_04.get() == 0) {
                unk_04->v1(s->unk_00, s->unk_04.unk_00, unk_00);
                func_088D28F8(s->unk_00, unk_00);
            }
        }
    }
};

SP_089652E4 *func_089652E4(SP_089652E4 *arg0, const SP_089652E4 *arg1) {
    SP_089652E4 tmp(*arg1);

    sw(tmp.unk_00, arg0->unk_00);
    sw(tmp.unk_04, arg0->unk_04);
    sw(tmp.unk_08.unk_00, arg0->unk_08.unk_00);
    sw(tmp.unk_08.unk_04.unk_00, arg0->unk_08.unk_04.unk_00);
    tmp.fin();
    return arg0;
}

}
