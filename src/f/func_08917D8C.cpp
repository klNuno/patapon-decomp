#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x24438];
    u8 unk_24438[1];
} T;

void func_089D1B50(u8 *, s32);
void func_089D1C60(void *);
void func_089D1CA4(void *, f32 *);
f32 *func_089D1D40(u8 *);

void func_08917D8C(T *arg0) {
    func_089D1B50(arg0->unk_24438, 0);
    f32 temp[2];
    temp[0] = *func_089D1D40(arg0->unk_24438);
    f32 x = 240.0f - 0.5f * temp[0];
    temp[1] = 72.0f;
    temp[0] = x;
    func_089D1CA4(arg0->unk_24438, temp);
    func_089D1C60(arg0->unk_24438);
}

}
