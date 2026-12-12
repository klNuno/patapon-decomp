#include "viewer_089A9410.h"

s32 func_089A95B0(s32 *, s32 *);

void func_089A9F6C(Viewer *arg0) {
    if (arg0->state == 1 && func_089A95B0(&arg0->result, &arg0->error) < 0) {
        arg0->state = 2;
    }
}
