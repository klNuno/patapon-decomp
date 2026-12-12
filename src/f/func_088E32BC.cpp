#include "common.h"

extern "C" {

class O_088E32BC;

class D_088E32BC {
public:
    virtual void unk_08();
    virtual void unk_0C(O_088E32BC *, s32 *, s32);
};

class O_088E32BC {
public:
    u8 pad_00[0x28];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20(void *);
};

void func_088E478C(O_088E32BC *, s32);

struct E_088E32BC {
    s32 unk_00;
    D_088E32BC *unk_04;
    O_088E32BC *unk_08;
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
                func_088E478C(unk_08, unk_00);
            }
        }
    }
};

typedef struct {
    E_088E32BC *unk_00;
    u32 unk_04;
    E_088E32BC &at(u32 i) { return unk_00[i]; }
} V_088E32BC;

typedef struct {
    u8 pad_00[0x428];
    V_088E32BC unk_428;
} A_088E32BC;

void func_088E32BC(A_088E32BC *arg0, void *arg1) {
    E_088E32BC local;
    E_088E32BC *lp;
    u32 i;
    u32 off;
    V_088E32BC *v;
    u32 n = arg0->unk_428.unk_04;
    i = 0;
    if (i < n) {
        lp = &local;
        if (i < n) {
            off = 0;
            v = &arg0->unk_428;
            do {
                local = *(E_088E32BC *)((u8 *)v->unk_00 + off);
                lp->addref();
                local.unk_08->unk_20(arg1);
                local.rel();
                off += 0x10;
            } while (++i < arg0->unk_428.unk_04);
        }
    }
}

}
