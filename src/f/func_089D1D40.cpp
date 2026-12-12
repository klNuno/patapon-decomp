#include "common.h"

extern "C" {

struct T089D1D40_A {
    virtual void vfunc_08();
    virtual void vfunc_0C(struct B *, void *, s32);
};

struct B {
    u8 pad_00[0x91C];
    virtual void v08();
    virtual void v0C();
    virtual f32 *v10();
};

void func_08874714(B *, s32);

struct T089D1D40_H {
    s32 unk_00;
    T089D1D40_A *unk_04;
    B *unk_08;
    s32 *unk_0C;
    s32 count() { return (unk_0C != NULL) ? *unk_0C : 0; }
    void release() {
        if (unk_08 != 0) {
            *unk_0C -= 1;
            if (count() == 0) {
                unk_04->vfunc_0C(unk_08, *(void **)&unk_0C, unk_00);
                func_08874714(unk_08, unk_00);
            }
        }
    }
};

void func_089D0A5C(T089D1D40_H *, void *);

f32 *func_089D1D40(void *arg0) {
    T089D1D40_H h;
    f32 *temp;

    func_089D0A5C(&h, arg0);
    temp = h.unk_08->v10();
    h.release();
    return temp;
}

}
