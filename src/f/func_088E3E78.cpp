#include "list_088E2D3C.h"

extern "C" {

typedef SP_088E2D3C P;

struct T_0898F890;

void func_088CE494(void *, s32 *);
void func_088CE1EC(s32, T_0898F890 *);
void func_088E247C(char *, f32);
P *func_088E2BBC(P *, s16);
char *func_088E36CC(char *arg0, char *arg1);
void func_088E399C(char *arg0, char *arg1);
void func_088E39E0(void *, P *);
s32 func_088E4ED4(char *arg0);
f32 func_088E4EE0(V_088E2D3C *arg0);
s32 func_088E4F14(V_088E2D3C *arg0);

class S_088E4F98;
void func_088E33F8(S_088E3B20 *, u32, s32);
void func_088E4F98(S_088E4F98 *, s32);
s32 func_088E5034(char *);

void func_088E3E78(S_088E3B20 *arg0, s32 arg1, s32 arg2) {
    P a, b, c, d;
    P *p;
    P **r;
    P **q;
    s32 i;
    s32 v;
    s32 j;
    u32 k;
    V_088E2D3C *u;
    f32 f;

    p = arg0->unk_428;
    q = &arg0->unk_428;
    j = arg2 * 16;
    u = ((P *)((u8 *)p + j))->unk_08;
    i = arg1 * 16;
    v = func_088E4ED4((char *)((P *)((u8 *)p + i))->unk_08);
    if (v != func_088E4ED4((char *)u)) {
        return;
    }
    if (arg2 != arg1 + 1) {
        return;
    }
    a = *(P *)((u8 *)*q + j);
    a.retainLocal();
    f = func_088E4EE0(*(V_088E2D3C *volatile *)&a.unk_08);
    c = *(P *)(u32)&a;
    c.retainLocal();
    v = func_088E4ED4((char *)a.unk_08);
    r = &arg0->unk_218;
    func_088E39E0(((P *)((u8 *)arg0->unk_218 + v * 16))->unk_08, &c);
    c.releaseLocal();
    func_088CE494((void *)arg0->unk_04, (s32 *)a.unk_08);
    func_088E2D3C(&b, (T_088E2D3C *)(*r)[0].unk_08);
    func_088E247C((char *)b.unk_08, f);
    p = (P *)((u8 *)*q + j);
    func_088E36CC((char *)&d, (char *)&b);
    func_088E399C((char *)&d, (char *)p);
    func_088E2BBC(&d, -1);
    func_088CE1EC(arg0->unk_04, (T_0898F890 *)b.unk_08);
    k = arg2 + 1;
    if (k < arg0->unk_42C) {
        func_088E33F8(arg0, k, -1);
    }
    u = ((P *)((u8 *)*q + i))->unk_08;
    func_088E4F98((S_088E4F98 *)u, func_088E5034((char *)u) + 1);
    arg0->unk_438 -= func_088E4F14(((P *)((u8 *)*q + i))->unk_08) - 1;
    b.releaseLocal();
    a.releaseLocal();
}

}
