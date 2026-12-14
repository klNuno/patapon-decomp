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
    virtual s32 v15(s32, s32);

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
};

u8 *func_08809754(T_08809E4C *);
u8 *func_08809E44(T_08809E4C *);
u8 *func_08809F4C(T_08809E4C *);
void func_08809C10(T_08809E4C *, u8 *, u8 *, u8 *);
s32 func_0880A948(s32, s32 *, u8 *, u8 *, u8 **, u8 *, u8 *, u8 **);
void *func_0881F280(void *, const void *, s32);

s32 func_0880C3F0(T_08809E4C *arg0) {
    u8 *from_next;
    u8 *to_next;
    s32 n;
    s32 off;
    u8 *end;
    u8 *p;
    u8 *start;
    s32 r;

    if (arg0->unk_40 < 0 && func_08809754(arg0) < func_08809F4C(arg0)) {
        return -1;
    }
    off = arg0->unk_34 - arg0->unk_30;
    arg0->unk_30 = arg0->unk_34 = arg0->unk_28 + arg0->unk_24;
    if (func_08809754(arg0) < func_08809F4C(arg0)) {
        if (arg0->unk_40 == 0) {
            n = func_08809F4C(arg0) - func_08809754(arg0);
            end = arg0->unk_34;
            p = end - n;
            from_next = p;
            start = func_08809754(arg0);
            func_0881F280(p, func_08809754(arg0), n);
            do {
                r = func_0880A948(arg0->unk_44, &arg0->unk_38, from_next, end, &from_next, start, p, &to_next);
                switch (r) {
                case 2:
                    return -1;
                case 3:
                    off += end - from_next;
                    break;
                case 1:
                    if (to_next == start) {
                        return -1;
                    }
                    p = from_next;
                case 0:
                    off += to_next - start;
                    break;
                }
            } while (r == 1);
        } else {
            off += arg0->unk_40 * (func_08809F4C(arg0) - func_08809754(arg0));
        }
    }
    if (off > 0) {
        off = arg0->v15(-off, 1);
    }
    if (off < 0) {
        return -1;
    }
    func_08809C10(arg0, func_08809E44(arg0), func_08809754(arg0), func_08809754(arg0));
    return 0;
}

}
