#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
} S;

S *func_08853EA8(S *arg0, f32 arg1, f32 arg2) {
    arg0->unk_00 = arg1;
    arg0->unk_04 = arg2;
    return arg0;
}
