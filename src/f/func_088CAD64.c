#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20[2];
    s32 unk_28[2];
    s32 unk_30[2];
    s32 unk_38[2];
} T_088CAC40;

extern u8 D_089FB8B8[];
void func_088CBF40(void *, s32);
s32 func_088CAF74(T_088CAC40 *, T_088CAC40 *);

void sceKernelDcacheWritebackAll(void);

void func_088CB7C8(s32, T_088CAC40 *);
extern void (*D_08AD764C[])(s32);

s32 func_088CAD64(T_088CAC40 *arg0) {
    T_088CAC40 temp;
    s32 p;
    u32 a;
    u32 b;
    u32 c;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->unk_18 > 0) {
        arg0->unk_18--;
    }
    if (!(arg0->unk_0C & 0x40000000U) || arg0->unk_18 > 0) {
        return 1;
    }
    {
        D_089FB8B8[0] = 0;
        temp = *arg0;
        func_088CB7C8(arg0->unk_10, arg0);
        func_088CBF40(arg0->unk_20, (s32)arg0);
        func_088CBF40(arg0->unk_28, (s32)arg0);
        func_088CBF40(arg0->unk_30, (s32)arg0);
        func_088CBF40(arg0->unk_38, (s32)arg0);
        if (arg0->unk_0C & 0x20000000U) {
            p = arg0->unk_14 - 0x40;
            arg0->unk_28[0] = temp.unk_28[0];
            arg0->unk_30[0] = temp.unk_30[0];
            arg0->unk_38[0] = temp.unk_38[0];
            func_088CBF40(arg0->unk_28, p);
            func_088CBF40(arg0->unk_30, p);
            func_088CBF40(arg0->unk_38, p);
        }
        if (func_088CAF74(&temp, arg0) == 0) {
            return 0;
        }
        a = arg0->unk_20[0];
        b = temp.unk_20[0];
        if (a < b) {
            c = a;
            a = b;
            b = c;
        }
        func_088CBF40(&arg0->unk_10, a - b);
        if (arg0->unk_18 > 0) {
            arg0->unk_18--;
        }
        if (arg0->unk_18 <= 0 && arg0 != NULL && (arg0->unk_0C & 0x20000000U)) {
            D_08AD764C[0](arg0->unk_14);
            arg0->unk_14 = 0;
            arg0->unk_0C &= 0xDFFFFFFFU;
        }
        a = arg0->unk_0C | 0x80000000U;
        b = a & 0xBFFFFFFFU;
        *(volatile u32 *)&arg0->unk_0C = a;
        *(volatile u32 *)&arg0->unk_0C = b;
        *(volatile u32 *)&arg0->unk_0C = (b << 1) >> 1;
        sceKernelDcacheWritebackAll();
    }
    return 1;
}
