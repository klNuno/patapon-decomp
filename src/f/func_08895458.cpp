#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x18E0];
    s32 unk_18E0;
} O_08895458;

struct N_08895458 {
    s32 unk_00;
    N_08895458 *unk_04;
    O_08895458 **unk_08;

    int eq2(N_08895458 *o) {
        int r = 0;
        if (unk_08 == o->unk_08 && unk_04 == o->unk_04) {
            r = 1;
        }
        return r;
    }
    int eq(N_08895458 *o) {
        int r = 0;
        if (eq2(o) && unk_00 == o->unk_00) {
            r = 1;
        }
        return r;
    }
    bool ne(N_08895458 *o) { return !(bool)eq(o); }
};

struct S_08895458 {
    u8 pad_00[0xCBC];
    N_08895458 unk_CBC;
    N_08895458 *end() { return &unk_CBC; }
};

s32 func_08895458(S_08895458 *arg0) {
    struct {
        N_08895458 *unk_00;
    } it;

    it.unk_00 = arg0->unk_CBC.unk_04;
    for (; it.unk_00->ne(arg0->end());) {
        if ((**(O_08895458 ***)&it.unk_00->unk_08)->unk_18E0 > 0) {
            return 1;
        }
        if (it.unk_00 != NULL) {
            it.unk_00 = it.unk_00->unk_04;
        }
    }
    return 0;
}

}
