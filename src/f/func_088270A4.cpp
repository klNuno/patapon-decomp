#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Allocator_088270A4 {
    virtual void *allocate(s32 size, u32 alignment);
};

extern "C" void *func_088270A4(Allocator_088270A4 *allocator, const char *arg1, s32 arg2, s32 size, u32 alignment) {
    return allocator->allocate(size, alignment);
}
