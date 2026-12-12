#ifndef LIST_089B0294_H
#define LIST_089B0294_H

#include "common.h"

extern "C" {

inline void *operator new(unsigned int, void *p) {
    return p;
}

class B_089B0294 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(void *);
};

class C_089B0294 {
public:
    virtual void v0();
    virtual void v1(void *, s32 *, B_089B0294 *);
};

void func_089B0B00(void *, B_089B0294 *);

class E_089B0294 {
public:
    B_089B0294 *unk_00;
    C_089B0294 *unk_04;
    void *unk_08;
    s32 *unk_0C;

    E_089B0294() {}
    E_089B0294(const E_089B0294 &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08 = o.unk_08;
        unk_0C = o.unk_0C;
        if (unk_08 != 0) {
            ++*unk_0C;
        }
    }

    void release() {
        if (unk_08 != NULL) {
            --*unk_0C;
            s32 *c = *(s32 *volatile *)&unk_0C;
            if ((c != NULL ? *c : 0) == 0) {
                unk_04->v1(unk_08, c, unk_00);
                func_089B0B00(unk_08, unk_00);
            }
        }
    }

    static void destroy(E_089B0294 *p) {
        void **temp;
        s32 temp3;

        if (p != NULL && (temp = &p->unk_08, *temp != NULL)) {
            --*p->unk_0C;
            if (p->unk_0C != NULL) {
                temp3 = *p->unk_0C;
            } else {
                temp3 = 0;
            }
            if (temp3 == 0) {
                p->unk_04->v1(*temp, p->unk_0C, p->unk_00);
                func_089B0B00(*temp, p->unk_00);
            }
        }
    }
};

struct V_089B0294 {
    E_089B0294 *unk_00;
    u32 unk_04;

    E_089B0294 &back() { return unk_00[unk_04 - 1]; }
    void push_back(const E_089B0294 &x) {
        new (unk_00 + unk_04) E_089B0294(x);
        unk_04++;
    }
};

}

#endif
