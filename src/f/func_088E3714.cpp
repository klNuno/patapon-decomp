#include "list_088E2D3C.h"

extern "C" {

typedef SP_088E2D3C P;

struct T_0898F890;

void func_088CE494(void *, s32 *);
void func_088CE1EC(s32, T_0898F890 *);
P *func_088E2BBC(P *, s16);
char *func_088E36CC(char *arg0, char *arg1);
void func_088E399C(char *arg0, char *arg1);
void func_088E39E0(void *, P *);
s32 func_088E4ED4(char *arg0);

void func_088E3714(S_088E3B20 *arg0, s32 arg1, s32 arg2) {
    P a, b, c, d;
    P *p;
    P **r;
    P **q;
    s32 i;
    s32 v;

    q = &arg0->unk_428;
    i = arg1 * 16;
    func_088E4ED4((char *)((P *)((u8 *)arg0->unk_428 + i))->unk_08);
    func_088E4ED4((char *)((P *)((u8 *)*q + i))->unk_08);
    a = *(P *)((u8 *)*q + i);
    a.retainLocal();
    c = *(P *)(u32)&a;
    c.retainLocal();
    v = func_088E4ED4((char *)a.unk_08);
    r = &arg0->unk_218;
    func_088E39E0(((P *)((u8 *)arg0->unk_218 + v * 16))->unk_08, &c);
    c.releaseLocal();
    func_088CE494((void *)arg0->unk_04, (s32 *)a.unk_08);
    func_088E2D3C(&b, (T_088E2D3C *)((P *)((u8 *)*r + arg2 * sizeof(P)))->unk_08);
    p = (P *)((u8 *)*q + i);
    func_088E36CC((char *)&d, (char *)&b);
    func_088E399C((char *)&d, (char *)p);
    func_088E2BBC(&d, -1);
    func_088CE1EC(arg0->unk_04, (T_0898F890 *)b.unk_08);
    b.releaseLocal();
    a.releaseLocal();
}

}
