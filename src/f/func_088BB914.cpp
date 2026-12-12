#include "common.h"

extern "C" {

struct U_088BB914;

struct A_088BB914 {
    virtual void v0();
    virtual void v1(void *, s32 *, U_088BB914 *);
};

struct T_088BB914 {
    u8 pad_00[0x30];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(s32);
};

struct C_088BB914 {
    s32 *unk_00;
    void addref() {
        ++*unk_00;
    }
};

struct Obj_088BB914 {
    U_088BB914 *unk_00;
    A_088BB914 *unk_04;
    T_088BB914 *unk_08;
    s32 *unk_0C;
};

struct H_088BB914 {
    u8 pad_00[0x90];
    Obj_088BB914 unk_90;
};

typedef struct {
    u8 pad_00[0x108];
    H_088BB914 *unk_108;
    u8 pad_10C[0x30];
    s32 unk_13C;
} S_088BB914;

void func_088BBDF0(T_088BB914 *, U_088BB914 *);

void func_088BB914(S_088BB914 *arg0) {
    Obj_088BB914 o;
    C_088BB914 *c;
    char *d;

    d = (char *)&o;
    c = (C_088BB914 *)(d + 0xC);
    o = arg0->unk_108->unk_90;
    if (*(T_088BB914 **)(d + 8) != NULL) {
        c->addref();
    }
    o.unk_08->v8(arg0->unk_13C);
    if (o.unk_08 != NULL) {
        s32 *temp = *(s32 *volatile *)&o.unk_0C;
        --*o.unk_0C;
        if ((temp != NULL ? *temp : 0) == 0) {
            o.unk_04->v1(o.unk_08, temp, o.unk_00);
            func_088BBDF0(o.unk_08, o.unk_00);
        }
    }
}

}
