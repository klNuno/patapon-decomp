#include "list_088E2D3C.h"

extern "C" {

typedef SP_088E2D3C H;

struct T_0898F890;

void func_088CE1EC(s32, T_0898F890 *);
void func_088CE494(void *, s32 *);
s32 func_088E2724(void);
H *func_088E2BBC(H *, s16);
char *func_088E36CC(char *, char *);
void func_088E399C(char *, char *);
void func_088E39E0(void *, H *);
s32 func_088E4ED4(char *);

void func_088E3B20(S_088E3B20 *arg0, s32 arg1, u32 arg2) {
    H a;
    H c;
    H b;
    H d;
    u32 i;
    H *q;
    H **v;
    H **w;
    H *p;
    u32 n;
    s32 x;
    x = arg1;
    n = arg0->unk_438;

    if (n < (u32)func_088E2724()) {
        i = 0;
        if (arg2 != 0) {
            H *ap = &a;
            H *bp = &b;
            if (i >= arg2) return;
            v = &arg0->unk_428;
            w = &arg0->unk_218;
            do {
                p = &(*v)[arg0->unk_438];
                a = *p;
                ap->retain();
                b = a;
                bp->retain();
                func_088E39E0((*w)[func_088E4ED4((char *)*(V_088E2D3C *volatile *)&a.unk_08)].unk_08, &b);
                b.release();
                func_088CE494((void *)arg0->unk_04, (s32 *)a.unk_08);
                func_088E2D3C(&c, (T_088E2D3C *)((H *)((u8 *)(*w) + x * sizeof(H)))->unk_08);
                q = &(*v)[arg0->unk_438];
                func_088E36CC((char *)&d, (char *)&c);
                func_088E399C((char *)&d, (char *)q);
                func_088E2BBC(&d, -1);
                c.unk_08->unk_2C();
                func_088CE1EC(arg0->unk_04, (T_0898F890 *)c.unk_08);
                ++arg0->unk_434;
                ++arg0->unk_430;
                ++arg0->unk_438;
                c.release();
                a.release();
                ++i;
            } while (i < arg2);
        }
    }
}

}
