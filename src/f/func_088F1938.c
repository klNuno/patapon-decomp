#include "common.h"

typedef struct {
    f32 unk_00, unk_04;
} V;

typedef struct {
    u8 pad_00[0x810];
    u8 unk_810[0x74];
} S;

s32 func_088AF2FC(V *, void *, u16 *);

V *func_088F1938(S *arg0, u16 *arg1, V *arg2) {
    V v;

    func_088AF2FC(&v, arg0->unk_810, arg1);
    arg2->unk_00 = v.unk_00;
    arg2->unk_04 = v.unk_04;
    return arg2;
}
