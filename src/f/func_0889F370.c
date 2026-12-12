#include "common.h"

typedef struct { f32 unk_00, unk_04, unk_08, unk_0C; } V4;
typedef struct { u8 pad_00[8]; f32 unk_08; } E;
typedef struct { u8 pad_00[0x10]; E *unk_10; } A;
typedef struct { u8 pad_00[0x100]; E unk_100; } B;

typedef struct {
    u8 pad_00[0x77E0];
    s32 unk_77E0;
    u8 pad_77E4[0x1B00];
    s32 unk_92E4;
} U;

typedef struct { u8 pad_00[0xC]; s32 unk_0C; } R;

typedef struct {
    u8 pad_00[0x3A0];
    U *unk_3A0;
    u8 pad_3A4[0x1110];
    R *unk_14B4;
    u8 pad_14B8[8];
    s32 unk_14C0;
    u8 pad_14C4[8];
    u8 unk_14CC;
} S;

typedef struct {
    u8 pad_00[0x394];
    s32 unk_394;
} G;

typedef struct {
    u8 pad_00[0x90];
    f32 unk_90;
    f32 unk_94;
    u8 pad_98[0x18];
    V4 unk_B0;
    V4 unk_C0;
} P;

typedef struct {
    u8 pad_00[0x114];
    A *unk_114;
    u8 pad_118[0x260];
    s32 unk_378;
    u8 pad_37C[0x14];
    G *unk_390;
    u8 pad_394[0xC];
    S *unk_3A0;
    u8 pad_3A4[0x14];
    B *unk_3B8;
    u8 pad_3BC[0x934];
    P unk_CF0;
    u8 pad_DC0[0x33C];
    s32 unk_10FC;
} T;

void func_08854CD8(V4 *, V4 *, V4 *);
s32 func_08899DC0(char *arg0, s32 arg1, s32 arg2);
s32 func_0889D88C(u8 *, s32, u8);
s32 func_0889F264(V4 *arg0, u32 arg1, T *arg2, f32 **arg3);
void func_0889FF64(G *, P *, U *, V4 *);
s32 func_0893D400(s32 *);
s32 func_08956918(char *);
char *func_08958924(char *);

s32 func_0889F370(u32 arg0, T *arg1, f32 **arg2) {
    V4 a;
    V4 b;
    P *p = &arg1->unk_CF0;
    s32 flag;
    S *temp;

    func_0889D88C((u8 *)p, 2, 0);
    if (arg1->unk_10FC == 2) {
        if (arg1->unk_3A0->unk_14CC == 0 &&
            func_08899DC0((char *)arg1->unk_390, arg1->unk_3A0->unk_14C0, 3) == 0) {
            f32 temp0 = arg1->unk_CF0.unk_94;
            f32 temp1 = 0.0f;
            u32 q = temp0 == temp1 ? 0U : 1U;
            if ((f32)(q ^ 1U) < 1.0f) {
                return 1;
            }
        }
        temp = arg1->unk_3A0;
        if (!temp->unk_3A0->unk_92E4) {
            R *r = temp->unk_14B4;
            flag = 0;
            if (r != NULL && r->unk_0C >= 0) {
                flag = r->unk_0C != 0;
            }
            flag = (u8)((u8)(func_08956918((char *)func_0893D400(&arg1->unk_378)) != 0 || flag != 0) != 0 ||
                        arg1->unk_3A0->unk_3A0->unk_77E0 == 3);
            {
                s32 t;
                if (func_08958924((char *)func_0893D400(&arg1->unk_378)) != 0) {
                    flag = 0;
                }
                t = (u8)flag;
                if (flag == 0) {
                    t = arg1->unk_390->unk_394 != 0;
                }
                flag = (u8)t;
            }
            if (func_08958924((char *)func_0893D400(&arg1->unk_378)) != 0) {
                flag = 0;
            }
        } else {
            flag = 1;
        }
        if (flag != 0) {
            f32 *q;
            func_0889F264(&a, arg0, arg1, arg2);
            func_08854CD8(&p->unk_B0, &p->unk_B0, &a);
            p->unk_B0.unk_0C = 0.0f;
            p->unk_C0.unk_00 = a.unk_00;
            p->unk_C0.unk_04 = a.unk_04;
            p->unk_C0.unk_08 = a.unk_08;
            p->unk_C0.unk_0C = a.unk_0C;
            q = *arg2;
            if (q != NULL) {
                U *u = arg1->unk_3A0->unk_3A0;
                b.unk_00 = q[0];
                b.unk_04 = q[1];
                b.unk_08 = q[2];
                b.unk_0C = q[3];
                func_0889FF64(arg1->unk_390, &arg1->unk_CF0, u, &b);
            }
        }
    }
    return 1;
}
