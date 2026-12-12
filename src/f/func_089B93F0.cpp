#include "common.h"

extern "C" {

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90[0x90];
    u8 unk_120[0x90];
    u8 unk_1B0[0x90];
    u8 pad_240[0x90];
    f32 unk_2D0;
    f32 unk_2D4;
} T1;

struct V {
    virtual void unk_08();
    virtual void unk_0C(T1 *, s32 *, char **);
};

struct W {
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14(f32, f32, s32, char *, s32);
    virtual void unk_18(s32);
};

void func_089BAC08(T1 *, char **);

struct C {
    s32 *unk_00;
    s32 get() {
        if (unk_00 != NULL) {
            return *unk_00;
        }
        return 0;
    }
};

struct P {
    T1 *unk_00;
    C unk_04;
};

struct U {
    char **unk_00;
    V *unk_04;
    P unk_08;
    U(const U &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08.unk_00 = o.unk_08.unk_00;
        unk_08.unk_04.unk_00 = o.unk_08.unk_04.unk_00;
        P *s = &unk_08;
        if (s->unk_00 != 0) {
            ++*s->unk_04.unk_00;
        }
    }
    void fin() {
        P *s;

        s = &unk_08;
        if (s->unk_00 != 0) {
            --*s->unk_04.unk_00;
            if (unk_08.unk_04.get() == 0) {
                unk_04->unk_0C(s->unk_00, unk_08.unk_04.unk_00, unk_00);
                func_089BAC08(s->unk_00, unk_00);
            }
        }
    }
};

struct Local {
    u8 pad_00[0x18];
    U unk_18;
    u8 pad_28[8];
    Local(const U &o) : unk_18(o) {}
};

struct N {
    N *unk_00;
    u8 pad_04[4];
    U unk_08;

    s32 eq(N *arg0) { return this == arg0; }
    bool ne(N *arg0) { return !(bool)eq(arg0); }
};

struct T {
    u8 pad_00[0x1070];
    u8 unk_1070[0x130];
    W unk_11A0;
    u8 pad_11A4[0x6C];
    u32 unk_1210;
    u8 pad_1214[0x205C];
    N unk_3270;
};

extern char D_089F2360[];
extern char D_089F2380[];
extern f32 D_089F23A0[];
extern u8 *D_08AD1F14[];

void func_089A5784(void *, char *, f32);
s32 func_089A8B5C(u8 *, s32, s32);
void func_089BAE2C(void *, f32, f32);

inline u8 *unk_00() {
    u8 *p = D_08AD1F14[0];
    if (p != NULL) {
        return p;
    }
    return NULL;
}

void func_089B93F0(T *arg0) {
    N *temp1;
    N *temp2;
    u8 *temp3;
    s32 temp4;

    func_089A5784(arg0->unk_1070, D_089F2380, 100.0f);
    temp1 = arg0->unk_3270.unk_00;
    temp2 = &arg0->unk_3270;
    if (temp1->ne(temp2)) {
        do {
            Local temp(temp1->unk_08);
            func_089BAE2C(temp.unk_18.unk_08.unk_00, D_089F23A0[0], 120.0f);
            temp.unk_18.fin();
            temp1 = temp1->unk_00;
        } while (temp1->ne(temp2));
    }
    temp3 = unk_00() + 0x2460;
    arg0->unk_1210 &= ~0x100;
    temp4 = func_089A8B5C(temp3, 2, 0x14);
    arg0->unk_11A0.unk_14(0.0f, 0.0f, 0, D_089F2360, temp4);
    arg0->unk_11A0.unk_18(0xA0);
}

}
