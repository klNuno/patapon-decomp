#include "common.h"

extern void *D_08AD9750[];
f32 func_0895EF64(void *);

f32 func_0893F5C4(void *arg0) {
    void *p = D_08AD9750[0];

    if (p == NULL) {
        return 0.0f;
    }
    return func_0895EF64(p);
}
