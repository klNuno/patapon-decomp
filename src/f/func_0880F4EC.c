#include "common.h"

typedef struct Sub_0880F4EC Sub_0880F4EC;

typedef struct Obj_0880F4EC {
    void *unk_00;
    Sub_0880F4EC *unk_04;
} Obj_0880F4EC;

void *func_08804338(u32);
void func_0880F574(Obj_0880F4EC *, void *, void *);
s32 func_0880F57C(void *);
Sub_0880F4EC *func_0880F5BC(Sub_0880F4EC *, void *);
void *func_0880F63C(void *, void *);
void *func_08811DF8(void *, s16);

Obj_0880F4EC *func_0880F4EC(Obj_0880F4EC *arg0, void *arg1) {
    void *guard;
    Sub_0880F4EC *temp;

    arg0->unk_00 = arg1;
    func_0880F63C(&guard, arg1);
    if ((temp = func_08804338(0x10)) != NULL) {
        func_0880F5BC(temp, arg1);
    }
    arg0->unk_04 = temp;
    func_0880F57C(&guard);
    func_0880F574(arg0, arg1, arg1);
    func_08811DF8(&guard, -1);
    return arg0;
}
