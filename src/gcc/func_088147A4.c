#include "common.h"
typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Unk088147A4_48;
typedef struct {
    u8 pad_00[0x48];
    Unk088147A4_48 *unk_48;
} Unk08A496B8;
extern Unk08A496B8 D_08A496B8;
u32 *func_088147A4(s32 *arg0) {
    if (arg0 != 0) {
        Unk088147A4_48 *p = D_08A496B8.unk_48;
        s32 a = p->unk_04;
        s32 b = p->unk_08;
        *arg0 = p->unk_0C - (b - a);
    }
    return D_08A496B8.unk_48->unk_08;
}
