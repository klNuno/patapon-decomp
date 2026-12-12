#include "common.h"

typedef struct T0885EA04 {
    struct T0885EA04 *unk_00;
    struct T0885EA04 *unk_04;
    s32 unk_08;
    s32 unk_0C;
    u8 pad_10[0xC];
    void *unk_1C;
    s32 unk_20;
    void *unk_24;
} T0885EA04;

typedef struct {
    s32 unk_00;
} I0885EA04;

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
    u8 pad_1C[4];
    u8 unk_20[0x8800];
    u8 unk_8820[0x1000];
    T0885EA04 unk_9820;
    T0885EA04 unk_9848;
} T;

void func_0885E9F8(I0885EA04 *, T0885EA04 *);
void func_0885E9F0(I0885EA04 *, T0885EA04 *);
s32 func_0885E934(I0885EA04 *, I0885EA04 *);
s32 func_0885E81C(I0885EA04 *, I0885EA04 *, s32);
void func_0885E988(I0885EA04 *, T0885EA04 *, s32);
void func_0885E4AC(Node *, Node *);

s32 func_0885EA04(T *arg0) {
    I0885EA04 it0, end0, tmp0, cur0;
    I0885EA04 it1, end1, tmp1, cur1;
    s32 i;
    T *p;
    T *q;
    Node *n;
    u8 *v;
    s32 f;

    arg0->unk_18 = 0x80;
    arg0->unk_14 = 0;
    func_0885E9F8(&it0, &arg0->unk_9820);
    func_0885E9F0(&end0, &arg0->unk_9820);
    while (func_0885E934(&it0, &end0) != 0) {
        func_0885E81C(&cur0, &it0, 0);
        func_0885E988(&tmp0, &arg0->unk_9820, cur0.unk_00);
    }
    arg0->unk_9820.unk_20 = 0;
    arg0->unk_9820.unk_04 = &arg0->unk_9820;
    arg0->unk_9820.unk_00 = &arg0->unk_9820;
    func_0885E9F8(&it1, &arg0->unk_9848);
    func_0885E9F0(&end1, &arg0->unk_9848);
    while (func_0885E934(&it1, &end1) != 0) {
        func_0885E81C(&cur1, &it1, 0);
        func_0885E988(&tmp1, &arg0->unk_9848, cur1.unk_00);
    }
    arg0->unk_9848.unk_20 = 0;
    arg0->unk_9848.unk_04 = &arg0->unk_9848;
    arg0->unk_9848.unk_00 = &arg0->unk_9848;
    i = 0;
    p = arg0;
    q = arg0;
    do {
        n = (Node *)q->unk_8820;
        v = p->unk_20;
        if (n->unk_0C != NULL) {
            func_0885E4AC(n->unk_0C, n);
        }
        n->unk_0C = NULL;
        n->unk_04 = NULL;
        n->unk_00 = NULL;
        n->unk_08 = (s32)v;
        if ((Node *)&arg0->unk_9848 != n) {
            T0885EA04 *h = arg0->unk_9848.unk_00;
            if (h != &arg0->unk_9848) {
                n->unk_00 = (Node *)h;
                arg0->unk_9848.unk_00->unk_04 = (T0885EA04 *)n;
                arg0->unk_9848.unk_00 = (T0885EA04 *)n;
                f = 1;
            } else {
                arg0->unk_9848.unk_00 = (T0885EA04 *)n;
                arg0->unk_9848.unk_04 = (T0885EA04 *)n;
                n->unk_00 = (Node *)&arg0->unk_9848;
                f = 1;
            }
            n->unk_04 = (Node *)&arg0->unk_9848;
            if (f != 0) {
                n->unk_0C = (Node *)&arg0->unk_9848;
                arg0->unk_9848.unk_20++;
            }
        }
        i++;
        p = (T *)((u8 *)p + 0x110);
        q = (T *)((u8 *)q + 0x20);
    } while (i < 0x80);
    return 1;
}
