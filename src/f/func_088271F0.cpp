#include "common.h"

extern "C" {

typedef struct {
    s32 *unk_00;
    u8 pad_04[4];
    s32 unk_08;
} T;

typedef struct {
    u8 pad_00[4];
    T *unk_04;
    s32 *unk_08;
} U;

s32 func_088271F0(U *arg0) {
    s32 *temp = arg0->unk_08;
    s32 result = 0;
    T *p = arg0->unk_04;
    s32 valid = 0;
    if (p->unk_00 == temp) {
        s32 value = p->unk_08;
        const s32 &one = 1;
        if (value == one) valid = (u8)one;
    }
    if (valid != 0 && *temp == 0) {
        result = 1;
    }
    return result;
}

}
