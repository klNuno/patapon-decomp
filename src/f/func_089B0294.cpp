#include "list_089B0294.h"

extern "C" {

void func_088FCE34(void *);

typedef struct {
    u8 pad_00[0xE8];
    V_089B0294 unk_E8;
    u8 pad_F0[0x174 - 0xF0];
    V_089B0294 unk_174;
} S_089B0294;

void func_089B0294(S_089B0294 *arg0) {
    u32 i;
    u32 n;
    E_089B0294 *p;

    n = arg0->unk_174.unk_04;
    i = 0;
    if (i < n) do {
        u32 &s = arg0->unk_174.unk_04;
        E_089B0294 *&d = arg0->unk_174.unk_00;
        func_088FCE34((d + s - 1)->unk_08);
        arg0->unk_E8.push_back(*(d + s - 1));
        arg0->unk_174.unk_04--;
        p = arg0->unk_174.unk_00 + arg0->unk_174.unk_04;
        if (p != NULL) {
            E_089B0294::destroy(p);
        }
    } while (++i < n);
}

}
