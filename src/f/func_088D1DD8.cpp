#include "filter_088D1C7C.h"

static inline s32 inFirstGroup(s32 value) {
    switch (value) {
    case 0:
    case 1:
    case 2:
        return 1;
    case 3:
    case 4:
    case 5:
    case 6:
        return 0;
    default:
        return 0;
    }
}

extern "C" s32 func_088D1DD8(A_088D1C7C *arg0, B_088D1C7C *arg1) {
    switch (arg0->unk_08[2]) {
    case -1:
        return 0;
    case 0:
        return 1;
    case 1:
        return arg1->unk_0C == -1;
    case 2:
        return (u8)inFirstGroup(arg1->unk_0C) == 1;
    case 3:
        return (u8)inFirstGroup(arg1->unk_0C) == 0;
    }
    return 0;
}
