#include "common.h"

extern "C" {

typedef struct {
    f32 unk_00;
    f32 unk_04;
} V;

struct T {
    u8 pad_00[0x28];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual V *unk_28();
};

struct U {
    u8 pad_00[8];
    f32 unk_08;
    u8 pad_0C[4];
    T *unk_10;
    u8 pad_14[0x14];
    void *unk_28;
    u8 pad_2C[0x14];
    f32 unk_40;
    f32 unk_44;
    s32 unk_48;
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    f32 unk_60;
    s32 unk_64;
};

extern f32 D_08A02E98[];
extern u8 D_08A470B0[];
void *func_08909AC8(void *, s32, s32, s32, u8);
f32 fabsf(f32);
f32 func_088542D4(V *);
f32 func_089339A4(U *);
f32 func_08933AFC(void *);
void *func_088586E8(void);
u32 func_089B5464(void *);
void func_088F9778(char *, char *, s32);

U *func_089337B8(U *arg0, s32 arg1, V *arg2, f32 arg3) {
    V temp;
    f32 half, x0, y0, x, y;
    V *v;
    enum Flag { Off, On };
    Flag flag;

    func_08909AC8(arg0, arg1, 1, -1, 0);
    arg0->unk_28 = D_08A470B0;
    arg0->unk_48 = 0x15;
    arg0->unk_58 = D_08A02E98[1];
    arg0->unk_60 = arg3;
    arg0->unk_40 = arg2->unk_00;
    half = fabsf(0.5f * arg3);
    arg0->unk_44 = arg2->unk_04;
    arg0->unk_4C = arg2->unk_00 + half;
    arg0->unk_50 = arg2->unk_00 - half;
    v = arg0->unk_10->unk_28();
    y = v->unk_04;
    y0 = arg2->unk_04;
    y -= y0;
    x = v->unk_00;
    x0 = arg2->unk_00;
    x -= x0;
    temp.unk_04 = y;
    temp.unk_00 = x;
    if (func_088542D4(&temp) > 0.00000011920928955078125f) {
        if (v->unk_00 <= arg2->unk_00) {
            arg0->unk_08 = 1.0f;
        } else {
            arg0->unk_08 = -1.0f;
        }
        arg0->unk_54 = arg2->unk_00;
        arg0->unk_5C = 0.0f;
        arg0->unk_64 = 0;
    } else {
        arg0->unk_54 = func_089339A4(arg0);
        arg0->unk_5C = func_08933AFC(arg0);
        arg0->unk_64 = 1;
    }
    flag = (func_089B5464(func_088586E8()) & 1) == 0 ? Off : On;
    func_088F9778((char *)arg0->unk_10, (char *)arg2, flag);
    return arg0;
}

}
