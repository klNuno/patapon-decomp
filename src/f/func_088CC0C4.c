#include "common.h"

typedef struct {
    u8 pad_00[0x28];
    u32 unk_28;
    s32 unk_2C;
} R_088CC0C4;

extern u8 D_089FB8B8[];

u32 *func_088CC0C4(u32 *arg0, void *src, void *dst) {
    R_088CC0C4 *arg1 = src;
    R_088CC0C4 *arg2 = dst;
    u32 ret;

    ret = 0;
    if (D_089FB8B8[0] != 0) {
        u32 w0;
        u32 w1;
        s32 d;

        w0 = arg0[0];
        w1 = arg0[1];
        ret = (w1 & 0xFFFF) | ((w0 << 16) & 0xFFFF0000);
        d = ret - arg2->unk_28;
        if (d >= 0 && d < arg2->unk_2C) {
            ret = arg1->unk_28 + d;
            w0 &= 0xFFFF0000;
            w0 |= ((s32)ret >> 16) & 0xFFFF;
            arg0[0] = w0;
            arg0[1] = (w1 & 0xFFFF0000) | (ret & 0xFFFF);
        }
    } else {
        u32 h1;
        u32 v;
        s32 d;
        u32 a;
        u32 x0;
        u32 x1;
        u32 hi;
        u32 nw1;

        x0 = arg0[0];
        hi = x0 & 0xFFFF0000;
        a = (x0 & 0xFFFF) << 16;
        x1 = arg0[1];
        h1 = x1 & 0xFFFF0000;
        x1 &= 0xFFFF;
        v = x1 | a;
        if (a != 0) {
            d = v - arg1->unk_28;
            nw1 = d + arg2->unk_28;
            nw1 = h1 | (nw1 & ~(a & 0xFFFF0000));
        } else {
            nw1 = h1 | (v & ~(a & 0xFFFF0000));
            ret = (nw1 & 0xFFFF) | ((hi << 16) & 0xFFFF0000);
            d = ret - arg2->unk_28;
        }
        if (d >= 0 && d < arg2->unk_2C) {
            arg0[0] = hi;
            arg0[1] = nw1;
            ret = arg1->unk_28 + d;
        }
    }
    return (u32 *)ret;
}
