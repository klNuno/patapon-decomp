#ifndef VIEWER_089A9410_H
#define VIEWER_089A9410_H

#include "common.h"

typedef struct {
    u32 size;
    s32 language;
    s32 button;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 result;
    u8 pad_20[0x10];
    void *memory;
    s32 memorySize;
    u8 pad_38[8];
    char *address;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    u8 pad_50[0x10];
    s32 unk_60;
    u8 pad_64[4];
    char *unk_68;
    u8 pad_6C[0xC];
    s32 unk_78;
    u8 pad_7C[0x2C];
} ViewerParams;

extern ViewerParams D_08ADBA3C;

#ifdef __cplusplus
class ViewerAllocator {
public:
    virtual void *v08(s32, s32);
    virtual void v0C();
    virtual void v10(void *);
};
#else
typedef struct ViewerAllocator ViewerAllocator;
#endif

typedef struct {
    ViewerAllocator *allocator;
    void *memory;
    ViewerAllocator *owner;
    s32 memorySize;
    s32 state;
    s32 result;
    s32 error;
} Viewer;

typedef struct {
    u8 pad_00[0x50];
    void *unk_50;
    u8 pad_54[0x14BC];
    Viewer viewer;
} ViewerScene;

#endif
