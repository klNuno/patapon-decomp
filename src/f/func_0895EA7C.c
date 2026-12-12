#include "common.h"

typedef struct {
    u8 pad_00[0x20];
    u8 unk_20;
    u8 pad_21[3];
    s32 unk_24;
    u8 pad_28[4];
    s32 unk_2C;
    u8 pad_30[4];
    char unk_34[0x130];
    u32 unk_164;
    u32 unk_168;
    u8 unk_16C;
    u8 pad_16D[3];
    s32 unk_170;
    volatile u8 unk_174;
    u8 pad_175[3];
    s32 unk_178;
    u8 pad_17C[0x1F0];
    u8 unk_36C[4];
} S;

s32 func_0886095C(void);
s32 func_08861FFC(char *, s32, s32);
u32 func_088647DC(s32, s32);
void func_0895BB40(S *);
void func_0895BB48(S *);
void func_0895D1BC(void *, s32);
s32 func_0895E860(S *);
void func_0895E9E0(S *);
s32 func_0895ECF4(S *);
s32 func_0895ED9C(S *);
s32 sceMpegRingbufferAvailableSize(char *);
extern s32 sceMpegRingbufferPut(char *, s32, s32);

s32 func_0895EA7C(S *arg0) {
    u32 n;
    u32 t;
    u32 x;
    s32 r;
    s32 state;
    s32 v;

    if (arg0->unk_20 != 0) {
        arg0->unk_178 = 2;
        return 0;
    }
    if (arg0->unk_174 == 0) {
        arg0->unk_174 = func_0895E860(arg0);
        if (arg0->unk_174 != 0) {
            arg0->unk_24 = 2;
        }
    }
    sceMpegRingbufferAvailableSize(arg0->unk_34);
    if (arg0->unk_168 >= arg0->unk_164) {
        if (sceMpegRingbufferAvailableSize(arg0->unk_34) == 0x3C0) {
            func_0895E9E0(arg0);
            func_0895BB40(arg0);
            arg0->unk_178 = 3;
            func_0895BB48(arg0);
            return 1;
        }
    }
    n = sceMpegRingbufferAvailableSize(arg0->unk_34);
    if (n != 0) {
        t = func_088647DC(func_0886095C(), arg0->unk_2C) >> 11;
        x = sceMpegRingbufferPut(arg0->unk_34, n >= t ? t : n, n) << 11;
    } else {
        x = 0;
    }
    arg0->unk_168 += x;
    r = 0;
    if (func_08861FFC((char *)func_0886095C(), arg0->unk_2C, 1) != 5) {
        arg0->unk_24 = 1;
        func_0895BB40(arg0);
        arg0->unk_178 = 4;
        func_0895BB48(arg0);
        func_0895D1BC(arg0->unk_36C, 1);
        return -1;
    }
    if (arg0->unk_178 != 2) {
        func_0895BB40(arg0);
        arg0->unk_178 = 2;
        func_0895BB48(arg0);
    }
    do {
        state = arg0->unk_24;
        switch (state) {
        case 0:
            break;
        case 1:
            if (sceMpegRingbufferAvailableSize(arg0->unk_34) == 0) {
                arg0->unk_24 = 2;
                return 0;
            }
            break;
        case 2:
            func_0895D1BC(arg0->unk_36C, 0);
            if (arg0->unk_16C != 0) {
                v = func_0895ECF4(arg0);
                if (v >= 0) {
                    arg0->unk_170 = 0;
                } else if (v != (s32)0x80618001) {
                    r = -1;
                }
            }
            arg0->unk_24 = 3;
            break;
        case 3:
            func_0895D1BC(arg0->unk_36C, 0);
            if (func_0895ED9C(arg0) < 0) {
                r = -1;
            }
            break;
        }
    } while (state != arg0->unk_24);
    arg0->unk_24 = 2;
    return r;
}
