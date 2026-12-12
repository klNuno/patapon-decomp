#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
} Vec;

typedef struct {
    f32 unk_00[4];
} Temp;

extern void func_0885A6B8(f32 *, const f32 *);

void func_0885A870(Vec *arg0, const f32 *arg1)
{
    Temp temp;
    f32 x;
    func_0885A6B8(temp.unk_00, arg1);
    temp.unk_00[1] = 136.0f + 136.0f * -temp.unk_00[1];
    x = 240.0f + 240.0f * temp.unk_00[0];
    temp.unk_00[0] = x;
    arg0->unk_00 = x;
    arg0->unk_04 = temp.unk_00[1];
}
