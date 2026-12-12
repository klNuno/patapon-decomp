#include "common.h"

extern "C" {

struct T {
    virtual void unk_08();
    virtual void unk_0C(u32);
};

struct U {};
typedef void (U::*V)();

typedef struct {
    u8 pad_00[4];
    U *unk_04;
    V unk_08;
    u8 unk_14;
    u8 pad_15[3];
    f32 unk_18;
    f32 unk_1C;
    u8 pad_20[4];
    T *unk_24;
} W;

void func_089AD57C(W *arg0, u32 arg1) {
    f32 temp;
    const f32 *temp2;

    if (arg0->unk_14 != 0) {
        arg0->unk_24->unk_0C(arg1);
        if (arg0->unk_14 == 1) {
            temp = arg0->unk_18 + (f32)arg1 / 4800.0f;
            temp2 = temp < arg0->unk_1C ? &temp : &arg0->unk_1C;
            arg0->unk_18 = *temp2;
            if (arg0->unk_18 >= arg0->unk_1C && arg0->unk_08) {
                (arg0->unk_04->*arg0->unk_08)();
            }
        }
    }
}

}
