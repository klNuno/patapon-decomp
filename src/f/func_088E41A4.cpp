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

void func_088E41A4(S_088E3B20 *arg0, s32 arg1) {
    P temp;
    P temp2;
    P temp3;
    P temp4;
    P *temp6;
    f32 temp7;
    U_088E478C *temp8;
    A_088E2D3C *temp9;
    V_088E2D3C *ptr;
    s32 *cnt;
    s32 temp12;
    P **temp13;
    P **temp14;
    P *temp15;

    temp13 = &arg0->unk_428;
    arg1 *= 16;
    temp6 = (P *)((u8 *)arg0->unk_428 + arg1);
    temp = *temp6;
    temp.retainLocal();
    if (func_088E4ED4((char *)temp.unk_08) == 0) {
        temp.releaseLocal();
        return;
    } else {
        temp7 = func_088E4EE0(temp.unk_08);
        arg0->unk_434 += func_088E4F14(temp.unk_08);
        temp12 = func_088E4F14(temp.unk_08) - 1;
        arg0->unk_438 += temp12;
        const volatile P &src = temp;
        volatile P &dst = temp3;
        temp8 = src.unk_00;
        temp9 = src.unk_04;
        dst.unk_00 = temp8;
        ptr = src.unk_08;
        dst.unk_04 = temp9;
        cnt = src.unk_0C;
        dst.unk_08 = ptr;
        dst.unk_0C = cnt;
        temp3.retainLocal();
        temp12 = func_088E4ED4((char *)temp.unk_08);
        temp14 = &arg0->unk_218;
        func_088E39E0(((P *)((u8 *)arg0->unk_218 + temp12 * 16))->unk_08, &temp3);
        temp3.releaseLocal();
        func_088CE494((void *)arg0->unk_04, (s32 *)temp.unk_08);
        func_088E2D3C(&temp2, (T_088E2D3C *)(*temp14)[0].unk_08);
        temp15 = (P *)((u8 *)*temp13 + arg1);
        func_088E36CC((char *)&temp4, (char *)&temp2);
        func_088E399C((char *)&temp4, (char *)temp15);
        func_088E2BBC(&temp4, -1);
        func_088E247C((char *)temp2.unk_08, temp7);
        func_088CE1EC(arg0->unk_04, (T_0898F890 *)temp2.unk_08);
        temp2.releaseLocal();
    }
    temp.releaseLocal();
}

}
