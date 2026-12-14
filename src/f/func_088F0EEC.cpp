#include "common.h"

extern "C" {

struct F {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[4];
    void *unk_0C;
    s32 unk_10;
    u8 pad_14[4];
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    u8 pad_38[0x18];
};

struct O {
    u8 pad_00[0x1C];
    virtual void vf_08(F *);
};

struct E {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
    O unk_0C;
    u8 pad_2C[4];
    f32 unk_30;
    f32 unk_34;
    u8 pad_38[8];
};

struct S {
    u8 pad_00[0x804];
    E *unk_804;
    u32 unk_808;
    u8 pad_80C[4];
    u8 unk_810[0x80];
    f32 unk_890;
    f32 unk_894;
    u8 pad_898[0xB8];
    f32 unk_950;
    f32 unk_954;
    f32 unk_958;
    f32 unk_95C;
    u8 pad_960[0x7C];
    u8 unk_9DC;
};

extern f32 D_089FDC00[];
extern f32 D_089FDC08[];
extern f32 D_089FDC0C[];

inline const f32 &func_max(const f32 &arg0, const f32 &arg1) {
    if (arg0 < arg1) {
        return arg1;
    } else {
        return arg0;
    }
}

void func_088F0EEC(S *arg0) {
    F f;
    E *p;
    E *end;

    if (arg0->unk_808 == 0 || arg0->unk_9DC == 0) {
        return;
    }
    {
        arg0->unk_950 = 0.0f;
        arg0->unk_954 = 0.0f;
        f.unk_18 = arg0->unk_890;
        f.unk_1C = arg0->unk_894;
        f.unk_00 = 2;
        f.unk_0C = arg0->unk_810;
        f.unk_20 = D_089FDC00[0];
        f.unk_24 = D_089FDC00[1];
        f.unk_04 = 0;
        f.unk_28 = D_089FDC08[0];
        f.unk_10 = 0;
        f.unk_2C = D_089FDC0C[0];
        f.unk_30 = 0.0f;
        f.unk_34 = 0.0f;
        p = arg0->unk_804;
        end = p + arg0->unk_808;
        if ((u32)p != (u32)end) {
            do {
                if (p->unk_30 <= 1.0f) {
                    f.unk_04 = p->unk_00;
                    f.unk_10 = p->unk_08;
                    p->unk_0C.vf_08(&f);
                    p->unk_30 = f.unk_30;
                    p->unk_34 = f.unk_34;
                } else {
                    f.unk_30 = *(volatile f32 *)&p->unk_30;
                    f.unk_34 = p->unk_34;
                }
                arg0->unk_950 = func_max(f.unk_30, arg0->unk_950);
                arg0->unk_954 += f.unk_34;
                p += 2;
            } while (p != end);
        }
        arg0->unk_950 += 2.0f * arg0->unk_958;
        arg0->unk_954 += 2.0f * arg0->unk_95C;
    }
}

}
