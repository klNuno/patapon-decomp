#include "list_08860820.h"

extern "C" {

class Obj_089855BC {
public:
    u8 pad_00[0x148];
    u8 unk_148;
    u8 pad_149[0xF];
    u32 unk_158;
    virtual void func_slot0();
    virtual void func_slot1();
    virtual void func_slot2();
};

extern void *D_08A8812C[];

u8 func_089855BC(Obj_089855BC *arg0) {
    if (arg0->unk_148 == 1) {
        return 1;
    }
    void *d = D_08A8812C[0];
    if ((u8)func_08860820(d != NULL ? d : NULL, 0) == 1) {
        return 0;
    }
    if (arg0->unk_158++ < 2) {
        return 0;
    }
    arg0->unk_158 = 0;
    arg0->func_slot2();
    arg0->unk_148 = 1;
    return 1;
}

}
