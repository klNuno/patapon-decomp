#include "common.h"

extern "C" {

struct U_088BBA78;
class X_088BBA78;

struct A_088BBA78 {
    virtual void v08();
    virtual void v0C(X_088BBA78 *, s32 *, U_088BBA78 *);
};

class X_088BBA78 {
public:
    u8 pad_00[0x30];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30(s32);
};

void func_088BBDF0(X_088BBA78 *, U_088BBA78 *);
void func_088BBC18(void *);

struct H_088BBA78 {
    U_088BBA78 *unk_00;
    A_088BBA78 *unk_04;
    X_088BBA78 *unk_08;
    s32 *unk_0C;

    void addref() {
        s32 *&c = unk_0C;
        if (unk_08 != NULL) {
            ++*c;
        }
    }

    void release() {
        X_088BBA78 *&p = unk_08;
        if (p != NULL) {
            --**(s32 *volatile *)&unk_0C;
            s32 *q = unk_0C;
            if ((q != NULL ? *q : 0) == 0) {
                unk_04->v0C(p, q, unk_00);
                func_088BBDF0(p, unk_00);
            }
        }
    }
};

typedef struct {
    H_088BBA78 *unk_00;
    u32 unk_04;
} V_088BBA78;

typedef struct {
    s32 unk_00;
    u8 pad_04[0x20];
} K_088BBA78;

typedef struct {
    u8 pad_00[0x20];
    K_088BBA78 unk_20[1];
} T_088BBA78;

typedef struct {
    u8 pad_00[0x108];
    V_088BBA78 unk_108;
    s32 unk_110;
    s32 unk_114;
    u8 pad_118[4];
    T_088BBA78 *unk_11C;
    u8 pad_120[0x10];
    u8 unk_130;
    u8 pad_131[3];
    s32 unk_134;
    f32 unk_138;
} Obj_088BBA78;

void func_088BBA78(Obj_088BBA78 *arg0, s32 arg1) {
    u32 i;
    s32 j;
    V_088BBA78 *v;
    H_088BBA78 h;
    H_088BBA78 *lp;

    if (arg0->unk_130 == 1) {
        return;
    }
    arg0->unk_114 = arg1;
    i = 0;
    if (i < arg0->unk_108.unk_04) {
        lp = &h;
        if (i < arg0->unk_108.unk_04) {
            j = 0;
            v = &arg0->unk_108;
            do {
                h = *(H_088BBA78 *)((u8 *)v->unk_00 + j);
                lp->addref();
                h.unk_08->v30(arg1);
                h.release();
                j += sizeof(H_088BBA78);
            } while (++i < arg0->unk_108.unk_04);
        }
    }
    if (arg0->unk_11C->unk_20[arg0->unk_110].unk_00 == arg0->unk_11C->unk_20[arg1].unk_00) {
        func_088BBC18(arg0);
    } else {
        arg0->unk_134 = 0;
        arg0->unk_138 = 0.5f;
        arg0->unk_130 = 1;
    }
}

}
