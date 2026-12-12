#include "common.h"

extern "C" {

class T089A6EAC_O {
public:
    u8 pad_00[0x10];
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual s32 vfunc_48(u8 *);
};

typedef struct T089A6EAC_B {
    u8 pad_00[0x40];
    T089A6EAC_O *unk_40;
} T089A6EAC_B;

typedef struct T089A6EAC_S {
    u8 pad_00[0x10];
    struct {
        u8 pad_00[0x110];
        T089A6EAC_B *unk_110;
    } *unk_10;
} T089A6EAC_S;

void func_08852F00(void *, s32);
void *func_0885356C(void *, s32, s32, s32);
void func_08853894(void *, u8 *);

void func_089A6EAC(T089A6EAC_S *arg0, void *arg1) {
    u8 sp10[0x100];
    s32 *temp;
    T089A6EAC_B *b;
    u8 *p;
    s32 n;

    void *io = (void *)arg1;
    temp = (s32 *)func_0885356C(io, 0, 1, 4);
    p = sp10;
    n = 0x100;
    if (p != NULL) {
        do { *p++ = 0; } while (--n);
    }
    func_08853894(io, sp10);
    if (arg0->unk_10 != NULL) {
        b = arg0->unk_10->unk_110;
        if (b != NULL) {
            *temp = -1;
            *temp = b->unk_40->vfunc_48(sp10);
        }
    }
    func_08852F00(io, 0);
}

}
