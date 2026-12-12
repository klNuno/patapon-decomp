#include "common.h"

typedef struct T0896232C {
    struct T0896232C *unk_00;
    struct T0896232C *unk_04;
    s32 unk_08;
    s32 unk_0C;
    u8 pad_10[0xC];
    void *unk_1C;
    s32 unk_20;
    void *unk_24;
} T0896232C;

typedef struct {
    s32 unk_00;
} I0896232C;

typedef struct Node {
    struct Node *unk_00;
    struct Node *unk_04;
    s32 unk_08;
    struct Node *unk_0C;
    u8 pad_10[0x10];
    s32 unk_20;
} Node;

typedef struct {
    u8 pad_00[0x14];
    s32 unk_14;
    s32 unk_18;
    u8 unk_1C[0xFA0];
    u8 unk_FBC[0x7D00];
    T0896232C unk_8CBC;
    T0896232C unk_8CE4;
} T;

void func_08962320(I0896232C *, T0896232C *);
void func_08962318(I0896232C *, T0896232C *);
s32 func_0896225C(I0896232C *, I0896232C *);
s32 func_08962144(I0896232C *, I0896232C *, s32);
void func_089622B0(I0896232C *, T0896232C *, s32);
void func_08961DD4(Node *, Node *);

s32 func_0896232C(T *arg0) {
    I0896232C it0, end0, tmp0, cur0;
    I0896232C it1, end1, tmp1, cur1;
    s32 i;
    T *p;
    T *q;
    Node *n;
    u8 *v;
    s32 f;

    arg0->unk_18 = 1000;
    arg0->unk_14 = 0;
    func_08962320(&it0, &arg0->unk_8CBC);
    func_08962318(&end0, &arg0->unk_8CBC);
    while (func_0896225C(&it0, &end0) != 0) {
        func_08962144(&cur0, &it0, 0);
        func_089622B0(&tmp0, &arg0->unk_8CBC, cur0.unk_00);
    }
    arg0->unk_8CBC.unk_20 = 0;
    arg0->unk_8CBC.unk_04 = &arg0->unk_8CBC;
    arg0->unk_8CBC.unk_00 = &arg0->unk_8CBC;
    func_08962320(&it1, &arg0->unk_8CE4);
    func_08962318(&end1, &arg0->unk_8CE4);
    while (func_0896225C(&it1, &end1) != 0) {
        func_08962144(&cur1, &it1, 0);
        func_089622B0(&tmp1, &arg0->unk_8CE4, cur1.unk_00);
    }
    arg0->unk_8CE4.unk_20 = 0;
    arg0->unk_8CE4.unk_04 = &arg0->unk_8CE4;
    arg0->unk_8CE4.unk_00 = &arg0->unk_8CE4;
    i = 0;
    p = arg0;
    q = arg0;
    do {
        v = p->unk_1C;
        n = (Node *)q->unk_FBC;
        if (n->unk_0C != NULL) {
            func_08961DD4(n->unk_0C, n);
        }
        n->unk_0C = NULL;
        n->unk_04 = NULL;
        n->unk_00 = NULL;
        n->unk_08 = (s32)v;
        if ((Node *)&arg0->unk_8CE4 != n) {
            T0896232C *h = arg0->unk_8CE4.unk_00;
            if (h != &arg0->unk_8CE4) {
                n->unk_00 = (Node *)h;
                arg0->unk_8CE4.unk_00->unk_04 = (T0896232C *)n;
                arg0->unk_8CE4.unk_00 = (T0896232C *)n;
                f = 1;
            } else {
                arg0->unk_8CE4.unk_00 = (T0896232C *)n;
                arg0->unk_8CE4.unk_04 = (T0896232C *)n;
                n->unk_00 = (Node *)&arg0->unk_8CE4;
                f = 1;
            }
            n->unk_04 = (Node *)&arg0->unk_8CE4;
            if (f != 0) {
                n->unk_0C = (Node *)&arg0->unk_8CE4;
                arg0->unk_8CE4.unk_20++;
            }
        }
        i++;
        p = (T *)((u8 *)p + 4);
        q = (T *)((u8 *)q + 0x20);
    } while (i < 1000);
    return 1;
}
