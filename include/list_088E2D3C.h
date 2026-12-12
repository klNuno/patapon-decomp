#ifndef LIST_088E2D3C_H
#define LIST_088E2D3C_H

#include "common.h"

class V_088E2D3C {
public:
    u8 pad_00[0x28];
    virtual void unk_08(s32);
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
};

class U_088E478C;

class A_088E2D3C {
public:
    virtual void v08();
    virtual void v0C(V_088E2D3C *, s32 *, U_088E478C *);
};

extern "C" void func_088E478C(V_088E2D3C *, U_088E478C *);

struct SP_088E2D3C {
    U_088E478C *unk_00;
    A_088E2D3C *unk_04;
    V_088E2D3C *unk_08;
    s32 *unk_0C;

    void copy(const SP_088E2D3C &o) {
        unk_00 = o.unk_00;
        unk_04 = o.unk_04;
        unk_08 = o.unk_08;
        unk_0C = o.unk_0C;
        if (unk_08 != NULL) {
            ++*unk_0C;
        }
    }

    void retain() {
        if (unk_08 != NULL) {
            ++**(s32 **)((u32)this + 0xC);
        }
    }

    void release() {
        V_088E2D3C *&p = unk_08;
        if (p != NULL) {
            --**(s32 *volatile *)&unk_0C;
            s32 *q = unk_0C;
            if ((q != NULL ? *q : 0) == 0) {
                unk_04->v0C(p, q, unk_00);
                func_088E478C(p, unk_00);
            }
        }
    }

    // The two callers load the reference count pointer at different points.
    void retainLocal() {
        if (*(V_088E2D3C **)(u32)&unk_08 != NULL) {
            ++**(s32 *volatile *)&unk_0C;
        }
    }

    s32 count() {
        if (unk_0C != NULL) {
            return *unk_0C;
        }
        return 0;
    }

    void releaseLocal() {
        if (unk_08 != NULL) {
            s32 *&temp = unk_0C;
            --*temp;
            if (count() == 0) {
                unk_04->v0C(unk_08, temp, unk_00);
                func_088E478C(unk_08, unk_00);
            }
        }
    }
};

struct S_088E3B20 {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[0x210];
    SP_088E2D3C *unk_218;
    u8 pad_21C[0x20C];
    SP_088E2D3C *unk_428;
    u8 pad_42C[4];
    s32 unk_430;
    s32 unk_434;
    u32 unk_438;
};

struct T_088E2D3C;

// All five direct callers supply the 16-byte result buffer in a0 and the list in a1.
extern "C" void func_088E2D3C(SP_088E2D3C *, T_088E2D3C *);

#endif
