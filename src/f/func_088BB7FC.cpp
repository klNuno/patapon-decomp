#include "common.h"

extern "C" {

class O_088BB7FC;

class D_088BB7FC {
public:
    virtual void unk_08();
    virtual void unk_0C(O_088BB7FC *, s32 *, s32);
};

class O_088BB7FC {
public:
    u8 pad_00[0x30];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28(s32);
};

void func_088BBDF0(O_088BB7FC *, s32);

struct E_088BB7FC {
    s32 unk_00;
    D_088BB7FC *unk_04;
    O_088BB7FC *unk_08;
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
                func_088BBDF0(unk_08, unk_00);
            }
        }
    }
};

typedef struct {
    E_088BB7FC *unk_00;
    u32 unk_04;
    E_088BB7FC &at(u32 i) { return unk_00[i]; }
} V_088BB7FC;

typedef struct {
    u8 pad_00[0x108];
    V_088BB7FC unk_108;
    u8 pad_110[0x2C];
    s32 unk_13C;
} A_088BB7FC;

void func_088BB7FC(A_088BB7FC *arg0) {
    E_088BB7FC local;
    E_088BB7FC *lp;
    u32 i;
    u32 off;
    V_088BB7FC *v;

    i = 0;
    lp = &local;
    off = 0;
    v = &arg0->unk_108;
    do {
        local = *(E_088BB7FC *)((u8 *)v->unk_00 + off);
        lp->addref();
        local.unk_08->unk_28(arg0->unk_13C);
        local.rel();
        off += sizeof(E_088BB7FC);
    } while (++i < 8);
}

}
