#include "list_0888A480.h"

extern "C" {

struct W_0888A480 {
    u8 pad_00[0x10];
    SP_0888A480 unk_10;
    W_0888A480(const SP_0888A480 &arg0) : unk_10(arg0) {}
};

void func_0888A480(T_0888A480 *arg0, s32 arg1) {
    It_0888A480 it;
    It_0888A480 end;

    if (arg0->unk_D94 != 0) {
        it.unk_00 = arg0->unk_618.unk_00;
        end.unk_00 = &arg0->unk_618;
        if (it.unk_00->ne(end.unk_00)) {
            do {
                W_0888A480 sp(it.unk_00->unk_08);
                sp.unk_10.unk_08.unk_00->v2(arg1);
                sp.unk_10.fin();
                it.unk_00 = it.unk_00->unk_00;
            } while (it.unk_00->ne(end.unk_00));
        }
    }
}

}
