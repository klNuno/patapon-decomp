#include "common.h"

extern "C" {

class O_088B5F14;

class D_088B5F14 {
public:
    virtual void unk_08();
    virtual void unk_0C(O_088B5F14 *, s32 *, s32);
};

void func_088B71D0(O_088B5F14 *, void *);
void func_088899D8(O_088B5F14 *, void *);

struct E_088B5F14 {
    s32 unk_00;
    D_088B5F14 *unk_04;
    O_088B5F14 *unk_08;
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
                func_088899D8(unk_08, (void *)unk_00);
            }
        }
    }
};

typedef struct {
    E_088B5F14 *unk_00;
    u32 unk_04;
} V_088B5F14;

typedef struct {
    u8 pad_00[0x24];
    V_088B5F14 unk_24;
    u8 pad_2C[4];
    u8 unk_30[0x40];
} A_088B5F14;

s32 func_08866B80(s32, s32);
void func_08866B54(void *, s32, char *);

void func_088B5F14(A_088B5F14 *arg0, void *arg1) {
    E_088B5F14 local;
    E_088B5F14 *lp;
    u32 i;
    u32 off;
    V_088B5F14 *v;

    func_08866B54(arg0->unk_30, 0, (char *)func_08866B80((s32)arg1, 0));
    func_08866B54(arg0->unk_30, 1, (char *)func_08866B80((s32)arg1, 1));
    func_08866B54(arg0->unk_30, 2, (char *)func_08866B80((s32)arg1, 2));
    func_08866B54(arg0->unk_30, 3, (char *)func_08866B80((s32)arg1, 3));
    u32 n = arg0->unk_24.unk_04;
    i = 0;
    if (i < n) {
        lp = &local;
        if (i < n) {
            off = 0;
            v = &arg0->unk_24;
            do {
                local = *(E_088B5F14 *)((u8 *)v->unk_00 + off);
                lp->addref();
                func_088B71D0(local.unk_08, arg0->unk_30);
                local.rel();
                off += sizeof(E_088B5F14);
            } while (++i < arg0->unk_24.unk_04);
        }
    }
}

}
