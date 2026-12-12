#include "common.h"

extern void *D_08AD9750[];
s32 func_0895EF28(void *);

s32 func_0893F590(void *arg0) {
    void *p = D_08AD9750[0];

    if (p == NULL) {
        return 4;
    }
    return func_0895EF28(p);
}
