#include "common.h"
typedef struct { f32 unk_00; f32 unk_04; } T0;
typedef struct { s32 unk_00; s32 unk_04; } T1;

T0 *func_08853F74(T0 *arg0, const T1 *arg1) {
    arg0->unk_00 = (f32)arg1->unk_00;
    arg0->unk_04 = (f32)arg1->unk_04;
    return arg0;
}
