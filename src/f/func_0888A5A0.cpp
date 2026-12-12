#include "list_0888A480.h"

extern "C" {

struct W_0888A5A0 {
    u8 pad_00[0x18];
    SP_0888A480 unk_18;
    W_0888A5A0(const SP_0888A480 &arg0) : unk_18(arg0) {}
};

s32 func_088D1EE8(O_0888A480 *);

O_0888A480 *func_0888A5A0(T_0888A480 *arg0, s32 arg1) {
    It_0888A480 it;
    It_0888A480 end;

    it.unk_00 = arg0->unk_618.unk_00;
    end.unk_00 = &arg0->unk_618;
    if (it.unk_00->ne(end.unk_00)) {
        do {
            W_0888A5A0 sp(it.unk_00->unk_08);
            if (arg1 == func_088D1EE8(sp.unk_18.unk_08.unk_00)) {
                O_0888A480 *ret = sp.unk_18.unk_08.unk_00;
                sp.unk_18.release();
                return ret;
            }
            sp.unk_18.fin();
            it.unk_00 = it.unk_00->unk_00;
        } while (it.unk_00->ne(end.unk_00));
    }
    return NULL;
}

}
