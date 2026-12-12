#include "list_089B0294.h"

extern "C" {

typedef E_089B0294 E;
typedef V_089B0294 V;

s32 func_088FD03C(s32);
s32 func_088FD044(char *);
void func_088FD04C(char *, s32);
s32 func_08945908(void *, s32);

struct O_089B05D0 {
    u8 pad_00[0x174];
    V unk_174;
    u8 unk_17C[4];
};

void func_089B05D0(O_089B05D0 *arg0, s32 arg1) {
    u32 i;
    E e;
    u32 j;
    u8 *base;

    if (arg1 != -1) {
        func_08945908(arg0->unk_17C, arg1);
        i = 0;
        if (arg0->unk_174.unk_04 != 0) {
            u32 addr = (u32)&e;
            if (i < arg0->unk_174.unk_04) {
                u32 off = 0;
                V *v = &arg0->unk_174;
                s32 *&cnt = *(s32 **)(addr + 12);
                do {
                    e = *(E *)((u8 *)v->unk_00 + off);

                    if (*(void **)(u32)&e.unk_08 != NULL) {
                        ++*cnt;
                    }

                    base = (u8 *)func_088FD03C((s32)e.unk_08);
                    for (j = 0; j < 4; j++) {
                        if (func_088FD044((char *)e.unk_08) == -1 && base[j] == arg1) {
                            func_088FD04C((char *)e.unk_08, arg1);
                            break;
                        }
                    }
                    e.release();
                    off += sizeof(E);
                } while (++i < arg0->unk_174.unk_04);
            }
        }
    }
}

}
