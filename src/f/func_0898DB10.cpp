#include "common.h"

extern "C" {
extern u8 D_08A4849C[];
extern u8 D_08A48480[];

typedef struct Obj_0898DB10 {
    u8 pad_00[0x28];
    void *unk_28;
    s32 unk_2C;
    s32 unk_30;
    void *unk_34;
    s32 unk_38;
    u8 pad_3C[0xC];
    void *unk_48;
    s32 unk_4C;
    s32 unk_50;
    u8 pad_54[0xC];
    u8 unk_60[0x90];
    s32 unk_F0;
    s32 unk_F4;
    s32 unk_F8;
    s32 unk_FC;
    s32 unk_100;
} Obj_0898DB10;

void func_088CE4F4(Obj_0898DB10 *, s32);
void func_08865EE0(void *);

struct E {};

static inline void unk_00(void *p, const E &) {
    func_08865EE0(p);
}

Obj_0898DB10 *func_0898DB10(Obj_0898DB10 *arg0, s32 arg1) {
    func_088CE4F4(arg0, 0);
    arg0->unk_28 = D_08A4849C;
    arg0->unk_48 = D_08A48480;
    arg0->unk_2C = 0;
    arg0->unk_30 = 0;
    arg0->unk_34 = NULL;
    arg0->unk_38 = 0;
    arg0->unk_4C = arg1;
    arg0->unk_50 = 0;
    unk_00(arg0->unk_60, E());
    arg0->unk_F0 = 0;
    arg0->unk_F4 = 0;
    arg0->unk_F8 = 0;
    arg0->unk_FC = 0;
    arg0->unk_100 = 0;
    arg0->unk_34 = arg0;
    return arg0;
}

}
