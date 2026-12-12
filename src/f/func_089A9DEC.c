#include "viewer_089A9410.h"

Viewer *func_089A9DEC(Viewer *arg0, ViewerAllocator *arg1, s32 arg2) {
    arg0->allocator = arg1;
    arg0->memory = NULL;
    arg0->owner = NULL;
    arg0->memorySize = arg2;
    arg0->state = 0;
    return arg0;
}
