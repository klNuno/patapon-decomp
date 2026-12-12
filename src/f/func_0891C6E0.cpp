#include "common.h"

extern "C" {

typedef struct {
    f32 unk_00, unk_04, unk_08;
} V;

typedef struct {
    u8 unk_00[0x10];
} E;

typedef struct {
    s32 unk_00, unk_04;
} T;

typedef struct S {
    struct S *unk_00;
    u8 unk_04[0x220];
    u8 unk_224[0x10];
    s32 unk_234;
    u8 pad_238[8];
    u8 unk_240[0x90];
    struct S *unk_2D0;
    V unk_2D4;
    u8 unk_2E0;
    u8 pad_2E1[3];
    s32 unk_2E4;
    s32 unk_2E8;
} S;

extern E D_089E62A4[];
extern f32 D_08A490BC[];

void *func_0891CAC8(void *);
void func_0891CABC(char *, s32, s32);
void func_0891CA24(void *, const T &);
void *func_08865EE0(void *);

S *func_0891C6E0(S *arg0) {
    T t;
    u32 i;
    E *e;
    V *v;
    f32 x, y, z;

    arg0->unk_00 = arg0;
    func_0891CAC8(arg0->unk_04);
    arg0->unk_234 = 0;
    i = 0;
    e = D_089E62A4;
    do {
        func_0891CABC((char *)&t, (s32)e, 0);
        func_0891CA24(arg0->unk_224, t);
        ++i;
        ++e;
    } while (i < 2);
    func_08865EE0(arg0->unk_240);
    arg0->unk_2D0 = arg0;
    v = (V *)(u32)D_08A490BC;
    x = *(volatile f32 *)D_08A490BC;
    y = v->unk_04;
    z = v->unk_08;
    arg0->unk_2D4.unk_00 = x;
    arg0->unk_2D4.unk_04 = y;
    arg0->unk_2D4.unk_08 = z;
    arg0->unk_2E0 = 0;
    arg0->unk_2E4 = 0;
    arg0->unk_2E8 = 0;
    return arg0;
}

}
