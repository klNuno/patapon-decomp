#include "common.h"

extern "C" {

typedef struct { f32 unk_00, unk_04; } A;
typedef struct { u8 unk_00[4]; } B4;
typedef struct {
    f32 unk_00, unk_04, unk_08, unk_0C;
    union { s32 unk_00; u8 bytes[4]; } unk_10;
    s32 unk_14;
    u32 unk_18;
    B4 unk_1C;
} P;
typedef struct {
    u8 pad_00[0x28];
    f32 unk_28, unk_2C;
    u8 pad_30[0x14];
} S0;
typedef struct {
    u8 pad_00[8];
    A *unk_08;
    u8 pad_0C[4];
    f32 unk_10, unk_14;
    u8 pad_18[4];
    f32 unk_1C;
    u8 pad_20[0x10];
    f32 unk_30[4];
    s32 unk_40;
    u8 pad_44[0x20];
    u32 unk_64;
    u8 pad_68[4];
    s32 unk_6C;
} T;

class V {
public:
    virtual void func_00();
    virtual void func_01();
    virtual f32 func_02(S0 *);
};

typedef struct {
    u8 pad_00[4];
} A_088AD2BC;

void func_088157E8(s32, s32);
void func_088154E8(s32, s32);
s32 func_08856400(s32);
u16 *func_088AD8BC(u16 *, P *);
s32 func_088AC958(A *, const A *, const u16 *, u32, s32);
void func_088AF7D0(S0 *, T *, f32, f32, u16, P *);
void func_0886575C(s32, s32, s32);
void func_08865870(void);
s32 func_088AD2BC(A_088AD2BC *arg0, s32 arg1);

static inline void func_088AEAE8_0(T *arg0, P *arg1) {
    arg0->unk_30[0] = (f32)(u32)arg1->unk_10.bytes[0] / 255.0f;
    arg0->unk_30[1] = (f32)(u32)arg1->unk_10.bytes[1] / 255.0f;
    arg0->unk_30[2] = (f32)(u32)arg1->unk_10.bytes[2] / 255.0f;
    arg0->unk_30[3] = (f32)(u32)arg1->unk_10.bytes[3] / 255.0f;
}

void func_088AEAE8(A *arg0, T *arg1, P *arg2, f32 arg4, f32 arg5, u16 **arg3) {
    f32 y = 0.0f;
    u32 count;
    struct {
        u8 pad_00[4];
        f32 unk_04;
    } height;
    struct {
        A unk_00;
    } a;
    A b;
    f32 *tempAddress;
    struct {
        S0 unk_00;
        u8 pad_44[8];
    } glyph;
    s32 i;
    u16 *p;
    s32 temp;

    func_088AEAE8_0(arg1, arg2);
    temp = arg2->unk_10.unk_00;
    count = 0;
    func_0886575C(0, arg1->unk_40, 1);
    func_088154E8(1, temp);
    func_088157E8(1, 1);

    p = *arg3;
    i = 0;
    u16 code;
    goto test;
    do {
        if (i >= 0x180) {
            break;
        }
        if ((arg2->unk_18 & 0x100) != 0 &&
            func_088AD2BC((A_088AD2BC *)&arg2->unk_1C, (s32)p) != 0) {
            tempAddress = arg1->unk_30;
            func_088154E8(1, func_08856400((s32)*(f32 **)&tempAddress));
        }
        if (*p == 0x26) {
            p = func_088AD8BC(p, arg2);
            func_088AEAE8_0(arg1, arg2);
            tempAddress = arg1->unk_30;
            func_088154E8(1, func_08856400((s32)*(f32 **)&tempAddress));
            *arg3 = p - 1;
        } else {
            f32 width;
            f32 h;
            f32 *selected;

            b.unk_00 = 1.0f;
            b.unk_04 = 1.0f;
            func_088AC958(&a.unk_00, &b, p, arg2->unk_18, arg1->unk_6C);
            func_088AF7D0(&glyph.unk_00, arg1, arg4, arg5, *p, arg2);
            width = ((V *)arg1)->func_02(&glyph.unk_00);
            f32 advance = arg1->unk_10 * a.unk_00.unk_00;
            advance += width;
            arg4 += advance;
            if (*p == 0x2D) {
                arg4 += 1.0f;
            }
            *arg3 = p;
            count++;
            p++;
            h = glyph.unk_00.unk_2C + arg1->unk_14 * a.unk_00.unk_04;
            height.unk_04 = h;
            selected = y < h ? &height.unk_04 : &y;
            y = *selected;
        }
        i++;
    test:
        code = *p;
        if (code == 0 || code == 0xD) {
            break;
        }
    } while (code != 0x2F);
    func_08865870();
    {
        u32 *selected = arg1->unk_64 < count ? &count : &arg1->unk_64;
        arg1->unk_64 = *selected;
    }
    {
        f32 out = y;
        arg0->unk_00 = arg4;
        arg0->unk_04 = out;
    }
}
}
