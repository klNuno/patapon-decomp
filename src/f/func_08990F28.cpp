#include "common.h"

extern "C" {

class C_088BC764;
class Str_088E2050;

class A {
public:
    virtual void func_08();
    virtual void func_0C(s32, s32 *, s32);
};

class B {
public:
    u8 pad_00[0x10];

    virtual void func_08();
    virtual void func_0C();
    virtual void func_10(s32, s32, C_088BC764 *, s32);
};

struct Unk10 {
    s32 unk_00;
    A *unk_04;
    B *unk_08;
    s32 *unk_0C;

    void func_00() {
        if (*(B **)(u32)&unk_08 != NULL) {
            ++**(s32 *volatile *)&unk_0C;
        }
    }

    void func_04();
};

struct Unk14 {
    Unk10 unk_00;
    s8 *unk_10;
};

struct T {
    Unk10 unk_00;
    u8 unk_10[0x28];
};

struct UnkObj {
    s32 unk_00;
    char unk_04[0x3814];
    s32 unk_3818;
};

typedef struct {
    s32 unk_00;
    u8 pad_04[0xC];
} T_088F2F40;

s32 func_08807190(s32, s32);
void func_0886A45C(void *, s32);
T_088F2F40 *func_0887432C(T_088F2F40 *, s16);
Str_088E2050 *func_088E2050(Str_088E2050 *, s8 *);
char *func_088E20F4(char *arg0, char *arg1);
void func_088E213C(Unk14 *, const volatile Unk10 *, s32);
void func_088F2FE4(char *, char *);
void *func_08975570(s32 arg0, s32 arg1);
char *func_089756F8(char *arg0, s32 arg1, s32 arg2);
T *func_089911FC(T *arg0, T *arg1);
s32 func_089912A8(char *arg0, s32 arg1);
s32 func_089912C0(char *arg0);

inline void Unk10::func_04() {
    if (unk_08 != NULL) {
        --**(s32 *volatile *)&unk_0C;
        s32 *temp = unk_0C;
        if ((temp != NULL ? *temp : 0) == 0) {
            unk_04->func_0C((s32)unk_08, *(s32 *volatile *)&unk_0C, unk_00);
            func_0886A45C(unk_08, unk_00);
        }
    }
}

void func_08990F28(UnkObj *arg0, s8 *arg1, s32 arg2, s32 arg3, C_088BC764 *arg4) {
    Unk10 temp_90;
    Unk10 temp_80;
    Unk14 temp_6C;
    T temp_34;
    T_088F2F40 temp_24;

    temp_90.unk_00 = 0;
    temp_90.unk_04 = NULL;
    temp_90.unk_08 = NULL;
    temp_90.unk_0C = NULL;
    s32 temp = arg0->unk_00;
    func_089756F8((char *)&temp_24, (s32)func_08975570(temp, arg2), temp);
    func_088F2FE4((char *)&temp_24, (char *)&temp_90);
    func_0887432C(&temp_24, -1);
    temp_90.unk_08->func_10(arg2, arg3, arg4, 1);
    temp_80 = *(Unk10 *)(u32)&temp_90;
    temp_80.func_00();
    func_088E213C(&temp_6C, &temp_80, (s32)arg1);
    func_088E20F4((char *)&temp_34.unk_00, (char *)&temp_6C.unk_00);
    func_088E2050((Str_088E2050 *)temp_34.unk_10, temp_6C.unk_10);
    T *p = (T *)func_08807190(
        0x38, func_089912A8(arg0->unk_04, func_089912C0(arg0->unk_04)));
    if (p != NULL) {
        func_089911FC(p, &temp_34);
    }
    arg0->unk_3818++;
    temp_34.unk_00.func_04();
    temp_6C.unk_00.func_04();
    temp_80.func_04();
    temp_90.func_04();
}
}
