#ifndef ARCHIVE_0888B8C4_H
#define ARCHIVE_0888B8C4_H

#include "common.h"

typedef struct Entry_0888B8C4 {
    s32 unk_00;
    s32 nameOffset;
    s32 dataOffset;
    u32 sizeFlags;
} Entry_0888B8C4;

typedef struct Archive_0888B8C4 {
    u8 pad_00[4];
    u32 flags;
    u8 pad_08[8];
    s32 nodeOffset;
    u8 pad_14[0x10];
    s32 count;
    Entry_0888B8C4 entries[];

#ifdef __cplusplus
    u32 len(u32 i) {
        if (entries[i].dataOffset == 0) {
            return 0;
        }
        return (entries[i].sizeFlags << 8) >> 8;
    }

    u8 *ptr(u32 i) {
        return entries[i].dataOffset == 0 ? NULL : (u8 *)this + entries[i].dataOffset;
    }
#endif
} Archive_0888B8C4;

typedef struct Cursor_0888B8C4 {
    s32 depth;
    s32 index;
    Archive_0888B8C4 *archive;
    Entry_0888B8C4 *entry;
    s8 *node;
} Cursor_0888B8C4;

typedef struct Name_0888B8C4 {
    u32 length;
    s8 data[0x44];

#ifdef __cplusplus
    s32 inside(char *p);
    Name_0888B8C4 &assign(char *src);
    s8 *c_str() { return data; }
#endif
} Name_0888B8C4;

#ifdef __cplusplus
extern "C" {
#endif
void *func_0881F120(void *, void *, u32);
void func_0888B0A4(Archive_0888B8C4 **, s32, Name_0888B8C4 *);
void func_0888B1A4(Cursor_0888B8C4 *, Archive_0888B8C4 **, s32);
void func_0888B1AC(Cursor_0888B8C4 *, Archive_0888B8C4 *, u32);
char *func_0888B8C4(Cursor_0888B8C4 *, Name_0888B8C4 *);
#ifdef __cplusplus
}
#endif

#endif
