#include "common.h"

extern "C" {

typedef struct Node {
    s32 unk_00;
    struct Node *unk_04;
    void *unk_08;

    int eq2(struct Node *o) {
        int r = 0;
        if (unk_08 == o->unk_08 && unk_04 == o->unk_04) {
            r = 1;
        }
        return r;
    }
    int eq(struct Node *o) {
        int r = 0;
        if (eq2(o) && unk_00 == o->unk_00) {
            r = 1;
        }
        return r;
    }
    bool ne(struct Node *o) {
        return !(bool)eq(o);
    }
} Node;

typedef struct S0 {
    u8 pad_00[0x158];
    Node unk_158;
} S0;

void func_089C3EEC(void *, s32);

void func_089C4D58(S0 *arg0, s32 *arg1) {
    struct { Node *unk_00; } it;

    Node *const &base = &arg0->unk_158;
    s32 *p = arg1;
    it.unk_00 = arg0->unk_158.unk_04;
    for (; it.unk_00->ne(base);) {
        func_089C3EEC(*(void **)&it.unk_00->unk_08, *p);
        if (it.unk_00 != NULL) {
            it.unk_00 = it.unk_00->unk_04;
        }
        p++;
    }
}

}
