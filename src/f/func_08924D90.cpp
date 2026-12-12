#include "common.h"

extern "C" {
s32 func_08924ECC(char *arg0);
void func_08924EF0(s32 arg0, char *arg1);

struct Flag {
    u8 unk_00;

    void set(u8 arg0) {
        u8 *temp = &unk_00;
        if (*temp == arg0) {
            return;
        }
        *temp = arg0;
    }
};

typedef struct {
    u8 pad_00[8];
    Flag unk_08;
    Flag unk_09;
    Flag unk_0A;
    Flag unk_0B;
} S;

typedef struct {
    f32 unk_00;
    u8 pad_04[0x44];
} T;

void func_08924D90(S *arg0, s32) {
    union { f32 value; u32 bits; } magnitude;
    union { f32 *ptr; u32 address; } location;
    T sample;
    u8 nearZero;
    u8 wasNearZero;
    u8 away;
    u8 entered;
    u8 left;
    f32 zero;

    if (func_08924ECC((char *)arg0)) {
        func_08924EF0((s32)&sample, (char *)arg0);
        zero = 0.0f;
        magnitude.value = sample.unk_00 - zero;
        u32 bits = magnitude.bits;
        location.ptr = &magnitude.value;
        magnitude.bits = (bits << 1) >> 1;
        nearZero = (*(f32 *)location.address <= 0.01f) ? 1 : 0;
        wasNearZero = arg0->unk_08.unk_00;
        arg0->unk_08.set(nearZero);
        away = !nearZero;
        arg0->unk_09.set(away);
        entered = !wasNearZero && nearZero;
        arg0->unk_0A.set(entered);
        left = wasNearZero && away;
        arg0->unk_0B.set(left);
    }
}
}
