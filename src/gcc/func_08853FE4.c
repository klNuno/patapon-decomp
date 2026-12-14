#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
} S;

S *func_08853FE4(S *arg0, const S *arg1, const S *arg2) {
    arg0->unk_00 = arg1->unk_00 * arg2->unk_00;
    arg0->unk_04 = arg1->unk_04 * arg2->unk_04;
    return arg0;
}
