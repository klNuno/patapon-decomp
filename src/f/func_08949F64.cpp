#include "directory_08949F64.h"

extern "C" {

extern char D_08A0414C[];
extern char D_08A04150[];
extern char D_08A04154[];

s32 func_08822AD0(const char *, const char *);

void func_08949F64(O08949F64 *arg0) {
    struct { N08949F64 *unk_00; } it;
    Path_0894828C s;
    Path_0894828C a;
    Path_0894828C b;
    E08949F64 *e;
    s32 n;

    it.unk_00 = arg0->unk_1753C;
    n = arg0->unk_518 + arg0->unk_514;
    while (n != 0) {
        n--;
        it.unk_00 = it.unk_00->unk_00;
    }
    e = &it.unk_00->unk_08;
    if (e->unk_00 & 0x1000) {
        if (func_08822AD0(e->unk_58, D_08A0414C) == 0) {
            func_0894A088(arg0);
        } else if (func_08822AD0(e->unk_58, D_08A04150) != 0) {
            copy_08949F64(s, arg0->unk_10C, 0x400);
            func_089481D4(&a, &s, D_08A04154);
            func_089481D4(&b, &s, e->unk_58);
            func_08949768(arg0, s.data);
        }
    }
}

}
