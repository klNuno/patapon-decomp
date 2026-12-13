#include "allocator_08827A70.h"
#include "allocator_08858C50.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" void *func_08827A70(s32 size, s32 allocator, s32 alignment) {
    return reinterpret_cast<Allocator_08858C50 *>(allocator)->allocate(size, alignment);
}
