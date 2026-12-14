#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
} T;

T *func_08853F94(T *arg0, const T *arg1, const T *arg2) {
    arg0->unk_00 = arg1->unk_00 + arg2->unk_00;
    arg0->unk_04 = arg1->unk_04 + arg2->unk_04;
    return arg0;
}
