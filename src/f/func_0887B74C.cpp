#include "common.h"

extern "C" {

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} T;

s32 func_0883B43C(s32, s32, s32);
s32 func_0883B528(s32, s32, s32, s32);
s32 func_0883B5EC(s32, s32, s32, s32);

s32 func_0887B74C(s32 arg0, T *arg1, s32 arg2) {
    switch (arg1->unk_00) {
    case 0:
        return func_0883B43C(arg0, arg1->unk_04, arg2);
    case 1:
        return func_0883B528(arg0, arg1->unk_04, arg1->unk_08, arg2);
    case 2:
        return func_0883B5EC(arg0, arg1->unk_04, arg1->unk_08, arg2);
    default:
        return -1;
    }
}
}
