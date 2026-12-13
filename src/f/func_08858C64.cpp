#include "allocator_08858C50.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" u32 func_08858C64(AllocatorProxy_08858C50 *proxy) {
    return proxy->allocator->largestFreeBlock();
}
