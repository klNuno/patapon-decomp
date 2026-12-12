#include "common.h"

extern "C" {

class V {
public:
    virtual void v08();
    virtual void v0C(s32, s32 *, s32);
};

void func_089994B8(s32, char **);

inline void *operator new(unsigned int, void *p) { return p; }

struct P {
    s32 unk_00;
    V *unk_04;
    s32 unk_08;
    s32 *unk_0C;

    P(const P &arg0) {
        unk_00 = arg0.unk_00;
        unk_04 = arg0.unk_04;
        unk_08 = arg0.unk_08;
        unk_0C = arg0.unk_0C;
        if (unk_08 != 0) {
            ++*unk_0C;
        }
    }

    s32 count() { return unk_0C != NULL ? *unk_0C : 0; }

    static void releaseIf(P *p) {
        if (p != NULL) {
            p->release();
        }
    }

    void release() {
        s32 &p = unk_08;
        if (p != 0) {
            --*unk_0C;
            if (count() == 0) {
                unk_04->v0C(p, unk_0C, unk_00);
                func_089994B8(p, (char **)unk_00);
            }
        }
    }
};

struct T_0899892C {
    u8 unk_00[0x34];
    P *unk_34;
    s32 unk_38;
};

struct S {
    u8 pad_00[0x21E0];
    char unk_21E0[0x483A0];
    T_0899892C unk_4A580;
    u8 pad_4A5BC[0x22CF4];
    s32 unk_6D2B0[3];
    u8 pad_6D2BC[0x10];
    u8 unk_6D2CC;
};

typedef P T0899730C_H;
typedef S Obj_08998D30;
typedef char S_08995398;

void func_08995398(S_08995398 *, s32);
s32 func_08995710(char *);
s32 func_08995728(s32);
s32 func_08996818(char *);
T0899730C_H *func_0899730C(T0899730C_H *, s16);
void func_0899892C(T_0899892C *, P *, P *);
s32 func_08998A8C(char *);
s32 func_08998AA0(char *);
void func_08998AA8(char *, char *);
char *func_08998AEC(char *, char *);
void func_08998E78(Obj_08998D30 *);
void func_089B989C(char *);

void func_089986AC(S *arg0) {
    T_0899892C a;
    u8 b[0x10];
    P **src;
    P **data;
    P *q;
    P *p;
    u32 i;
    u32 j;
    u32 off;

    arg0->unk_6D2CC = 0;
    a.unk_34 = (P *)&a.unk_00[(u32)a.unk_00 & 3];
    a.unk_38 = 0;
    i = 0;
    off = 0;
    src = &arg0->unk_4A580.unk_34;
    do {
        q = (P *)((u8 *)*src + off);
        p = &a.unk_34[a.unk_38];
        new (p) P(*q);
        a.unk_38++;
        i++;
        off += sizeof(P);
    } while (i < 3);

    j = 0;
    off = 0;
    p = (P *)arg0;
    data = &a.unk_34;
    do {
        P *t = &a.unk_34[((S *)p)->unk_6D2B0[0]];
        func_08998AEC((char *)b, (char *)*src + off);
        func_08998AA8((char *)b, (char *)t);
        func_0899730C((P *)b, -1);
        j++;
        off += sizeof(P);
        p = (P *)((u8 *)p + 4);
    } while (j < 3);
    if (&arg0->unk_4A580 != &a) {
        q = (P *)func_08998AA0((char *)&a);
        func_0899892C(&arg0->unk_4A580, q, (P *)func_08998A8C((char *)&a));
    }
    func_089B989C((char *)func_08995728((s32)arg0->unk_21E0));
    func_08995398(arg0->unk_21E0, func_08996818((char *)func_08995710(arg0->unk_21E0)));
    func_08998E78(arg0);

    p = a.unk_34;
    if ((u32)p != (u32)(*(P **const &)data + a.unk_38)) {
        do {
            if (p != NULL) {
                P::releaseIf(p);
            }
            p++;
        } while (p != *(P **const &)data + a.unk_38);
    }
    *(volatile s32 *)&a.unk_38 = 0;
}

}
