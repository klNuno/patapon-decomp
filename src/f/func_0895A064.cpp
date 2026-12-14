#include "common.h"

extern "C" {
typedef struct { u8 pad_00[8]; } L;
typedef struct { u8 pad_00[0x50]; } M_088E5458;
struct S;

L *func_08864A30(L *);
L *func_08864A68(L *, s16);
void func_08814C0C(s32);
void func_08814BB4(s32);
char *func_08864E80(char *, char *);
void func_088664DC(M_088E5458 *, void *, s32);
s32 func_08866B80(M_088E5458 *, s32);
void func_08866B54(void *, s32, s32);
class Heap_0895A68C;
void func_0895A68C(S *, Heap_0895A68C *);

class V {
public:
    virtual void func_08();
    virtual void func_0C(S *, s32 *, s32);
};

struct E {
    s32 unk_00;
    V *unk_04;
    S *unk_08;
    s32 *unk_0C;

    void func_00() {
        if (unk_08 != NULL) {
            --**(s32 *volatile *)&unk_0C;
            s32 *p = unk_0C;
            s32 n;
            if (p != NULL) {
                n = *p;
            } else {
                n = 0;
            }
            if (n == 0) {
                unk_04->func_0C(unk_08, p, unk_00);
                func_0895A68C(unk_08, (Heap_0895A68C *)unk_00);
            }
        }
    }
};

struct N {
    N *unk_00;
    u8 pad_04[4];
    E unk_08;
};

struct I {
    N *unk_00;

    s32 func_00(const I &arg0) { return unk_00 == arg0.unk_00; }
    bool func_04(const I &arg0) { return !(bool)func_00(arg0); }
};

class B {
public:
    u8 pad_00[0x80];
    virtual void func_08();
    virtual void func_0C();
    virtual void func_10();
};

struct S {
    B unk_00;
    u8 pad_84[0x1D60 - 0x84];
    N *unk_1D60;
    u8 pad_1D64[0xC];
    s32 unk_1D70;
    u8 pad_1D74[0xC];
    u8 unk_1D80[1];
};

void func_0895A064(S *arg0) {
    L a;
    I i, j;
    E e;
    M_088E5458 b;

    func_08864A30(&a);
    func_08814C0C(5);
    func_08814BB4(9);
    func_08864E80((char *)arg0, (char *)arg0->unk_1D80);
    arg0->unk_00.func_10();
    i.unk_00 = arg0->unk_1D60;
    j.unk_00 = (N *)&arg0->unk_1D60;
    if (i.func_04(j)) {
        do {
            E *p = &i.unk_00->unk_08;
            e = *p;
            if (*(S **)(u32)&e.unk_08 != NULL) {
                ++**(s32 *volatile *)&e.unk_0C;
            }
            S *o = e.unk_08;
            s32 n = o->unk_1D70;
            if (n < 0) {
                e.func_00();
            } else {
                func_088664DC(&b, arg0, n);
                void *x = e.unk_08->unk_1D80;
                func_08866B54(x, 0, func_08866B80(&b, 0));
                func_08866B54(x, 1, func_08866B80(&b, 1));
                func_08866B54(x, 2, func_08866B80(&b, 2));
                func_08866B54(x, 3, func_08866B80(&b, 3));
                func_0895A064(e.unk_08);
                e.func_00();
            }
            i.unk_00 = i.unk_00->unk_00;
        } while (i.func_04(j));
    }
    func_08864A68(&a, -1);
}
}
