#include "allocator_08858C50.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" s32 func_08858CA0(AllocatorProxy_08858C50 *proxy) {
    return proxy->allocator->freeBytes();
}
