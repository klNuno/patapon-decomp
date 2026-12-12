#include "common.h"

extern "C" {

struct V_089A991C {
    virtual s32 v0(s32, s32);
};

typedef struct {
    u8 pad_00[0x50];
    void *unk_50;
    u8 pad_54[0x14BC];
    s32 unk_1510;
    u8 unk_1514[0x4];
    s32 unk_1518[2];
    u8 unk_1520[0x54C];
    s32 unk_1A6C;
} S_089A991C;

extern u8 D_08A48750[];
extern u8 D_08A080C8[];

void *func_0886E47C(void *, s32, void *, s32, s32);
s32 func_08858B9C(void);
s32 func_0893F380(s32);
s32 func_0893F3C8(void *, s32);
s32 func_08885768(void *);
s32 func_08885C28(void *, void *);

S_089A991C *func_089A991C(S_089A991C *arg0, s32 arg1, void *arg2) {
    u32 i;
    u32 offset;

    func_0886E47C(arg0, arg1, arg2, 0, -1);
    arg0->unk_50 = D_08A48750;
    arg0->unk_1510 = 0;
    func_0893F380((s32)arg0 + 0x1514);
    func_08885768(arg0->unk_1520);
    arg0->unk_1A6C = 1;
    func_08885C28(arg0->unk_1520, D_08A080C8);
    func_0893F3C8(arg0->unk_1514, arg1);
    i = 0;
    offset = 0;
    do {
        *(s32 *)((s32)arg0 + (s32)offset + 0x1518) = ((V_089A991C *)func_08858B9C())->v0(0x88000, 0x40);
        offset += 4;
    } while (++i < 2);
    return arg0;
}

}
