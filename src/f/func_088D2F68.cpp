#include "common.h"

extern "C" {

class O_088D2F68;

class D_088D2F68 {
public:
    virtual void unk_08();
    virtual void unk_0C(O_088D2F68 *, s32 *, s32);
};

class O_088D2F68 {
public:
    u8 pad_00[0x24];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10(s32);
};

void func_088D3204(O_088D2F68 *, s32);

struct E_088D2F68 {
    s32 unk_00;
    D_088D2F68 *unk_04;
    O_088D2F68 *unk_08;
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
                func_088D3204(unk_08, unk_00);
            }
        }
    }
};

typedef struct {
    E_088D2F68 *unk_00;
    u32 unk_04;
    E_088D2F68 &at(u32 i) { return unk_00[i]; }
} V_088D2F68;

typedef struct {
    u8 pad_00[0x408];
    V_088D2F68 unk_408;
} A_088D2F68;

void func_088D2F68(A_088D2F68 *arg0, s32 arg1) {
    E_088D2F68 local;
    E_088D2F68 *lp;
    u32 i;
    u32 off;
    V_088D2F68 *v;
    u32 n = arg0->unk_408.unk_04;
    i = 0;
    if (i < n) {
        lp = &local;
        if (i < n) {
            off = 0;
            v = &arg0->unk_408;
            do {
                local = *(E_088D2F68 *)((u8 *)v->unk_00 + off);
                lp->addref();
                local.unk_08->unk_10(arg1);
                local.rel();
                off += 0x10;
            } while (++i < arg0->unk_408.unk_04);
        }
    }
}

}
