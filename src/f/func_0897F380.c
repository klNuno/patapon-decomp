#include "common.h"

typedef struct {
    s8 unk_00[0x200];
} E;

typedef struct {
    u8 pad_00[0x10010];
    E *unk_10010;
    s32 unk_10014;
    u8 pad_10018[0x210];
    E **unk_10228;
    s32 unk_1022C;
} T;

void func_0897F380(T *arg0, E *arg1)
{
    E **p;
    E **volatile *a;
    s32 *n;
    E *q;
    E *volatile *b;
    s32 *m;
    u32 i;
    E *r;
    E **s;
    s8 *d;
    s8 *f;
    s32 j;
    s8 x;
    s8 y;

    {
        E **p = arg0->unk_10228;
        E ***vp = &arg0->unk_10228;
        E **base = *(E **volatile *)(u32)vp;
        if ((u32)p != (u32)(base + arg0->unk_1022C)) {
            s32 *sp = &arg0->unk_1022C;
            do {
                p++;
            } while (p != base + *sp);
        }
    }
    arg0->unk_1022C = 0;
    if (arg1 != NULL) {
        q = arg0->unk_10010;
        b = &arg0->unk_10010;
        {
            s32 c = arg0->unk_10014;
            E *base = *b;
            if ((u32)q != (u32)(base + c)) {
                m = &arg0->unk_10014;
                do {
                    q++;
                } while (q != base + *m);
            }
        }
        arg0->unk_10014 = 0;
        i = 0;
        m = &arg0->unk_10014;
        do {
            r = arg0->unk_10010 + arg0->unk_10014;
            if (r != NULL) {
                s8 *dst;
                volatile s8 *src;
                s32 n;
                n = 0x100;
                dst = r->unk_00;
                src = arg1->unk_00;
                do {
                    s8 a = src[0];
                    s8 b = src[1];
                    n--;
                    dst[0] = a;
                    dst[1] = b;
                    src += 2;
                    dst += 2;
                } while (n > 0);
            }
            (*(volatile s32 *)&arg0->unk_10014)++;
            r = *b + *(volatile s32 *)m - 1;
            s = arg0->unk_10228 + arg0->unk_1022C;
            if (s != NULL) {
                *s = r;
            }
            i++;
            (*(volatile s32 *)&arg0->unk_1022C)++;
        } while (i < 0x80U);
    } else {
        i = 0;
        b = &arg0->unk_10010;
        do {
            r = *b + (0x7F - i);
            s = arg0->unk_10228 + arg0->unk_1022C;
            if (s != NULL) {
                *s = r;
            }
            i++;
            (*(volatile s32 *)&arg0->unk_1022C)++;
        } while (i < 0x80U);
    }
}
