#ifndef PATH_0894828C_H
#define PATH_0894828C_H

#include "common.h"

typedef struct Path_0894828C {
    u32 size;
    char data[1025];

#ifdef __cplusplus
    u32 findSlash() {
        u32 pos = -1;
        if (size == 0) {
            return -1;
        }
        if (size - 1 < pos) {
            pos = size - 1;
        }
        char *p = data + (pos + 1);
        while (p != data) {
            if (p[-1] == '/') {
                return (u32)(p - data) - 1;
            }
            --p;
        }
        return -1;
    }
    int in(char *p);
    Path_0894828C *assign(char *p, u32 len);
#endif
} Path_0894828C;

#ifdef __cplusplus
extern "C" {
#endif
void func_089481D4(Path_0894828C *, Path_0894828C *, char *);
Path_0894828C *func_0894828C(Path_0894828C *, char *);
void func_08959C14(Path_0894828C *, Path_0894828C *, u32, u32);
#ifdef __cplusplus
}
#endif

#endif
