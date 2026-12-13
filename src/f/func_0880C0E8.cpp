#include "common.h"

extern "C" {

struct T_08809E4C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual s32 v14(u8 *, s32);

    u8 pad_04[0x20];
    s32 unk_24;
    u8 *unk_28;
    u8 *unk_2C;
    u8 *unk_30;
    u8 *unk_34;
    s32 unk_38;
    u8 pad_3C[4];
    s32 unk_40;
    s32 unk_44;
    u8 pad_48[1];
    u8 unk_49;
};

u8 *func_08809754(T_08809E4C *);
u8 *func_08809E44(T_08809E4C *);
u8 *func_08809F4C(T_08809E4C *);
void func_08809C10(T_08809E4C *, u8 *, u8 *, u8 *);
s32 func_0880AB70(s32, s32 *, char *, char *, char **, char *, char *, char **);
void *func_0881F280(void *, const void *, s32);

s32 func_0880C0E8(T_08809E4C *arg0) {
    char *r;
    char *p;
    s32 n;
    u8 *a;
    u8 *b;
    u8 *c;
    s32 m;
    s32 ret;

    a = func_08809754(arg0);
    n = a - func_08809E44(arg0);
    if (4 < n) {
        n = 4;
        b = func_08809E44(arg0);
        func_0881F280(b, func_08809754(arg0) - 4, n);
        func_08809C10(arg0, func_08809E44(arg0), func_08809E44(arg0) + 4, func_08809E44(arg0) + 4);
    }
    if (arg0->unk_49 != 0) {
        a = func_08809754(arg0);
        s32 r0 = arg0->v14(a, arg0->unk_24 - n);
        if (r0 <= 0) {
            return r0;
        }
        func_08809C10(arg0, func_08809E44(arg0), func_08809754(arg0), func_08809754(arg0) + r0);
    } else {
        m = arg0->unk_40;
        m = m <= 0 ? 1 : (m < 2 ? m : 1);
        n = arg0->unk_24;
        c = func_08809754(arg0);
        arg0->unk_2C = arg0->unk_28 + n - m * (n - (c - func_08809E44(arg0)) - 1);
        a = arg0->unk_34;
        b = arg0->unk_30;
        m = 0;
        if (b < a) {
            m = a - b;
            func_0881F280(arg0->unk_2C, b, m);
        }
        arg0->unk_30 = arg0->unk_2C + m;
        a = arg0->unk_28 + arg0->unk_24;
        arg0->unk_34 = a;
        b = arg0->unk_30;
        ret = arg0->v14(b, a - b);
        arg0->unk_34 = arg0->unk_30;
        arg0->unk_30 = arg0->unk_2C;
        if (ret <= 0) {
            return ret;
        }
        arg0->unk_34 += ret;
        c = func_08809754(arg0);
        ret = func_0880AB70(arg0->unk_44, &arg0->unk_38, (char *)arg0->unk_2C, (char *)arg0->unk_34,
                           &p, (char *)c, (char *)(arg0->unk_28 + arg0->unk_24 - 1), &r);
        arg0->unk_30 = (u8 *)p;
        switch (ret) {
        case 2:
            return -1;
        case 3:
            a = arg0->unk_2C;
            b = func_08809754(arg0);
            func_0881F280(b, a, arg0->unk_34 - a);
            arg0->unk_30 = arg0->unk_34;
            c = func_08809754(arg0);
            r = (char *)(c + (arg0->unk_34 - arg0->unk_2C));
        case 0:
        case 1:
            a = func_08809E44(arg0);
            c = func_08809754(arg0);
            func_08809C10(arg0, a, c, (u8 *)r);
            break;
        }
    }
    return func_08809F4C(arg0) - func_08809754(arg0);
}

}
