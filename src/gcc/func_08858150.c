#include "common.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
} T08858150;

extern T08858150 *D_08A5B8B8[];
extern s32 D_08A5B8B4[];
extern s32 D_08A5B8EC[];

void func_08858150(T08858150 *arg0) {
    u32 d;
    T08858150 *end;
    T08858150 *dst;
    T08858150 *src;
    u32 c;
    u32 b;
    u32 a;

    dst = D_08A5B8B8[0];
    src = arg0;
    end = arg0 + 4;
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

    D_08A5B8EC[D_08A5B8B4[0]] = 1;
}
