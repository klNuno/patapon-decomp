#include "common.h"

extern "C" {

struct V {
    virtual void unk_08(f32);
};

struct T : V {
    u8 pad_04[0x10];
    f32 unk_14;
    f32 unk_18;
    u8 pad_1C[0x38];
    s32 unk_54;

    void unk_04(f32 arg0) {
        if (unk_18 == arg0) {
            return;
        }
        unk_18 = arg0;
        unk_08(unk_14 * unk_18);
    }
};

struct N {
    u8 pad_00[0x10];
    T *unk_10;
};

struct It {
    N *unk_00;
    It(const It &arg0) : unk_00(arg0.unk_00) {}
};

struct CIt {
    N *unk_00;
    CIt(const It &arg0) : unk_00(arg0.unk_00) {}
};

struct U {
    u8 pad_00[0xAA4];
    u8 *unk_AA4;
};

It func_0897C818(void *, s32);
void func_0897C3F4(void *, s32, f32);
T *func_0897BE0C(void *, s32, s32, s32);
void func_08920CFC(T *, s32, f32, f32);

inline N *end_node(u8 *arg0) { return (N *)(arg0 + 0x9C); }
inline bool at_end(N *arg0, CIt arg1) { return arg1.unk_00 == arg0; }

void func_08957630(U *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5) {
    It temp = func_0897C818(arg0->unk_AA4, arg1);
    T *temp2;
    const s32 &temp3 = arg2;

    if (at_end(end_node(arg0->unk_AA4), CIt(temp)) || temp3 != temp.unk_00->unk_10->unk_54) {
        func_0897C3F4(arg0->unk_AA4, arg1, arg5);
        temp2 = func_0897BE0C(arg0->unk_AA4, arg1, temp3, arg3);
        temp2->unk_04(1.0f);
        func_08920CFC(temp2, 0, arg4, arg5);
    }
}

}
