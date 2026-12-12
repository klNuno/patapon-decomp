#include "common.h"

extern "C" {

struct B {
    virtual void unk_08(f32);
};

struct T : B {
    u8 pad_04[0x10];
    f32 unk_14, unk_18;
    u8 pad_1C[0x38];
    s32 unk_54;
};

struct N {
    u8 pad_00[0x10];
    T *unk_10;
};

struct It {
    N *unk_00;
    It(const It &o) : unk_00(o.unk_00) {}
};

struct CIt {
    N *unk_00;
    CIt(const It &i) : unk_00(i.unk_00) {}
};

struct S {
    u8 pad_00[0xAA4];
    u8 *unk_AA4;
};

s32 func_088586E8(void);
s32 func_089B53D8(s32);
void func_0897A064(s32 *, s32, s32);
It func_0897C818(void *, s32);
void func_0897C3F4(void *, s32, f32);
T *func_0897BE0C(void *, s32, s32, s32);
void func_08920CFC(T *, s32, f32, f32);

inline bool not_at_end(N *p, CIt i) { return i.unk_00 != p; }
inline void unk_04(T *p, f32 arg1) {
    if (p->unk_18 != arg1) {
        p->unk_18 = arg1;
        p->unk_08(p->unk_14 * p->unk_18);
    }
}

void func_08957744(S *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 temp;
    T *q;
    struct { s32 unk_00; } temp5;
    temp5.unk_00 = arg2;
    func_0897A064(&temp, func_089B53D8(func_088586E8()) + 0xBB8, temp5.unk_00);
    temp5.unk_00 = temp;
    It it = func_0897C818(arg0->unk_AA4, arg1);
    u8 *p = arg0->unk_AA4;
    if (not_at_end((N *)(p + 0x9C), CIt(it)) && temp5.unk_00 == it.unk_00->unk_10->unk_54) {
        return;
    }
    func_0897C3F4(p, arg1, arg4);
    q = func_0897BE0C(arg0->unk_AA4, arg1, temp5.unk_00, arg3);
    unk_04(q, 1.0f);
    func_08920CFC(q, 0, 1.0f, arg4);
}

}
