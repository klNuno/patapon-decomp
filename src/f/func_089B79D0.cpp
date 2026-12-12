#include "common.h"

extern "C" {

typedef struct {
    f32 unk_00, unk_04, unk_08, unk_0C;
} V4;

typedef struct {
    V4 unk_00[4];
} M_089CA16C;

class T {
public:
    u8 pad_00[0x44];
    s32 unk_44;
    u8 pad_48[0x38];

    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
};

typedef struct {
    u8 pad_00[0x1190];
    T unk_1190;
    u8 pad_1214[0x1C54];
    f32 unk_2E68;
    s32 unk_2E6C;
} O;

extern V4 D_089F2020[];
extern V4 D_089F2160[];
extern char D_089F21A0[][0x10];

void func_08854CD8(V4 *, V4 *, V4 *);
void func_08854D48(V4 *, char *, void *);
void func_08855354(M_089CA16C *);
s32 func_08856400(s32);
char *func_08864E80(char *, char *);

void func_089B79D0(O *arg0) {
    struct {
        s32 unk_00;
        s32 unk_04;
        s32 unk_08;
        f32 unk_0C;
        u8 pad_10[0x10];
    } a;
    M_089CA16C c;
    V4 d;
    V4 e;
    V4 f;

    if (arg0->unk_2E6C == 2) {
        f32 temp = arg0->unk_2E68 / 0.3f;
        a.unk_00 = 0x3F800000;
        a.unk_04 = 0x3F800000;
        a.unk_08 = 0x3F800000;
        a.unk_0C = 1.0f - temp;
        func_08855354(&c);
        func_08854CD8(&d, D_089F2020, D_089F2160);
        c.unk_00[3] = d;
        s32 temp8 = *(volatile s32 *)&arg0->unk_2E6C;
        V4 *temp9 = &e;
        void *src = &a;
        func_08854D48(temp9, D_089F21A0[temp8 != 0], src);
        u8 *p = (u8 *)&f;
        u32 n = 0x10;
        if (p != NULL) {
            do {
                *p++ = 0;
            } while (--n);
        }
        f = e;
        arg0->unk_1190.unk_44 = func_08856400((s32)&f);
        func_08864E80((char *)&arg0->unk_1190, (char *)&c);
        arg0->unk_1190.unk_10();
    }
}

}
