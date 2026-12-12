#include "list_089B0294.h"

extern "C" {

typedef E_089B0294 E;
typedef V_089B0294 V;

void func_088FCE64(void *, s32);
void func_089B3450(void *, s32, s32);
s32 func_0887EDA8(char *, s32);

class A {
public:
    u8 pad_00[0x58];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual s32 v5();
    virtual void v6(s32);
};

class B : public A {
public:
    u8 pad_5C[0x174 - 0x5C];
    V unk_174;
};

void func_089AFFEC(B *arg0, s32 arg1, s32 arg2) {
    u32 i;
    E e;

    func_089B3450(arg0, arg1, arg2);
    if ((u8)arg0->v5()) {
        i = 0;
        if (arg0->unk_174.unk_04 != 0) {
            u32 addr = (u32)&e;
            if (i < arg0->unk_174.unk_04) {
                u32 off = 0;
                V *v = &arg0->unk_174;
                s32 *&cnt = *(s32 **)(addr + 12);
                do {
                    e = *(E *)((u8 *)v->unk_00 + off);

                    if (*(void **)(u32)&e.unk_08 != NULL) {
                        ++*cnt;
                    }
                    func_088FCE64(e.unk_08, arg1);
                    e.release();
                    off += sizeof(E);
                } while (++i < arg0->unk_174.unk_04);
            }
        }
        if (func_0887EDA8((char *)arg2, 0x4000) != 0) {
            arg0->v6(0);
        }
    }
}

}
