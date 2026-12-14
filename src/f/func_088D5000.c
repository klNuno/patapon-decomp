#include "common.h"

typedef struct {
    f32 unk_00, unk_04, unk_08;
} V;

typedef struct {
    u8 pad_00[0x6F0];
    u8 unk_6F0[0x10];
    f32 unk_700, unk_704, unk_708, unk_70C;
    u32 unk_710, unk_714;
    s32 unk_718;
} T;

u32 func_08859B14(u32);
void func_08814C0C(s32);
void func_08865870(void);
void func_08814E2C(s32, u32, s32, char *, u8 *);
void func_0886575C(s32, s32, s32);

static inline void setVertex(V *p, f32 x, f32 y, f32 z) {
    p->unk_00 = x;
    p->unk_04 = y;
    p->unk_08 = z;
}

void func_088D5000(T *arg0) {
    f32 halfWidth;
    f32 halfHeight;
    f32 scale = 0.0f;
    V *p;

    switch (arg0->unk_718) {
    case 1:
        return;
    case 2:
    case 3:
        scale = arg0->unk_714 == 0 ? 0.0f : (f32)arg0->unk_710 / (f32)arg0->unk_714;
        break;
    case 5:
        scale = 1.0f - (arg0->unk_714 == 0 ? scale : (f32)arg0->unk_710 / (f32)arg0->unk_714);
        break;
    case 4:
        scale = 1.0f;
        break;
    }
    p = (V *)func_08859B14(0x30);
    if (p != NULL) {
        f32 left, top, height, width;
        func_0886575C((s32)arg0->unk_6F0, 1, 1);
        func_08814C0C(9);
        width = arg0->unk_708;
        height = arg0->unk_70C;
        halfHeight = 0.5f * (height * scale);
        top = arg0->unk_704;
        halfWidth = 0.5f * (width * scale);
        left = arg0->unk_700;
        top -= halfHeight;
        left -= halfWidth;
        setVertex(&p[0], left, top, 0.0f);
        setVertex(&p[1], arg0->unk_700 + halfWidth, arg0->unk_704 - halfHeight, 0.0f);
        setVertex(&p[3], arg0->unk_700 + halfWidth, arg0->unk_704 + halfHeight, 0.0f);
        setVertex(&p[2], arg0->unk_700 - halfWidth, arg0->unk_704 + halfHeight, 0.0f);
        func_08814E2C(4, 0x800180, 4, NULL, (u8 *)p);
        func_08865870();
    }
}
