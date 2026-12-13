#include "allocator_08858C50.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" void func_08858C50(AllocatorProxy_08858C50 *proxy, void *block) {
    proxy->allocator->release(block);
}
