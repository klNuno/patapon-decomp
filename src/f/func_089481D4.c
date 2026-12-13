#include "path_0894828C.h"

extern s8 D_08A03F88[];
void func_0881F120(void *, void *, u32);
u32 func_08822BC4(char *);

void func_089481D4(Path_0894828C *arg0, Path_0894828C *arg1, char *arg2) {
    u32 temp;
    u32 temp2;

    temp = func_08822BC4(arg2);
    func_0881F120((char *)(arg1->size + (u32)arg1) + 4, arg2, temp);
    temp2 = temp + arg1->size;
    arg1->size = temp2;
    temp2 += (u32)arg1;
    *((char *)temp2 + 4) = D_08A03F88[0];
    temp = arg1->size;
    if (temp > 0x400) {
        temp = 0x400;
    }
    if (arg0 != arg1) {
        func_0881F120(arg0->data, arg1->data, temp);
        arg0->size = temp;
        arg0->data[temp] = D_08A03F88[0];
    }
}
