#include "common.h"

typedef struct {
    s32 *unk_00;
    s32 unk_04;
} V;

typedef struct {
    u8 pad_00[4];
    s32 unk_04, unk_08;
    u8 pad_0C[0x44];
    V unk_50;
    s32 unk_58;
    u8 pad_5C[0x14];
    void *unk_70;
    void *unk_74;
} T;

extern volatile s32 D_08A04D10[];
extern char D_08A04D14[], D_08A04D20[];
void func_0895CE84(T *);
void func_0895CF0C(T *);
void func_0881762C(s32, void (*)(s32, char *), T *);
void func_0895D1C4(s32, char *);
s32 sceKernelCreateEventFlag(const char *, u32, u32, void *);
f32 sceDisplayGetFramePerSec(void);

s32 func_0895CD38(T *arg0, u32 arg1, void *arg2, void *arg3) {
    V *temp0;
    s32 *temp1, *temp2;
    s32 temp3;
    u32 temp4;
    f32 temp5;

    func_0895CE84(arg0);
    arg0->unk_70 = arg2;
    arg0->unk_74 = arg3;
    arg0->unk_08 = sceKernelCreateEventFlag(D_08A04D14, 0x200, 0, NULL);
    arg0->unk_04 = sceKernelCreateEventFlag(D_08A04D20, 0x200, 0, NULL);
    func_0881762C(0xF, &func_0895D1C4, arg0);

    temp3 = arg0->unk_50.unk_04;
    temp1 = arg0->unk_50.unk_00;
    temp0 = &arg0->unk_50;
    if ((u32)temp1 != (u32)(temp1 + temp3)) {
        temp2 = *(s32 *volatile *)&temp0->unk_00 + temp3;
        do {
            ++temp1;
        } while (temp1 != temp2);
    }
    arg0->unk_50.unk_04 = 0;
    temp4 = 0;
    if (temp4 < arg1) {
        do {
            temp1 = arg0->unk_50.unk_00 + arg0->unk_50.unk_04;
            if (temp1 != NULL) {
                *temp1 = D_08A04D10[0];
            }
            ++temp4;
            ++arg0->unk_50.unk_04;
        } while (temp4 < arg1);
    }
    temp5 = 90000.0f / sceDisplayGetFramePerSec();
    arg0->unk_58 = (s32)(2.0f * temp5);
    func_0895CF0C(arg0);
    return 1;
}
