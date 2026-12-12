#include "common.h"

extern "C" {

class T {
public:
    u8 pad_00[0x91C];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C(f32, f32, f32, f32, u32, u32);
};

typedef struct {
    u8 pad_00[8];
    f32 *unk_08;
    u8 pad_0C[0xC];
    f32 unk_18, unk_1C;
} S1;

typedef struct S {
    u8 pad_00[0xC];
    S1 *unk_0C;
    u8 pad_10[8];
    f32 unk_18, unk_1C;
    f32 unk_20[6];
    T *unk_38;
} S;

typedef struct {
    f32 unk_00, unk_04;
} V;

extern f32 D_089EDD40[], D_089EDD48[], D_089EDD50[], D_089EDD54[];
extern u8 *D_08AD1F14[];

s32 func_089A8B74(s32 *, u32);
s32 func_088AF2FC(V *, S1 *, u16 *);
void func_088AE388(void *, void *, f32 *, u8 *, f32, f32);

static inline u8 *func_0898B068_1() {
    u8 *p = D_08AD1F14[0];
    return p != NULL ? p : NULL;
}

void func_0898B068(void *arg0, S *arg1, s32 arg2) {
    V a;
    u8 b[0x18];
    u32 x = 0xFF5FDBFF;
    u32 y = 0xFF206AC1;
    if (arg2 != 0) {
        x = 0xFF289CFF;
        y = 0xFF0909C6;
    }
    arg1->unk_38->unk_1C(arg1->unk_18 + D_089EDD40[0], arg1->unk_1C + D_089EDD40[1], D_089EDD48[0], D_089EDD48[1], x, y);
    s32 t = func_089A8B74((s32 *)(func_0898B068_1() + 0x2460), 0x2002B);
    f32 temp2 = *(volatile f32 *)&D_089EDD54[0];
    S1 *p = arg1->unk_0C;
    f32 temp1 = *(volatile f32 *)&D_089EDD50[0];
    f32 *r = p->unk_08;
    p->unk_18 = temp1 - r[0];
    p->unk_1C = temp2 - r[1];
    func_088AF2FC(&a, arg1->unk_0C, (u16 *)t);
    f32 half = 0.5f;
    f32 x1 = D_089EDD48[0] * half - a.unk_00 * half;
    x1 += D_089EDD40[0];
    x1 += arg1->unk_18;
    f32 y1 = D_089EDD48[1] * half - a.unk_04 * half;
    y1 += D_089EDD40[1];
    y1 += arg1->unk_1C;
    func_088AE388(b, arg1->unk_0C, arg1->unk_20, (u8 *)t, x1, y1);
    p = arg1->unk_0C;
    p->unk_18 = 0.0f;
    p->unk_1C = 0.0f;
}

}
