#include "common.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
} T088581B0;

extern T088581B0 *D_08A5B8B8[];

void func_088581B0(T088581B0 *arg0) {
    u32 d;
    T088581B0 *end;
    T088581B0 *dst;
    T088581B0 *src;
    u32 c;
    u32 b;
    u32 a;

    src = D_08A5B8B8[0];
    dst = arg0;
    end = src + 4;
    do {
        a = src->unk_00;
        b = src->unk_04;
        c = src->unk_08;
        d = src->unk_0C;
        dst->unk_00 = a;
        src++;
        dst++;
        dst[-1].unk_04 = b;
        dst[-1].unk_08 = c;
        dst[-1].unk_0C = d;
    } while (src != end);
}
