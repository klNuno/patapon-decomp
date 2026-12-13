#ifndef ALLOCATOR_08858C50_H
#define ALLOCATOR_08858C50_H

#include "common.h"

// The allocator installed by func_08827E30 uses table D_08A44800.
struct Allocator_08858C50 {
    virtual void *allocate(s32 size, u32 alignment);
    virtual void *allocate(const char *, s32, s32 size, u32 alignment);
    virtual void release(void *block);
    virtual u32 largestFreeBlock();
    virtual s32 checkBlocks();
    virtual s32 capacity();
    virtual s32 usedBytes();
    virtual s32 freeBytes();
    virtual s32 isEmpty();
};

struct AllocatorProxy_08858C50 {
    void *table;
    Allocator_08858C50 *allocator;
};

#endif
