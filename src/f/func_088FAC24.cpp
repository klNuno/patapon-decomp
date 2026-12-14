#include "common.h"

extern "C" {

typedef struct { u8 pad_00[0x92E0]; s32 unk_92E0; } T;
typedef struct A_088901E4 {
    u8 pad_00[0x3A0];
    T *unk_3A0;
    u8 pad_3A4[0x1520];
    struct A_088901E4 *unk_18C4, *unk_18C8, *unk_18CC;
    u8 pad_18D0[0x10];
    s32 unk_18E0;
} A_088901E4;
typedef struct { u8 pad_00[0x78]; s32 unk_78; } U;
typedef struct {
    u8 pad_00[0x3C];
    U *unk_3C;
    u8 pad_40[8];
    A_088901E4 *unk_48;
    u8 pad_4C[8];
    s32 unk_54;
} V;
typedef struct { u8 pad_00[0x50]; } W;

extern s32 D_089E3768[];
void func_0888F6C8(W *, A_088901E4 *, s32, s32);
s32 func_0888F7B4(A_088901E4 *, s32);
void func_0888F9A4(A_088901E4 *);
A_088901E4 *func_08897A1C(s32, s32);
A_088901E4 *func_088FAB60(f32, A_088901E4 *, A_088901E4 *, T *);

inline s32 unk_00(U *arg0) {
    s32 i;
    s32 *p;
    s32 j;
    i = 0;
    j = arg0->unk_78;
    p = D_089E3768;
    do {
        if (j == *p) return i;
        i++;
        p++;
    } while (i < 0x19);
    return 0x1A;
}

inline s32 unk_04(s32 arg0) {
    s32 k;
    switch (arg0) {
    default:
        k = 3;
        switch (arg0) {
        case 3:
            goto L10;
        }
        break;
    case 10:
    L10:
        k = 0;
        break;
    case 4:
    case 11:
        k = 1;
        break;
    }
    return k;
}

void func_088FAC24(V *arg0, V *arg1) {
    W temp;
    s32 i, j, k;
    A_088901E4 *q, *r, *s;
    T *t;
    A_088901E4 *u;
    s32 a;
    f32 f;
    if (arg0 == NULL || arg1 == NULL) return;
    i = unk_00(arg0->unk_3C);
    k = unk_04(i);
    q = arg0->unk_48;
    func_0888F6C8(&temp, q, k, 0);
    a = arg1->unk_54;
    switch (k) {
    case 0:
        return;
    case 1:
        switch (a) {
        case 2:
            q->unk_18E0 = 0x12C0;
            return;
        case 1:
            r = arg1->unk_48;
            s = q->unk_18C4;
            if (r == NULL) return;
            if (q == NULL) return;
            if (s != NULL) {
                j = func_0888F7B4(s, 1);
                u = func_08897A1C(j, func_0888F7B4(r, 1));
                if (u == NULL) return;
                q->unk_18C4 = (A_088901E4 *)u->unk_3A0;
                func_0888F9A4(q);
                return;
            } else {
                q->unk_18C4 = r;
                func_0888F9A4(q);
                return;
            }
        case 0:
            if (q == NULL) return;
            r = arg1->unk_48;
            if (r == NULL) return;
            q->unk_18CC = r;
            func_0888F9A4(q);
            return;
        case 6:
        case 7:
            if (a != 7) return;
            if (q == NULL) return;
            r = arg1->unk_48;
            s = q->unk_18C8;
            if (r == NULL) return;
            if (s != NULL) {
                t = q->unk_3A0;
                if (t->unk_92E0 == 1) {
                    f = -1.0f;
                } else {
                    f = 1.0f;
                }
                r = func_088FAB60(-f, s, r, t);
                if (r == NULL) return;
                q->unk_18C8 = r;
                func_0888F9A4(q);
                return;
            }
            q->unk_18C8 = r;
            func_0888F9A4(q);
            break;
        }
        break;
    }
}
}
