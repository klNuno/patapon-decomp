#include "common.h"

typedef struct {
    u8 pad_00[0x1518];
    u8 unk_1518;
    u8 pad_1519[3];
    s32 unk_151C;
    u8 pad_1520[0x25690 - 0x1520];
    u8 unk_25690;
    u8 pad_25691[0x53C00 - 0x25691];
    u8 unk_53C00[2][0x60];
    u8 pad_53CC0[0x66A8C - 0x53CC0];
    u8 unk_66A8C;
    u8 pad_66A8D[0xB];
    u8 unk_66A98;
} S_08872C0C;

typedef struct {
    u8 pad_00[0x321C8];
    u64 playTimeTicks;
} S_0893CDA4_C;

typedef struct {
    u8 pad_00[0x1498];
    S_0893CDA4_C *unk_1498;
} S_0893CDA4_B;

typedef struct {
    u8 pad_00[0x42820];
    S_0893CDA4_B *unk_42820;
} S_0893CDA4_A;

extern S_0893CDA4_A *D_08AD1E28[];
s32 func_0886E580(S_08872C0C *, s32);
void func_08872EE4(S_08872C0C *, u32);
s32 func_08872EEC(S_08872C0C *, s32);
s32 func_08872F24(S_08872C0C *, u32);
s32 func_08872F2C(S_08872C0C *, u32);
s32 func_08872F60(S_08872C0C *, u32);
s32 func_08872F94(S_08872C0C *, u32);
s32 func_08873008(S_08872C0C *, u32);
s32 func_0887303C(S_08872C0C *, u32);
s32 func_08873160(S_08872C0C *, u32);
s32 func_08873248(S_08872C0C *, u32);
s32 func_0887327C(S_08872C0C *, u32);
s32 func_08873310(S_08872C0C *, u32);
s32 func_088733C8(S_08872C0C *, u32);
s32 func_088734AC(S_08872C0C *, u32);
void func_08931F2C(u8 *, u32);
s32 sceKernelPowerTick(s32);

s32 func_08872C0C(S_08872C0C *arg0, u32 arg1) {
    s32 temp;
    s32 i;
    u32 j;
    u8 *p;

    if (arg0->unk_25690 == 1) {
        return 0x10001;
    }
    switch (func_0886E580(arg0, arg1)) {
    case 0x10000:
        break;
    case 0x10001:
        return 0x10001;
    case 0x10002:
        return 0x10002;
    }
    if (arg0->unk_1518 == 0) {
        arg0->unk_66A8C = 1;
        return 0x10001;
    }
    func_08872EE4(arg0, arg1);
    do {
        i = arg0->unk_151C;
        temp = -1;
        switch (i) {
        case 0:
            temp = func_08872F24(arg0, arg1);
            break;
        case 1:
            temp = func_08872F2C(arg0, arg1);
            break;
        case 2:
            temp = func_08872F60(arg0, arg1);
            break;
        case 3:
            temp = func_08872F94(arg0, arg1);
            break;
        case 4:
            temp = func_08873008(arg0, arg1);
            break;
        case 5:
            temp = func_0887303C(arg0, arg1);
            break;
        case 6:
            temp = func_08873160(arg0, arg1);
            break;
        case 7:
            temp = func_08873248(arg0, arg1);
            break;
        case 8:
            temp = func_0887327C(arg0, arg1);
            break;
        case 9:
            temp = func_08873310(arg0, arg1);
            break;
        case 10:
            temp = func_088733C8(arg0, arg1);
            break;
        }
        if (temp != -1) {
            func_08872EEC(arg0, temp);
        }
    } while (i != arg0->unk_151C);
    switch (arg0->unk_151C) {
    case 7:
    case 8:
    case 9:
        func_088734AC(arg0, arg1);
        break;
    }
    j = 0;
    p = (u8 *)arg0;
    do {
        func_08931F2C(&p[0x53C00], arg1);
        p += 0x60;
    } while (++j < 2U);
    (D_08AD1E28[0] != NULL ? D_08AD1E28[0] : NULL)->unk_42820->unk_1498->playTimeTicks += arg1;
    if (arg0->unk_66A98 == 0) {
        sceKernelPowerTick(0);
    }
    if (arg0->unk_66A8C != 0) {
        return 0x10001;
    }
    return 0x10000;
}
