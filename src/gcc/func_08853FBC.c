#include "common.h"
typedef struct { f32 unk_00; f32 unk_04; } T0;

T0 *func_08853FBC(T0 *arg0, const T0 *arg1, const T0 *arg2) {
    f32 x1, temp1, y1, temp0, y2, x2;

    y1 = ((volatile const T0 *)arg1)->unk_04;
    y2 = ((volatile const T0 *)arg2)->unk_04;
    x1 = ((volatile const T0 *)arg1)->unk_00;
    x2 = ((volatile const T0 *)arg2)->unk_00;
    temp1 = y1 - y2;
    temp0 = x1 - x2;
    arg0->unk_04 = temp1;
    arg0->unk_00 = temp0;
    return arg0;
}
