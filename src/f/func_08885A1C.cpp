#include "common.h"

extern "C" {

typedef struct N_08885A1C {
    u32 unk_00;
    u8 pad_04[0x54];
    char unk_58[0x108];
} N_08885A1C;

typedef struct Unk_08885A1C {
    u8 pad_00[0x100];
    s32 unk_100;
    u8 pad_104[0x14];
    s32 unk_118;
    u32 unk_11C;
    N_08885A1C *unk_120;
    u32 unk_124;
} Unk_08885A1C;

extern char D_089FA06C[];

void func_08858F88(Unk_08885A1C *, s32, s32, const char *, ...);

typedef struct {
    N_08885A1C *unk_00;
} It_08885A1C;

inline bool eq_08885A1C(N_08885A1C *a, N_08885A1C *b) { return a == b; }
inline bool ne_08885A1C(N_08885A1C *a, N_08885A1C *b) { return !eq_08885A1C(a, b); }

inline void draw_08885A1C(Unk_08885A1C *arg0, const s32 &x, s32 y, It_08885A1C it) {
    s32 i;

    for (i = 0; (u32)i < 11 && ne_08885A1C(it.unk_00, arg0->unk_120 + arg0->unk_124); i++) {
        if (it.unk_00->unk_00 & 0x1000) {
            arg0->unk_100 = 0xFF00FF;
        } else {
            arg0->unk_100 = 0xFFFFFF;
        }
        func_08858F88(arg0, x, y + i, it.unk_00->unk_58);
        it.unk_00 = (N_08885A1C *)((u32)it.unk_00 + 0x160);
    }
}

void func_08885A1C(Unk_08885A1C *arg0, s32 arg1, s32 arg2) {
    It_08885A1C it;
    u32 n;
    u32 i;

    arg0->unk_100 = 0xFFFFFF;
    func_08858F88(arg0, arg1, arg1 + arg0->unk_118, D_089FA06C);
    arg1++;
    it.unk_00 = arg0->unk_120;
    n = arg0->unk_11C;
    i = 0;
    if (n != 0) {
        do {
            i++;
            it.unk_00 = (N_08885A1C *)((u32)it.unk_00 + 0x160);
        } while (i < n);
    }
    draw_08885A1C(arg0, arg1, arg2, it);
}

}
