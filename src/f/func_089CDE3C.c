#include "common.h"

typedef struct {
    f32 unk_00, unk_04;
} V;

typedef struct {
    u8 pad_00[8];
    void *unk_08;
} T;

typedef struct {
    u8 pad_00[0xA0];
    u8 unk_A0;
    u8 pad_A1[0x37];
    T *unk_D8;
} S;

extern f32 D_089F4588[], D_089F458C[];
void func_089D45B4(void *, const V *);

s32 func_089CDE3C(S *arg0) {
    V v;

    if (arg0->unk_A0 != 0) {
        v.unk_00 = D_089F4588[0];
        v.unk_04 = D_089F458C[0];
        func_089D45B4(arg0->unk_D8->unk_08, &v);
        return 1;
    }
    return 0;
}
