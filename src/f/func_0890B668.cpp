#include "common.h"

extern "C" {

struct U {
    u8 pad_00[8];
    u8 unk_08[4];
    u8 pad_0C[4];
    u32 unk_10;
};

struct R {
    u8 pad_00[0x1C];
    U unk_1C;
};

struct T {
    u8 pad_00[0xD90];
    u32 unk_D90[4];
    u8 unk_DA0[0x16C3BC];
    u32 unk_16D15C;
    U *unk_16D160;
};

extern u32 D_089E4B28[];
s32 func_0881AD24(s32);
void func_0881F5C0(void *, s32, s32);
s32 func_088586E8(void);
s32 func_089B53D8(s32);
void func_08878864(s32, s32, s32, f32, f32, f32);
void func_0890B8C0(void *, f32);
R *func_0890DCB8(void *, u32);

static inline bool func_0890B668_1(R *arg0) {
    U *p = &arg0->unk_1C;
    bool b = *(u32 *)p->unk_08 != 0;
    if (!b) {
        b = p->unk_10 != 0;
    }
    return b;
}

static inline const u32 &func_0890B668_2(const u32 &a, const u32 &b) {
    return b < a ? b : a;
}

void func_0890B668(T *arg0, s32 arg1) {
    u32 a, b;
    u32 j, i, n, x;
    s32 s;
    R *p;
    U *q;

    n = (s = arg1 > 0 ? 1 : -1, func_0881AD24(arg1));
    i = 0;
    j = arg0->unk_16D15C + s;
    if (n != 0) {
        do {
            p = func_0890DCB8(arg0->unk_DA0, j);
            if (p != NULL) {
                do {
                    if (p != NULL && func_0890B668_1(p)) {
                        break;
                    }
                    j += s;
                    p = func_0890DCB8(arg0->unk_DA0, j);
                } while (p != NULL);
            }
            if (p == NULL) {
                return;
            }
            ++i;
        } while (i < n);
    }
    p = func_0890DCB8(arg0->unk_DA0, j);
    if (p != NULL && func_0890B668_1(p)) {
        if (arg0->unk_16D15C != j) {
            func_08878864(func_089B53D8(func_088586E8()), 1, 2, 1.0f, 0.0f, 0.0f);
        }
        arg0->unk_16D15C = j;
        q = &p->unk_1C;
        arg0->unk_16D160 = q;
        {
            volatile u8 *r = q->unk_08;
            u32 t1 = (u32)r[1] << 8;
            u32 t2 = r[2];
            u32 t0 = r[0];
            t0 |= t1;
            t2 <<= 16;
            t0 = t2 | (s32)t0;
            x = ((u32)r[3] << 24) | t0;
        }
        a = j;
        b = x;
        a = func_0890B668_2(a, D_089E4B28[0]);
        b = func_0890B668_2(b, D_089E4B28[0]);
        if (b == 0) {
            a = -1U;
        }
        func_0881F5C0(arg0->unk_D90, 0, 0x10);
        arg0->unk_D90[0] = 0;
        arg0->unk_D90[1] = a;
        arg0->unk_D90[2] = a + b;
        arg0->unk_D90[3] = 0x18 - (a + b);
        func_0890B8C0(arg0, 0.5f);
    }
}

}
