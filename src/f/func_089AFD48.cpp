#include "list_089B0294.h"

extern "C" {

struct Unk60 {
    u8 pad_00[0x24];
    char *unk_24;
    u32 unk_28;
};
struct UnkObj {
    u8 pad_00[0x60];
    Unk60 *unk_60;
    u8 pad_64[0x84];
    V_089B0294 unk_E8;
    u8 pad_F0[0x84];
    V_089B0294 unk_174;
};

extern char *D_08A084B0[];
void func_089B0294(UnkObj *);
void func_088FD018(void *, char *);
void func_088FD054(char *, char *);

void func_089AFD48(UnkObj *arg0) {
    u32 i;
    E_089B0294 temp;

    if (arg0->unk_60->unk_28 == 0) {
        return;
    }
    func_089B0294(arg0);
    i = 0;
    if (i < arg0->unk_60->unk_28) {
        u32 &n = arg0->unk_E8.unk_04;
        E_089B0294 *&d = arg0->unk_E8.unk_00;
        do {
            arg0->unk_174.push_back(*(d + n - 1));
            --arg0->unk_E8.unk_04;
            E_089B0294 *p = arg0->unk_E8.unk_00 + arg0->unk_E8.unk_04;
            if (p != NULL) {
                E_089B0294::destroy(p);
            }
        } while (++i < arg0->unk_60->unk_28);
    }
    u32 j = 0;
    if (arg0->unk_174.unk_04 != 0) {
        u32 addr = (u32)&temp;
        if (j < arg0->unk_174.unk_04) {
            u32 off_00 = 0;
            u32 off_04 = 0;
            u32 off_08 = 0;
            V_089B0294 *v = &arg0->unk_174;
            s32 *&cnt = *(s32 **)(addr + 12);
            do {
                temp = *(E_089B0294 *)((u8 *)v->unk_00 + off_00);
                if (*(void **)(u32)&temp.unk_08 != NULL) {
                    ++*cnt;
                }
                func_088FD018(*(void *volatile *)&temp.unk_08, arg0->unk_60->unk_24 + off_04);
                func_088FD054(*(char *volatile *)&temp.unk_08, *(D_08A084B0 + arg0->unk_174.unk_04 - 1) + off_08);
                temp.release();
                off_00 += 0x10;
                off_04 += 4;
                off_08 += 8;
            } while (++j < arg0->unk_174.unk_04);
        }
    }
}
}
