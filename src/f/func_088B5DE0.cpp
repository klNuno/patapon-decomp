#include "common.h"

extern "C" {

class O_088B5DE0;

class D_088B5DE0 {
public:
    virtual void unk_08();
    virtual void unk_0C(O_088B5DE0 *, s32 *, s32);
};

class O_088B5DE0 {
public:
    u8 pad_00[0x28];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18(s32);
};

void func_088899D8(O_088B5DE0 *, s32);

struct E_088B5DE0 {
    s32 unk_00;
    D_088B5DE0 *unk_04;
    O_088B5DE0 *unk_08;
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
                func_088899D8(unk_08, unk_00);
            }
        }
    }
};

typedef struct {
    E_088B5DE0 *unk_00;
    u32 unk_04;
    E_088B5DE0 &at(u32 i) { return unk_00[i]; }
} V_088B5DE0;

typedef struct {
    u8 pad_00[0x24];
    V_088B5DE0 unk_24;
} A_088B5DE0;

void func_088B5DE0(A_088B5DE0 *arg0, s32 arg1) {
    E_088B5DE0 local;
    E_088B5DE0 *lp;
    u32 i;
    u32 off;
    V_088B5DE0 *v;
    u32 n = arg0->unk_24.unk_04;
    i = 0;
    if (i < n) {
        lp = &local;
        if (i < n) {
            off = 0;
            v = &arg0->unk_24;
            do {
                local = *(E_088B5DE0 *)((u8 *)v->unk_00 + off);
                lp->addref();
                local.unk_08->unk_18(arg1);
                local.rel();
                off += 0x10;
            } while (++i < arg0->unk_24.unk_04);
        }
    }
}

}
