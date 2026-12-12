#include "common.h"

extern "C" {

struct E_088CD328 {};

struct A_088CD328 { u8 unk_00; };

struct N_088CD328 {
    N_088CD328 *unk_00;
    N_088CD328 *unk_04;
    void *unk_08;

    int func_00(N_088CD328 *o) {
        int r = 0;
        if (unk_08 == o->unk_08 && unk_04 == o->unk_04) {
            r = 1;
        }
        return r;
    }
    int func_04(N_088CD328 *o) {
        int r = 0;
        if (func_00(o) && unk_00 == o->unk_00) {
            r = 1;
        }
        return r;
    }
    bool func_08(N_088CD328 *o, const E_088CD328 &) { return !(bool)func_04(o); }
};

struct It_088CD328 {
    N_088CD328 *unk_00;
    A_088CD328 unk_04;
};

struct R_088CD328 {
    s32 unk_00;
};

struct L_088CD328 {
    N_088CD328 unk_00;
    u8 pad_0C[0x14];
    s32 unk_20;
    N_088CD328 *func_00() { return &unk_00; }
};

s32 func_088CCCF8(s32 *, s32 *, s32);
s32 func_088CD18C(s32 *arg0);
void func_088CD060(L_088CD328 *, N_088CD328 *);
f32 *func_088CD050(f32 *arg0, f32 *arg1);

void func_088CD328(L_088CD328 *arg0) {
    union Tmp {
        A_088CD328 unk_00;
        f32 word;
        u8 pad_00[0xC];
        Tmp() : unk_00() {}
    } temp;
    struct {
        N_088CD328 *unk_00;
    } it;
    A_088CD328 b;
    It_088CD328 it2;
    R_088CD328 r;
    It_088CD328 t;

    b = temp.unk_00;
    it.unk_00 = arg0->unk_00.unk_04;
    while (it.unk_00->func_08(arg0->func_00(), E_088CD328())) {
        t.unk_00 = it.unk_00;
        t.unk_04 = b;
        if (it.unk_00 != NULL) {
            it.unk_00 = it.unk_00->unk_04;
        }
        it2 = t;
        func_088CCCF8(&r.unk_00, (s32 *)&it2, 0);
        func_088CD060(arg0, (N_088CD328 *)func_088CD18C(&r.unk_00));
        func_088CD050(&temp.word, (f32 *)&it2);
    }
    arg0->unk_20 = 0;
    arg0->unk_00.unk_04 = &arg0->unk_00;
    arg0->unk_00.unk_00 = &arg0->unk_00;
}

}
