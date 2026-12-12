#include "common.h"

extern "C" {

void func_088564A4(void *, u32);
s32 func_08856400(void *);

struct Color {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;

    Color() {}
    Color(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
        u8 *temp = (u8 *)this;
        u32 temp2 = sizeof(*this);
        if (temp != NULL) {
            do {
                *temp++ = 0;
            } while (--temp2);
        }
        unk_00 = arg0;
        unk_04 = arg1;
        unk_08 = arg2;
        unk_0C = arg3;
    }
};

typedef struct {
    u8 pad_00[0x74];
    u32 unk_74;
    u8 pad_78[0x18];
} Entry;

void func_088B7284(void *arg0, f32 arg1) {
    Entry *entry = (Entry *)arg0;
    Color temp;
    u32 i;

    func_088564A4(&temp, entry->unk_74);
    temp.unk_0C = arg1;
    i = 0;
    do {
        Color copy(temp.unk_00, temp.unk_04, temp.unk_08, temp.unk_0C);
        entry->unk_74 = func_08856400(&copy);
        ++entry;
    } while (++i < 2U);
}

}
