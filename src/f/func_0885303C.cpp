#include "common.h"

extern "C" {

struct T;

class V {
public:
    virtual void v08();
    virtual s32 v0C(T *, s32, s32, void *);
};

typedef struct {
    u8 pad_00[8];
    V *unk_08;
    u8 pad_0C[4];
} E;

typedef struct {
    s8 *unk_00;
    s8 *unk_04;
} P;

typedef struct {
    u8 pad_00[0x78];
    s32 unk_78;
    u8 pad_7C[0x84];
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    u8 pad_10C[0xC];
} B;

struct T {
    u8 pad_00[8];
    P *unk_08;
    u8 unk_0C;
    u8 pad_0D[0xB];
    B unk_18[3];
    s32 unk_360;
    u8 pad_364[0x104];
    E *unk_468;
    s32 unk_46C;
};

s32 func_088539E8(char *arg0);

s32 func_0885303C(T *arg0, void *arg1, s32 arg2) {
    s32 x;
    s32 y;
    E **a;
    s32 *n;
    B *b;
    E *p;
    s32 i;
    s32 ret;

    if (arg0->unk_08->unk_00 == NULL || arg0->unk_08->unk_04 == NULL) {
        ret = 0;
        goto done;
    }
    if (!(arg2 & 0xFF) && arg0->unk_0C != 0) {
        ret = 0;
        goto done;
    }
    x = arg0->unk_18[arg0->unk_360].unk_78;
    y = func_088539E8((char *)arg0);
    n = &arg0->unk_46C;
    a = &arg0->unk_468;
    for (;;) {
        b = &arg0->unk_18[arg0->unk_360];
        if (b->unk_108 == 0) {
            s8 **pp;
            s8 *c;

            b->unk_100 = 0;
            c = arg0->unk_08->unk_04;
            pp = &arg0->unk_08->unk_04;
            if (*c != 0x25) {
                *pp = c + 1;
                continue;
            }
            b->unk_104 = c[1];
            b->unk_108 = *(s16 *)(c + 2);
            arg0->unk_08->unk_04 += 4;
        }
        if ((u32)(p = arg0->unk_468) != (u32)(*a + *n)) {
            do {
                if ((u8)p->unk_08->v0C(arg0, b->unk_104, b->unk_108, arg1) == 1) {
                    b = &arg0->unk_18[arg0->unk_360];
                    break;
                }
                p++;
            } while (p != *a + *n);
        }
        if (arg0->unk_08->unk_00 == NULL) {
            break;
        }
        if (arg2 != 0) {
            if (func_088539E8((char *)arg0) < y) {
                break;
            }
            if (y != func_088539E8((char *)arg0)) {
                continue;
            }
            if (arg0->unk_18[arg0->unk_360].unk_78 < x) {
                break;
            }
        } else if (arg0->unk_0C != 0 || b->unk_108 != 0) {
            break;
        }
    }
    ret = 1;
done:
    return ret;
}

}
