#include "point_088D5794.h"

typedef Point_088D5794 V;

extern "C" {
class Child_0892D030 {
public:
    u8 pad_00[0x80];
    virtual void unk_08_v();
    virtual void unk_0C_v(s32);
};

class S_0892D030 {
public:
    u8 pad_00[0x710];
    u32 unk_710;
    u32 unk_714;
    s32 unk_718;
    u32 unk_71C;
    u8 pad_720[0xC];
    f32 unk_72C;
    u8 pad_730[0x10];
    Child_0892D030 unk_740;
    u8 pad_7C4[0xC];
    Child_0892D030 unk_7D0;
    u8 pad_854[0x10];
    f32 unk_864;
    s32 unk_868;
    u8 pad_86C[4];
    V start;
    V target;
    V result;
    u8 pad_888[0xC];
    f32 unk_894;
    u8 pad_898[1];
    u8 unk_899;
};

class S_088D4F70;
void func_088D4F70(S_088D4F70 *, s32);
f32 func_0892DFBC(const f32 *, const f32 *);
f32 func_0892DFDC(const f32 *, const f32 *);
extern const f32 D_089E6F84[];
extern const f32 D_089E6FC8[];
extern const f32 D_08A02A6C[];
extern s32 D_08AD8DA8[];

void func_0892D030(S_0892D030 *arg0, s32 arg1) {
    f32 fraction;
    func_088D4F70((S_088D4F70 *)arg0, arg1);
    arg0->unk_740.unk_0C_v(arg1);
    arg0->unk_7D0.unk_0C_v(arg1);

    fraction = 0.0f;
    switch (arg0->unk_718) {
    case 1:
        return;
    case 2:
    case 3:
        fraction = arg0->unk_714 == 0 ? 0.0f : (f32)arg0->unk_710 / (f32)arg0->unk_714;
        break;
    case 5:
        arg0->target.unk_00 = 0.0f;
        arg0->target.unk_04 = 0.0f;
        fraction = arg0->unk_714 == 0 ? fraction : (f32)arg0->unk_710 / (f32)arg0->unk_714;
        break;
    case 4:
        fraction = 1.0f;
        break;
    }

    if (arg0->unk_899 == 0 && (u32)D_08AD8DA8[0] > 30U) {
        f32 threshold;
        const Row_08A02A3C *row = &D_08A02A3C[arg0->unk_868];
        f32 factor = row->unk_14;
        f32 span = arg0->unk_72C;
        f32 gap = (f32)(s32)((arg0->unk_864 - factor * arg0->target.unk_04) - (0.5f + 0.5f * span));
        threshold = 1.0f;
        u32 index = arg0->unk_71C;
        if (index != 0) {
            threshold = 1.0f + span / (f32)index;
        }
        if (gap < 2.0f) {
            if (-threshold < gap) {
                f32 adjustment = 2.0f;
                adjustment -= gap;
                arg0->unk_894 = 1.0f + adjustment;
            } else {
                f32 offset;
                index = *(volatile u32 *)&arg0->unk_71C;
                offset = index >= 17 ? 1.0f : D_089E6F84[index];
                offset = -offset;
                *(volatile f32 *)&arg0->target.unk_04 = offset;
                arg0->target.unk_04 = offset - 0.125f;
                arg0->unk_894 = 18.0f;
            }
        }
    }
    arg0->unk_899 = 1;
    {
        const V &u = arg0->start;
        const V &v = arg0->target;
        V r = u + (v - u) * fraction;
        arg0->result = r;
    }
    if (arg0->target.unk_00 >= 0.0f) {
        arg0->result.unk_00 = func_0892DFDC(&arg0->result.unk_00, D_089E6FC8);
    } else {
        arg0->result.unk_04 = func_0892DFBC(&arg0->result.unk_04, D_08A02A6C);
    }
}
}
