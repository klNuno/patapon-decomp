#include "common.h"

template <class T> inline void swp_0886A17C(T &a, T &b) {
    T t = a;
    a = b;
    b = t;
}

extern "C" {

class T;

class Del_0886A17C {
public:
    virtual void vf_08();
    virtual void vf_0C(s32, s32 *, T *);
};

class T {
public:
    virtual void vf_08();
    virtual void vf_0C();
    virtual void vf_10(s32);
};

class Ptr_0886A17C {
public:
    T *unk_00;
    Del_0886A17C *unk_04;
    s32 unk_08;
    s32 *unk_0C;
    void init() {
        unk_00 = 0;
        unk_04 = NULL;
        unk_08 = 0;
        unk_0C = NULL;
    }
    void swap(Ptr_0886A17C &o) {
        swp_0886A17C(unk_00, o.unk_00);
        swp_0886A17C(unk_04, o.unk_04);
        swp_0886A17C(unk_08, o.unk_08);
        swp_0886A17C(unk_0C, o.unk_0C);
    }
    s32 count() { return unk_0C != NULL ? *unk_0C : 0; }
    void release() {
        s32 &p = unk_08;
        if (p != 0) {
            s32 *&c = unk_0C;
            *c -= 1;
            if (count() == 0) {
                unk_04->vf_0C(p, c, unk_00);
                T *owner = unk_00;
                if (p != 0) {
                    owner->vf_10(p);
                }
            }
        }
    }
};

void func_0886A17C(Ptr_0886A17C *arg0) {
    Ptr_0886A17C h;

    h.init();
    h.swap(*arg0);
    h.release();
}

}
