#include "common.h"

typedef struct {
    u8 pad_00[4];
    u8 *unk_04;
} S;

s32 func_088A2688(void *, s32 *, void *);

s32 func_088A279C(S *arg0) {
    s32 *p;
    s32 op;

    do {
        p = (s32 *)arg0->unk_04;
        func_088A2688(arg0, p, p + 2);
        if ((op = p[0]) == 0) {
            return op;
        }
        arg0->unk_04 += p[1] + 8;
        op = p[0];
    } while (op != 1);
    return op;
}
