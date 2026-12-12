#include "common.h"

extern "C" {

typedef struct E_0898A680 {
    struct E_0898A680 *unk_00;
    struct E_0898A680 *unk_04;
    u8 pad_08[0xC];
} E_0898A680;

class C_0898A680 {
public:
    u8 pad_00[8];
    virtual E_0898A680 *v08();
    virtual u32 v0C();
};

typedef struct S_0898A680 {
    E_0898A680 *unk_00;
    E_0898A680 *unk_04;
    void *unk_08;
    u8 unk_0C[0x284];
    u8 *unk_290;
    void *unk_294;
    void *unk_298;
    void *unk_29C;
    s32 unk_2A0;
} S_0898A680;

typedef struct O_0898A680 {
    u8 pad_00[0x80];
    void *unk_80;
    u8 pad_84[0xC];
    u8 unk_90[0x28];
    void *unk_B8;
    s32 unk_BC;
    S_0898A680 unk_C0;
} O_0898A680;

O_0898A680 *func_08865EE0(O_0898A680 *);
void *func_088CE4F4(void *, s32);
extern u8 D_08A4838C[];
extern u8 D_08A483A8[];
extern u8 D_08A483C0[];
extern u8 D_08A483D0[];

O_0898A680 *func_0898A680(O_0898A680 *arg0, s32 arg1) {
    S_0898A680 *s;
    E_0898A680 *p;
    E_0898A680 *prev;
    u32 i;

    func_08865EE0(arg0);
    func_088CE4F4(arg0->unk_90, 0);
    arg0->unk_80 = D_08A4838C;
    arg0->unk_B8 = D_08A483A8;
    arg0->unk_BC = arg1;
    s = &arg0->unk_C0;
    s->unk_08 = D_08A483D0;
    s->unk_08 = D_08A483C0;
    s->unk_290 = (u8 *)(((u32)s->unk_0C + 3) & ~3);
    p = ((C_0898A680 *)s)->v08();
    s->unk_00 = p;
    s->unk_04 = p + (((C_0898A680 *)s)->v0C() - 1);
    p->unk_04 = (E_0898A680 *)s;
    s->unk_04->unk_00 = (E_0898A680 *)s;
    for (i = 1; i < ((C_0898A680 *)s)->v0C(); i++) {
        prev = p;
        p++;
        prev->unk_00 = p;
        p->unk_04 = prev;
    }
    s->unk_29C = s;
    s->unk_2A0 = 0;
    s->unk_294 = &s->unk_294;
    s->unk_298 = &s->unk_294;
    return arg0;
}

}
