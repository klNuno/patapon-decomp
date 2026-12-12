#include "common.h"

extern "C" {

typedef struct {
    s32 unk_00;
    u16 unk_04[0x80];
} E_088AD6D8;

typedef struct {
    E_088AD6D8 *unk_00;
} V_088AD6D8;

extern E_088AD6D8 *D_08AD682C[];
extern s32 D_08AD6830[];

void func_088AD6D8(void) {
    E_088AD6D8 *p;
    V_088AD6D8 *vp;
    s32 *sz;

    p = *(E_088AD6D8 *volatile *)D_08AD682C;
    vp = (V_088AD6D8 *)D_08AD682C;
    if (p != *(E_088AD6D8 **)vp + D_08AD6830[0]) {
        sz = D_08AD6830;
        do {
            p++;
        } while (p != vp->unk_00 + *sz);
    }
    D_08AD6830[0] = 0;
}
}
