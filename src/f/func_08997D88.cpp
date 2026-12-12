#include "common.h"

extern "C" {

typedef struct { f32 unk_00, unk_04, unk_08, unk_0C; } V;

struct T {
    u8 pad_00[0x1058];
    virtual void unk_08();
    virtual void unk_0C();
};

struct D {
    virtual void unk_08();
    virtual void unk_0C(s32, s32 *, s32);
};

struct H {
    s32 unk_00;
    D *unk_04;
    s32 unk_08;
    s32 *unk_0C;
};

struct S {
    u8 pad_00[4];
    void *unk_04;
    u8 pad_08[8];
    u8 unk_10;
    u8 pad_11[3];
    s32 unk_14;
    u8 pad_18[8];
    u8 unk_20[0x21C0];
    T unk_21E0;
    u8 pad_323C[0x47378];
    H *unk_4A5B4;
    u32 unk_4A5B8;
    u8 pad_4A5BC[0x1674];
    u8 unk_4BC30[0x140];
    u8 unk_4BD70[0x10A60];
    u8 unk_5C7D0[0x10A50];
    u8 unk_6D220[0x90];
    s32 unk_6D2B0[7];
    u8 unk_6D2CC;
    u8 pad_6D2CD[3];
    f32 unk_6D2D0, unk_6D2D4;
    u8 pad_6D2D8[0x14];
    u8 unk_6D2EC[1];
};

extern f32 D_089EED40[];
extern u8 D_089EED70[];
extern V D_089EEE88[];
void func_08855354(char *);
extern int func_08864FC0(s32);
void func_088DDE78(void *);
void func_08926200(void *, u8 *, s32);
void func_08992ECC(void *);
void func_08993174(void *);
void func_089951BC(void *);
void func_0899933C(void *, V *);
void func_089994B8(s32, char **);
void func_0899A3AC(s32);
void func_0899A83C(s32, s32);
void func_089C68DC(void *);

void func_08997D88(S *arg0) {
    H temp;
    union { f32 f; u32 u; u8 pad_00[8]; } a;
    V *matrix;
    union { V unk_00[4]; f64 align; } m;
    u32 i, off, n;
    S *s;
    f32 *p;
    H **h;

    if (arg0->unk_10 != 0) {
        func_08864FC0((s32)arg0->unk_20);
        func_08992ECC(arg0->unk_4BC30);
        func_0899933C(arg0->unk_6D220, D_089EEE88);
        func_089951BC(&arg0->unk_21E0);
        func_08993174(arg0->unk_4BC30);
        func_08855354((char *)&m);

        n = arg0->unk_4A5B8;
        i = 0;
        if (n != 0) {
            u32 addr = (u32)&temp;
            if (i < n) {
                off = 0;
                s = arg0;
                p = D_089EED40;
                h = &arg0->unk_4A5B4;
                s32 *&c = *(s32 **)(addr + 12);
                do {
                    H *q = (H *)((u8 *)*h + off);
                    temp = *q;
                    if (*(s32 *)(u32)&temp.unk_08 != 0) {
                        ++*c;
                    }
                    if (arg0->unk_6D2CC != 0) {
                        s32 j = s->unk_6D2B0[0];
                        volatile f32 *v = &a.f;
                        f32 x = arg0->unk_6D2D4;
                        a.f = x;
                        u32 u = a.u;
                        a.u = (u << 1) >> 1;
                        f32 f = *(volatile f32 *const &)v <= 0.0001f ? 1.0f : arg0->unk_6D2D0 / x;
                        f32 b = *p;
                        m.unk_00[3].unk_00 = b + f * (D_089EED40[j] - b);
                    } else {
                        m.unk_00[3].unk_00 = *p;
                    }
                    matrix = m.unk_00;
                    func_0899A83C(temp.unk_08, (s32)(V *const &)matrix);
                    func_0899A3AC(temp.unk_08);
                    if (temp.unk_08 != 0) {
                        s32 *r = temp.unk_0C;
                        s32 *r2 = *(s32 *volatile *)&temp.unk_0C;
                        --*r;
                        s32 cnt;
                        if (r2 != NULL) {
                            cnt = *r2;
                        } else {
                            cnt = 0;
                        }
                        if (cnt == 0) {
                            temp.unk_04->unk_0C(temp.unk_08, r2, temp.unk_00);
                            func_089994B8(temp.unk_08, (char **)temp.unk_00);
                        }
                    }
                    ++i;
                    off += sizeof(H);
                    s = (S *)((u8 *)s + 4);
                    ++p;
                } while (i < arg0->unk_4A5B8);
            }
        }
        arg0->unk_21E0.unk_0C();
        func_088DDE78(arg0->unk_04);
        if (arg0->unk_14 == 2) {
            func_089C68DC(arg0->unk_4BD70);
            func_08926200(arg0->unk_6D2EC, D_089EED70, 0);
        } else if (arg0->unk_14 == 4) {
            func_089C68DC(arg0->unk_5C7D0);
            func_08926200(arg0->unk_6D2EC, D_089EED70, 0);
        }
    }
}

}
