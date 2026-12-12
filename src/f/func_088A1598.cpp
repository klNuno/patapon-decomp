#include "common.h"

extern "C" {

struct E {
    u8 pad_00[0x44];
};
struct R {
    u16 unk_00;
    u8 pad_02[2];
    s32 unk_04;
    s32 unk_08;
    u16 unk_0C;
    u16 unk_0E;
};
struct S {
    u8 pad_00[0x14];
    u16 unk_14;
    u8 pad_16[0x2A];
    s32 unk_40;
    E *unk_44;
    R *unk_48;
};
struct B {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
};
void func_088A0AF4(void *, void *, E *, B *, s32);

static inline const s32 &minimum(const s32 &a, const s32 &b) {
    if (a < b) {
        return a;
    }
    return b;
}
static inline const s32 &maximum(const s32 &a, const s32 &b) {
    if (b < a) {
        return a;
    }
    return b;
}

void func_088A1598(void *arg0, void *arg1, S *arg2, s32 arg3) {
    s32 x;
    s32 y;
    B b;
    E *p;
    R *r;
    s32 i;
    s32 off;
    u16 f;

    if (arg2->unk_40 != 0) {
        return;
    }
    x = 0;
    y = 0;
    p = arg2->unk_44;
    i = 0;
    b.unk_00 = 0x7FFFFFFF;
    b.unk_04 = 0x7FFFFFFF;
    b.unk_08 = -0x7FFFFFFF;
    b.unk_0C = -0x7FFFFFFF;
    off = 0;
    for (;; ++i) {
        r = (R *)((u8 *)arg2->unk_48 + off);
        f = r->unk_00;
        if ((f & 0x20) == 0) {
            if (i != 0) {
                func_088A0AF4(arg0, arg1, p, &b, arg3);
                b.unk_04 = 0x7FFFFFFF;
                b.unk_00 = 0x7FFFFFFF;
                b.unk_0C = -0x7FFFFFFF;
                b.unk_08 = -0x7FFFFFFF;
            }
            f = r->unk_00;
            if (f & 0x90) {
                return;
            }
            if (i >= arg2->unk_14 - 1) {
                return;
            }
            if (f & 4) {
                p = arg2->unk_44 + (r->unk_0E - 1);
            } else if (f & 2) {
                p = arg2->unk_44 + (r->unk_0C - 1);
            }
            if (f & 1) {
                x = r->unk_04;
                y = r->unk_08;
            }
            if (r->unk_00 == 0) {
                break;
            }
        } else {
            if (f & 0x10) {
                x += r->unk_04;
                y += r->unk_08;
                b.unk_00 = minimum(b.unk_00, x);
                b.unk_04 = minimum(b.unk_04, y);
                b.unk_08 = maximum(b.unk_08, x);
                b.unk_0C = maximum(b.unk_0C, y);
            }
        }
        off += 0x10;
    }
}

}
