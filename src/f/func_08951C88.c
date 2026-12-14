#include "common.h"

typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    u8 pad_10[4];
    s32 unk_14;
    u8 pad_18[0x16];
    u8 unk_2E;
} H;

typedef struct {
    u8 pad_00[0x38];
    u32 unk_38;
} E;

typedef struct {
    H *unk_00;
    u8 pad_04[0xC];
    s32 unk_10;
    u8 pad_14[4];
    void *unk_18;
    u8 unk_1C[0x120];
    s32 unk_13C;
    u8 pad_140[0xA0];
    s32 unk_1E0;
    u8 pad_1E4[4];
    s32 unk_1E8;
    u8 pad_1EC[0x120];
    u8 unk_30C[0x884];
    u8 unk_B90[0x1A24];
    s32 unk_25B4;
    u8 unk_25B8;
    u8 pad_25B9[0x13];
    u8 unk_25CC[0x20];
    s32 unk_25EC, unk_25F0;
    u8 unk_25F4;
} S;

typedef struct {
    s32 unk_00, unk_04, unk_08, unk_0C, unk_10;
    f32 unk_14;
} P_08956380;

typedef struct {
    void *unk_00;
    P_08956380 unk_04;
} T;

typedef struct {
    u8 pad_00[0x18];
} U;

extern s32 D_08A04640[], D_08A0464C[];
u32 func_0887AFCC(void *);
u32 func_0887A6EC(void *, u32);
void func_08879610(void *, s32);
void func_0887A12C(void *, s32);
P_08956380 *func_0888AA78(P_08956380 *, s32, s32, f32, s32, s32, s32);
void func_088A3B14(void *, P_08956380 *);
s32 func_0894BDF4(void *);
s32 func_0894BDFC(char *);
s32 func_08952574(char *);
s32 func_089525B4(s32 *);
void func_0894CE7C(U *, void *, E *, s32, s32);
void func_0894CF0C(void *, U *, T *, s32, s32);
void func_089519DC(S *, s32, s32);

static inline const s32 *func_00(const s32 *arg0, const s32 *arg1) {
    if (*arg0 < *arg1) {
        return arg1;
    }
    return arg0;
}

void func_08951C88(S *arg0, E *arg1, f32 arg2) {
    volatile s32 temp0;
    P_08956380 temp1;
    U temp2;
    T temp3;
    s32 t, u;
    s32 b;
    s32 c;
    s32 k, n;
    H *h;

    if (arg1 != NULL) {
        h = arg0->unk_00;
        n = 1;
        if (h->unk_2E == 0) {
            if (h->unk_0C >= 0) {
                t = h->unk_14;
            } else {
                t = h->unk_14 - 1;
            }
            if ((t & 1) != 1) {
                n = 0;
            }
        }
        b = (u8)n;
        c = 0;
        if (!(arg1->unk_38 & 2) && arg0->unk_1E0 != 3) {
            c = 1;
        }
        temp0 = func_089525B4((s32 *)arg0);
        h = arg0->unk_00;
        if (h->unk_14 & 1) {
            k = *func_00(D_08A04640, &h->unk_0C);
            k = func_0887A6EC(arg0->unk_00, func_0887AFCC(h) >> 1) - func_0887A6EC(*(H *volatile *)&arg0->unk_00, k);
            temp0 = k;
        } else {
            temp0 = -func_0887A6EC(h, *func_00(D_08A04640, &h->unk_0C));
        }
        u = func_0887A6EC(arg0->unk_00, func_0887AFCC(arg0->unk_00) >> 1);
        k = b * u;
        temp0 += k;
        t = func_0894BDF4(arg0->unk_18);
        func_0888AA78(&temp1, (s32)arg1, 0, arg2, t, 0, temp0);
        func_088A3B14(arg0->unk_25CC, &temp1);
        func_0887A12C(arg0->unk_B90, 1);
        if (c != 0) {
            temp3.unk_00 = arg0->unk_25CC;
            temp3.unk_04 = temp1;
            n = func_0894BDFC((char *)func_08952574((char *)arg0));
            func_0894CE7C(&temp2, arg0->unk_1C, arg1, arg0->unk_10, n);
            func_0894CF0C(arg0->unk_1C, &temp2, &temp3, 0, b);
        }
        func_08879610(arg0->unk_30C, *func_00(D_08A0464C, (const s32 *)&temp0));
        arg0->unk_25B8 = 0;
        arg0->unk_25EC = arg0->unk_00->unk_14;
        arg0->unk_25B4 = arg0->unk_1E8;
        arg0->unk_25F4 = 1;
    } else {
        arg0->unk_13C = 0;
        func_089519DC(arg0, 0, 0);
        arg0->unk_25F0 = -1;
        arg0->unk_25EC = 0;
    }
}
