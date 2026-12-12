#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C;
    u8 unk_0D;
    u8 pad_0E[2];
} E;

typedef struct {
    u8 pad_00[8];
    u8 *unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u8 unk_1C[8];
    u8 unk_24[8];
    s32 unk_2C;
    E unk_30[2];
    s32 unk_50;
} T;

typedef struct {
    u8 pad_00[8];
    T *unk_08;
} A;

extern u8 D_08A48298[];
extern u8 D_08A482F8[];
extern A *D_08ADB460[];
extern s32 D_08ADB470[];

void func_0881F120(void *, void *, s32);
void *func_089457D8(void *);
void *func_0898B81C(void *);
T *func_08980138(T *, s32, s32);

T *func_08988910(T *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    E *p;
    u32 i;
    struct { u32 unk_00; } off;
    T *q;

    func_08980138(arg0, arg1, arg2);
    arg0->unk_08 = D_08A48298;
    arg0->unk_0C = 0;
    arg0->unk_10 = arg3;
    arg0->unk_14 = arg4;
    arg0->unk_18 = -1;
    func_089457D8(arg0->unk_1C);
    func_0898B81C(arg0->unk_24);
    arg0->unk_2C = 0;
    p = arg0->unk_30;
    do {
        p->unk_00 = -1;
        p->unk_04 = 0;
        p->unk_08 = 0;
        p->unk_0C = 0;
        p->unk_0D = 1;
        ++p;
    } while (p < &arg0->unk_30[2]);

    arg0->unk_08 = D_08A482F8;
    arg0->unk_50 = *arg5;
    q = (*(A **)((u32)D_08ADB460 + 4))->unk_08;
    i = 0;
    off.unk_00 = 0;
    do {
        func_0881F120((u8 *)&((T *)((s32)off.unk_00 + (s32)arg0))->unk_30, q->unk_30, 0x10);
        q = (T *)((u8 *)q + 0x10);
        off.unk_00 += 0x10;
    } while (++i < 2U);
    D_08ADB470[arg0->unk_50] = (s32)arg0;
    return arg0;
}
