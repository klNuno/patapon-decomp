#include "matrix_089101E0.h"

void func_089101E0(const V_089114C4 *arg0, s32 arg1, M_089114C4 *arg2) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 temp;
    f32 scale;
    f32 x;
    f32 y;
    f32 z;
    f32 ad;
    f32 bd;
    f32 cd;
    f32 ab;
    f32 aa;
    f32 bb;
    f32 cc;
    f32 ac;
    f32 bc;

    b = arg0->unk_04;
    a = arg0->unk_00;
    c = arg0->unk_08;
    d = arg0->unk_0C;
    temp = d * d + (c * c + (a * a + b * b));
    scale = (0.0f < temp) ? 2.0f / temp : 0.0f;
    y = a * scale;
    x = b * scale;
    z = c * scale;
    ad = d * y;
    bd = d * x;
    cd = d * z;
    aa = a * y;
    ab = a * x;
    ac = a * z;
    bb = b * x;
    bc = b * z;
    cc = c * z;
    if (arg1 == 0) {
        arg2->unk_00[0][0] = 1.0f - (bb + cc);
        arg2->unk_00[0][1] = ab + cd;
        arg2->unk_00[0][2] = ac - bd;
        arg2->unk_00[1][0] = ab - cd;
        arg2->unk_00[1][1] = 1.0f - (aa + cc);
        arg2->unk_00[1][2] = bc + ad;
        arg2->unk_00[2][0] = ac + bd;
        arg2->unk_00[2][1] = bc - ad;
        arg2->unk_00[2][2] = 1.0f - (aa + bb);
    } else {
        arg2->unk_00[0][0] = 1.0f - (bb + cc);
        arg2->unk_00[1][0] = ab + cd;
        arg2->unk_00[2][0] = ac - bd;
        arg2->unk_00[0][1] = ab - cd;
        arg2->unk_00[1][1] = 1.0f - (aa + cc);
        arg2->unk_00[2][1] = bc + ad;
        arg2->unk_00[0][2] = ac + bd;
        arg2->unk_00[1][2] = bc - ad;
        arg2->unk_00[2][2] = 1.0f - (aa + bb);
    }
}
