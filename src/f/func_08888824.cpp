#include "common.h"

extern "C" {

struct U {};

class V {
    u8 pad_00[0x24];

public:
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void *unk_18();
};

struct T : V {
    u8 unk_28[0xD0];
    u8 unk_F8[0x528];
    u8 unk_620[0x50];
    u8 unk_670[0x84];
    U *unk_6F4;
    void (U::*unk_6F8)();
    u8 unk_704;
    u8 pad_705[3];
    f32 unk_708;
    f32 unk_70C;
    U *unk_710;
    void (U::*unk_714)();
    u8 unk_720;
    u8 pad_721[3];
    f32 unk_724;
    f32 unk_728;
    u8 unk_72C[0x2CC];
    u8 unk_9F8;
};

void func_088B51AC(void *, u32);
s32 func_088B5A90(char *arg0);
void func_088B5DE0(void *, u32);
void func_088B622C(void *, f32);
void func_088B64A4(void *, s32);
void func_088D1B24(void *, u32);
void func_088F5A24(void *, u32);
void func_089355CC(void *, u32);
void func_0893C398(void *, s32, void *);

void func_08888824(T *arg0, u32 arg1) {
    f32 firstElapsed;
    f32 secondElapsed;
    union { f32 value; u32 bits; } magnitude;
    f32 *limit;

    func_089355CC(arg0->unk_F8, arg1);
    if (arg0->unk_9F8 != 0) {
        func_088D1B24(arg0, arg1);
        func_088B51AC(arg0->unk_28, arg1);
        func_0893C398(arg0->unk_620, arg1, arg0->unk_18());
        func_088B5DE0(arg0->unk_670, arg1);
        func_088B64A4(arg0->unk_670, func_088B5A90((char *)arg0->unk_28));
        if (arg0->unk_704 == 1) {
            firstElapsed = arg0->unk_708 + ((f32)arg1 / 4800.0f);
            limit = firstElapsed < arg0->unk_70C ? &firstElapsed : &arg0->unk_70C;
            arg0->unk_708 = *limit;
            if (arg0->unk_708 >= arg0->unk_70C && arg0->unk_6F8) {
                (arg0->unk_6F4->*arg0->unk_6F8)();
            }
        }
        if (arg0->unk_720 == 1) {
            secondElapsed = arg0->unk_724 + ((f32)arg1 / 4800.0f);
            limit = secondElapsed < arg0->unk_728 ? &secondElapsed : &arg0->unk_728;
            arg0->unk_724 = *limit;
            if (arg0->unk_724 >= arg0->unk_728 && arg0->unk_714) {
                (arg0->unk_710->*arg0->unk_714)();
            }
        }
        func_088F5A24(arg0->unk_72C, arg1);
        if (arg0->unk_720 == 1) {
            f32 duration = arg0->unk_728;
            magnitude.value = duration;
            u32 bits = magnitude.bits;
            union { f32 *ptr; u32 address; } location;
            location.ptr = &magnitude.value;
            magnitude.bits = (bits << 1) >> 1;
            f32 fraction = (*(f32 *)location.address <= 0.0001f) ? 1.0f : arg0->unk_724 / duration;
            func_088B622C(arg0->unk_670, 1.0f - fraction);
        }
    }
}

}
