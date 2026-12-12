#include "common.h"

typedef struct {
    u8 pad_00[0xA00];
    u32 unk_A00;
    u32 unk_A04;
} Unk_0897CF64;

void func_088F131C(Unk_0897CF64 *, u32);

void func_0897CF64(Unk_0897CF64 *arg0, u32 arg1)
{
    u32 temp;

    func_088F131C(arg0, arg1);
    temp = arg0->unk_A04 + arg1;
    if ((arg0->unk_A04 = temp) > 0x320U) {
        arg0->unk_A04 = 0;
        arg0->unk_A00 = (arg0->unk_A00 + 1) % 3U;
    }
}
