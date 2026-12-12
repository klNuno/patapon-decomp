#include "viewer_089A9410.h"

extern "C" {

s32 func_089A96E8(void);
s32 func_089A91E0(void);
s32 func_089A9824(void);
s32 func_089A9410(void *, s32, const char *);
void func_089A9FB8(Viewer *);

s32 func_089A9E84(Viewer *arg0, const char *arg1) {
    ViewerAllocator *a;
    void *p;

    if (func_089A96E8() < 0) {
        return 0;
    }
    if (func_089A91E0() < 0) {
        func_089A9824();
        return 0;
    }
    a = arg0->allocator;
    p = a->v08(arg0->memorySize, 4);
    if (arg0->memory != p) {
        if (arg0->memory != NULL) {
            arg0->owner->v10(arg0->memory);
        }
        arg0->memory = p;
        arg0->owner = a;
    }
    arg0->state = 1;
    if (func_089A9410(arg0->memory, arg0->memorySize, arg1) != 0) {
        func_089A9FB8(arg0);
        return 0;
    }
    return 1;
}

}
