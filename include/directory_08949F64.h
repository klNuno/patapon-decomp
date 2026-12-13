#ifndef DIRECTORY_08949F64_H
#define DIRECTORY_08949F64_H

#include "path_0894828C.h"

extern "C" {

void func_0881F120(char *, const char *, u32);
extern s8 D_08A0403E[];

inline void cassign_08949F64(char *a, u32 n, const char &b) {
    for (; n != 0; n--) {
        *a++ = b;
    }
}

inline void copy_08949F64(Path_0894828C &dst, const Path_0894828C &src, u32 limit) {
    u32 n = src.size;
    if (n > limit) {
        n = limit;
    }
    if (&dst != &src) {
        func_0881F120(dst.data, src.data, n);
        dst.size = n;
        cassign_08949F64(dst.data + n, 1, *(char *)D_08A0403E);
    }
}

typedef struct {
    u32 unk_00;
    u8 pad_04[0x54];
    char unk_58[0x100];
    u8 pad_158[8];
} E08949F64;

typedef struct N08949F64 {
    struct N08949F64 *unk_00;
    u8 pad_04[4];
    E08949F64 unk_08;
} N08949F64;

typedef struct O08949F64 {
    u8 pad_00[0x104];
    bool unk_104;
    u8 pad_105[3];
    E08949F64 *unk_108;
    Path_0894828C unk_10C;
    u32 unk_514;
    u32 unk_518;
    u8 pad_51C[0x1753C - 0x51C];
    N08949F64 *unk_1753C;
    u8 pad_17540[8];
    u32 unk_17548;
} O08949F64;

void func_08949F0C(O08949F64 *);
void func_08949F64(O08949F64 *);
void func_0894A088(O08949F64 *);
void func_08949768(O08949F64 *, char *);

}

#endif
