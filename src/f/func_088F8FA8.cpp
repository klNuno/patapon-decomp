#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x8];
    s32 unk_08;
    u8 pad_0C[0x4];
} E_088F8FA8;

struct N_088F8FA8 {
    N_088F8FA8 *unk_00;
    u8 pad_04[0x40C];
    E_088F8FA8 *unk_410;
    s32 unk_414;
};

struct I_088F8FA8 {
    N_088F8FA8 *unk_00;
    int eq(const N_088F8FA8 *o) const { return unk_00 == o; }
    bool ne(const N_088F8FA8 *o) const { return !(bool)eq(o); }
};

struct T_088F8FA8 {
    u8 pad_00[0x10834];
    N_088F8FA8 unk_10834;
    N_088F8FA8 *end() { return &unk_10834; }
};

s32 func_088E4ED4(s32);
s32 func_088F9984(s32);

s32 func_088F8FA8(T_088F8FA8 *arg0, s32 arg1) {
    I_088F8FA8 it, last, first;
    E_088F8FA8 *e;
    E_088F8FA8 *end;

    if (arg1 >= 0) {
        first.unk_00 = arg0->unk_10834.unk_00;
        it = first;
        last.unk_00 = arg0->end();
        while (it.ne(last.unk_00)) {
            e = it.unk_00->unk_410;
            end = e + it.unk_00->unk_414;
            for (; e != end; e++) {
                s32 &h = e->unk_08;
                if (arg1 == func_088E4ED4(h) && func_088F9984(h) != 0) {
                    return 1;
                }
            }
            it.unk_00 = it.unk_00->unk_00;
        }
    } else {
        first.unk_00 = arg0->unk_10834.unk_00;
        it = first;
        last.unk_00 = arg0->end();
        while (it.ne(last.unk_00)) {
            e = it.unk_00->unk_410;
            end = e + it.unk_00->unk_414;
            for (; e != end; e++) {
                s32 &h = e->unk_08;
                if (h != 0 && func_088F9984(h) != 0) {
                    return 1;
                }
            }
            it.unk_00 = it.unk_00->unk_00;
        }
    }
    return 0;
}

}
