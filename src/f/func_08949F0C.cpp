#include "directory_08949F64.h"

extern "C" {

void func_08949F0C(O08949F64 *arg0) {
    struct { N08949F64 *unk_00; } it;
    E08949F64 *temp;
    s32 n;

    it.unk_00 = arg0->unk_1753C;
    n = arg0->unk_518 + arg0->unk_514;
    while (n != 0) {
        n--;
        it.unk_00 = it.unk_00->unk_00;
    }
    temp = &it.unk_00->unk_08;
    if (temp->unk_00 & 0x1000) {
        func_08949F64(arg0);
    } else {
        arg0->unk_108 = temp;
    }
}

}
