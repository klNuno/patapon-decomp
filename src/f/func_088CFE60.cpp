#include "common.h"

extern "C" {
struct A {
    virtual void unk_08();
    virtual void unk_0C(char *, s32 *, s32);
};
struct B {
    s32 unk_00;
    A *unk_04;
    char *unk_08;
    s32 *unk_0C;
};
struct C {
    C *unk_00;
    C *unk_04;
    B unk_08;
};
struct D {
    C *unk_00;
    s32 eq(C *arg0) { return unk_00 == arg0; }
    bool ne(C *arg0) { return !(bool)eq(arg0); }
};
struct E {
    u8 pad_00[0x314];
    C unk_314;
    u8 pad_32C[0x4C];
    s32 unk_378, unk_37C, unk_380;
};
struct T3;
void *func_088586E8(void);
s32 func_089B53D8(s32 *);
struct S;
void func_08878864(S *, u32, f32, s32, f32, f32);
void func_08878FE0(T3 *, void *, f32);
void func_088CEED8(char *, s32);
void func_088BBD9C(char *, s32);

void func_088CFE60(E *arg0, s32 arg1) {
    D temp;
    C *temp2;
    volatile struct { u8 pad_00[0x10]; B unk_10; u8 pad_20[4]; } temp12;
    if (arg1 != 0) {
        if (arg0->unk_378 == 1 && arg0->unk_37C > 0) {
            func_08878864((S *)func_089B53D8((s32 *)func_088586E8()), 0x30202, 1.0f, 2, 0.0f, 0.0f);
        }
        if (arg0->unk_380 > 0) {
            func_08878864((S *)func_089B53D8((s32 *)func_088586E8()), 0x30204, 1.0f, 2, 0.0f, 0.0f);
        }
    } else {
        func_08878FE0((T3 *)func_089B53D8((s32 *)func_088586E8()), (void *)0x30202, 0.0f);
        func_08878FE0((T3 *)func_089B53D8((s32 *)func_088586E8()), (void *)0x30204, 0.0f);
    }
    temp.unk_00 = arg0->unk_314.unk_00;
    temp2 = &arg0->unk_314;
    if (temp.ne(temp2)) {
        do {
            volatile B *temp4 = &temp.unk_00->unk_08;
            char *temp5 = temp4->unk_08;
            s32 temp6 = temp4->unk_00;
            A *temp7 = temp4->unk_04;
            temp12.unk_10.unk_08 = temp5;
            s32 *temp13 = temp4->unk_0C;
            temp12.unk_10.unk_00 = temp6;
            temp12.unk_10.unk_04 = temp7;
            temp12.unk_10.unk_0C = temp13;
            if (temp12.unk_10.unk_08 != NULL) {
                ++*temp12.unk_10.unk_0C;
            }
            func_088CEED8(temp12.unk_10.unk_08, arg1);
            if (temp12.unk_10.unk_08 != NULL) {
                s32 *temp8;
                --*temp12.unk_10.unk_0C;
                temp8 = temp12.unk_10.unk_0C;
                if ((temp8 != NULL ? *temp8 : 0) == 0) {
                    A *temp10 = temp12.unk_10.unk_04;
                    s32 temp11 = temp12.unk_10.unk_00;
                    temp10->unk_0C(temp12.unk_10.unk_08, temp8, temp11);
                    temp11 = temp12.unk_10.unk_00;
                    func_088BBD9C(temp12.unk_10.unk_08, temp11);
                }
            }
            temp.unk_00 = temp.unk_00->unk_00;
        } while (temp.ne(temp2));
    }
}
}
