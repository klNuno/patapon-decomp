#include "common.h"

typedef struct {
    s32 unk_00;
} E1_0897F69C;

typedef struct {
    u8 pad_00[0x200];
} E2_0897F69C;

typedef struct {
    E1_0897F69C *unk_00;
    s32 unk_04;
} V1_0897F69C;

typedef struct {
    E2_0897F69C *unk_00;
    s32 unk_04;
} V2_0897F69C;

typedef struct {
    u8 pad_00[0x10010];
    V2_0897F69C unk_10010;
    u8 unk_10018[0x210];
    V1_0897F69C unk_10228;
    void *unk_10230;
} A_0897F69C;

void func_0880416C(void *);
extern u8 D_08A480E4[];

A_0897F69C *func_0897F69C(A_0897F69C *arg0, s16 arg1) {
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            u8 *storage = arg0->unk_10018;
            arg0->unk_10230 = D_08A480E4;
            if (storage != NULL) {
                E1_0897F69C *p = arg0->unk_10228.unk_00;
                V1_0897F69C *vp = &arg0->unk_10228;
                E1_0897F69C *base = *(E1_0897F69C *volatile *)(u32)vp;
                if ((u32)p != (u32)(base + arg0->unk_10228.unk_04)) {
                    s32 *sp = &arg0->unk_10228.unk_04;
                    do {
                        p++;
                    } while (p != base + *sp);
                }
                arg0->unk_10228.unk_04 = 0;
            }
            if (arg0 != NULL) {
                E2_0897F69C *p = arg0->unk_10010.unk_00;
                V2_0897F69C *vp = &arg0->unk_10010;
                E2_0897F69C *base = *(E2_0897F69C *volatile *)(u32)vp;
                if ((u32)p != (u32)(base + arg0->unk_10010.unk_04)) {
                    s32 *sp = &arg0->unk_10010.unk_04;
                    do {
                        p++;
                    } while (p != base + *sp);
                }
                arg0->unk_10010.unk_04 = 0;
            }
        }
        if (arg1 > 0) {
            func_0880416C(arg0);
        }
    }
    return arg0;
}
