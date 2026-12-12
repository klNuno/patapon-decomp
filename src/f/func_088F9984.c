#include "common.h"

typedef struct {
    u8 pad_00[0x500];
    s32 unk_500;
} T;

extern void *D_08AD8DD8[];
s32 func_0892E80C(void *, s32);
s32 func_088D4D94(char *);

s32 func_088F9984(T *arg0) {
    s32 index = arg0->unk_500;

    if (index < 0) {
        return 0;
    }
    return func_088D4D94((char *)func_0892E80C(D_08AD8DD8[0] != NULL ? D_08AD8DD8[0] : NULL, index));
}
