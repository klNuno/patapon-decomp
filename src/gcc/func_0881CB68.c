#include "common.h"
typedef struct {
    s32 unk_00;
    s32 unk_04;
    void *unk_08;
} Unk0881CB68;
void *func_0881E7A8(s32, s32);
void func_0881F5C0(void *, s32, s32);
Unk0881CB68 *func_0881CB68(s32 arg0, s32 arg1) {
    s32 size = (((arg1 << 5) - (arg1 << 3)) - arg1) << 2;
    Unk0881CB68 *p = func_0881E7A8(arg0, size + 0xC);
    if (p != 0) {
        p->unk_04 = arg1;
        p->unk_00 = 0;
        p->unk_08 = p + 1;
        func_0881F5C0(p + 1, 0, size);
    }
    return p;
}
