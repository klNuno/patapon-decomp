#include "common.h"

extern "C" {

class O_089B016C;

class D_089B016C {
public:
    virtual void unk_08();
    virtual void unk_0C(O_089B016C *, s32 *, s32);
};

void func_088FCE6C(O_089B016C *, void *);
void func_089B0B00(O_089B016C *, void *);

struct E_089B016C {
    s32 unk_00;
    D_089B016C *unk_04;
    O_089B016C *unk_08;
    s32 *unk_0C;

    void addref() {
        s32 *&c = unk_0C;
        if (unk_08 != NULL) {
            ++*c;
        }
    }
    void rel() {
        if (unk_08 != NULL) {
            --**(s32 * volatile *)&unk_0C;
            if ((unk_0C != NULL ? *unk_0C : 0) == 0) {
                unk_04->unk_0C(unk_08, unk_0C, unk_00);
                func_089B0B00(unk_08, (void *)unk_00);
            }
        }
    }
};

typedef struct {
    E_089B016C *unk_00;
    u32 unk_04;
    E_089B016C &at(u32 i) { return unk_00[i]; }
} V_089B016C;

typedef struct {
    u8 pad_00[0x54];
    void *unk_54;
    u8 pad_58[0x11C];
    V_089B016C unk_174;
} A_089B016C;

void func_089B34E8(A_089B016C *);

void func_089B016C(A_089B016C *arg0) {
    E_089B016C local;
    E_089B016C *lp;
    u32 i;
    u32 off;
    V_089B016C *v;

    u32 n = arg0->unk_174.unk_04;
    i = 0;
    if (i < n) {
        lp = &local;
        if (i < n) {
            off = 0;
            v = &arg0->unk_174;
            do {
                local = *(E_089B016C *)((u8 *)v->unk_00 + off);
                lp->addref();
                func_088FCE6C(local.unk_08, arg0->unk_54);
                local.rel();
                off += sizeof(E_089B016C);
            } while (++i < arg0->unk_174.unk_04);
        }
    }
    func_089B34E8(arg0);
}

}
