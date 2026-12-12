#include "common.h"

extern "C" {
struct O;
typedef struct {
    u8 pad_00[0x434];
    u8 unk_434[0x84];
    u8 *unk_4B8;
    s32 unk_4BC;
} T;

struct A {};
O *func_0886EB1C(O *arg0, A arg1);

T *func_0886E7F4(T *arg0)
{
    A temp;

    func_0886EB1C((O *)arg0, temp);
    arg0->unk_4B8 = (u8 *)(((u32)arg0->unk_434 & 3) + (u32)arg0 + 0x434);
    arg0->unk_4BC = 0;
    return arg0;
}

}
