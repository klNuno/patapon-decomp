#include "callback_0886F32C.h"
#include "common.h"

extern "C" {

extern void func_0886891C(void *, s32);
extern void *D_08AD1E28[];

void func_089CBF3C(void *arg0) {
    func_0886F32C(arg0);
    void *temp = D_08AD1E28[0];
    func_0886891C(temp != NULL ? temp : NULL, 0xC);
}

}
