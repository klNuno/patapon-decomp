#include "common.h"

extern "C" {

struct P { f32 unk_00, unk_04; };

struct B {
    u8 pad_00[0x28];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual P *unk_28();
};

struct E_088F8E94 {
    u8 pad_00[8];
    B *unk_08;
    u8 pad_0C[4];
};

struct N_088F8E94 {
    N_088F8E94 *unk_00;
    u8 pad_04[0x40C];
    E_088F8E94 *unk_410;
    s32 unk_414;
};

struct I_088F8E94 {
    N_088F8E94 *unk_00;
    int eq(const N_088F8E94 *o) const { return unk_00 == o; }
    bool ne(const N_088F8E94 *o) const { return !(bool)eq(o); }
};

struct T_088F8E94 {
    u8 pad_00[0x10834];
    N_088F8E94 unk_10834;
    N_088F8E94 *end() { return &unk_10834; }
};

static inline f32 lengthSquared(f32 x, f32 y) {
    return x * x + y * y;
}

f32 func_0885625C(f32);

s32 func_088F8E94(T_088F8E94 *arg0, const P *arg1) {
    I_088F8E94 it;
    E_088F8E94 *e;
    E_088F8E94 *end;

    it.unk_00 = arg0->unk_10834.unk_00;
    while (it.ne(arg0->end())) {
        e = it.unk_00->unk_410;
        end = e + it.unk_00->unk_414;
        for (; e != end; e++) {
            if (e->unk_08 != NULL) {
                P *p = e->unk_08->unk_28();
                f32 x = arg1->unk_00;
                f32 px = p->unk_00;
                f32 y = arg1->unk_04;
                f32 py = p->unk_04;
                if (func_0885625C(lengthSquared(x - px, y - py)) <= 20.0f) {
                    return 1;
                }
            }
        }
        it.unk_00 = it.unk_00->unk_00;
    }
    return 0;
}

}
