#include "object_08931CEC.h"
#include "vector_08854CD8.h"

extern "C" {

struct Msg {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s8 unk_14[4];
};

struct Channel {
    u8 pad_00[0x1C0];
    virtual void v08();
    virtual void v0C(s32, s32, s32, s32);
    virtual void v10(Msg *);
};

struct State {
    u8 pad_00[4];
    s32 unk_04;
    u8 unk_08;
    u8 pad_09[0xB];
    u8 unk_14[4 * 0x74];
};

struct Counters {
    u8 pad_00[0x92F4];
    s32 unk_92F4;
};

struct Info {
    u8 pad_00[0x48];
    s32 unk_48;
};

struct Record {
    u8 pad_00[0xC];
    Info *unk_0C;
};

struct Context {
    u8 pad_00[0x3A0];
    Counters *unk_3A0;
    u8 pad_3A4[0x111C];
    s32 unk_14C0;
};

struct Part_0889EDF0 {
    u8 pad_00[0x90];
    V4 unk_90 __attribute__((aligned(16)));
    u8 pad_A0[0x10];
    V4 unk_B0 __attribute__((aligned(16)));
    u8 pad_C0[0x34C];
    s32 unk_40C;
    u8 pad_410[8];
    s32 unk_418[10];
    u8 pad_440[0x5C8 - 0x440];
};

struct Actor_0889EDF0 {
    u8 pad_00[0x114];
    State *unk_114;
    u8 pad_118[0x98];
    Channel unk_1B0;
    u8 pad_374[4];
    s32 unk_378;
    u8 pad_37C[0x14];
    char *unk_390;
    u8 pad_394[0xC];
    Context *unk_3A0;
    u8 pad_3A4[8];
    u8 unk_3AC;
    u8 pad_3AD[0x943];
    Part_0889EDF0 unk_CF0;
};

extern const f32 D_089DD508[];
extern f32 D_089FA990[];
extern const f32 D_089FA994[];
extern const f32 D_089FA998[];
extern const f32 D_089FA99C[];

f32 fabsf(f32);
s32 func_08992D48(void *);
s32 func_088F5BA0(char *);
void func_0894259C(char *);
s32 func_089424C0(Channel *, s32);
void func_089425C8(char *, s32, s32, s32, s32, s8, s8);
s32 func_0889D88C(u8 *, s32, u8);
s32 func_0882160C(void);
s32 func_0893D420(void *, s32);
void func_08898574(Actor_0889EDF0 *, s32, s32);
f32 *func_08992A3C(void *, s32);
s32 func_0889F5DC(u32, void *, void *);
s32 func_08899DC0(char *, s32, s32);

s32 func_0889EDF0(u32 arg0, Actor_0889EDF0 *arg1, void *arg2) {
    Msg msg;
    s32 result[3];
    V4 pos __attribute__((aligned(16)));
    V4 scale __attribute__((aligned(16)));
    V4 rot __attribute__((aligned(16)));
    V4 add __attribute__((aligned(16)));
    State *p = arg1->unk_114;
    s32 code = func_08992D48(p->unk_14);
    if (func_088F5BA0((char *)arg1->unk_114)) {
        if (arg1->unk_CF0.unk_40C == 5) {
            return 1;
        }
        ++arg1->unk_3A0->unk_3A0->unk_92F4;
        func_0894259C((char *)&msg);
        func_089425C8((char *)&msg, func_089424C0(&arg1->unk_1B0, -1), -1, 0, 0, 1, 0);
        msg.unk_04 = -1;
        msg.unk_08 = 20;
        arg1->unk_1B0.v10(&msg);
        if (!arg1->unk_3AC) {
            return 1;
        }
        func_0889D88C((u8 *)&arg1->unk_CF0, 5, 1);
        f32 k = D_089DD508[0];
        pos.unk_00 = ((volatile V4 *)&arg1->unk_CF0.unk_90)->unk_00;
        pos.unk_04 = ((volatile V4 *)&arg1->unk_CF0.unk_90)->unk_04;
        pos.unk_08 = ((volatile V4 *)&arg1->unk_CF0.unk_90)->unk_08;
        pos.unk_0C = ((volatile V4 *)&arg1->unk_CF0.unk_90)->unk_0C;
        pos.unk_04 += k;
        pos.unk_00 += D_089FA990[0] * (k * ((f32)(func_0882160C() & 0xFFFF) / 65536.0f - 0.5f));
        pos.unk_04 += D_089FA990[0] * (k * ((f32)(func_0882160C() & 0xFFFF) / 65536.0f - 0.5f));
        scale.unk_00 = 5.0f;
        scale.unk_04 = 5.0f;
        scale.unk_08 = 1.0f;
        scale.unk_0C = 1.0f;
        if (func_0882160C() % 2 == 0) {
            scale.unk_00 *= -1.0f;
        }
        rot.unk_00 = 0.0f;
        rot.unk_04 = 0.0f;
        rot.unk_08 = 0.0f;
        rot.unk_0C = 1.0f;
        func_08931CEC(result, (T_08931CEC *)func_0893D420(&arg1->unk_378, 1), 26, NULL, &pos, &rot, &scale);
        func_08898574(arg1, func_0882160C() % 2 == 0 ? 1 : 2, 0);
        return 1;
    }
    bool flag = code == 3;
    if (code != 5) {
        if (flag) {
            func_0889D88C((u8 *)&arg1->unk_CF0, 4, 0);
            return 1;
        }
        if (code == 2) {
            func_0889D88C((u8 *)&arg1->unk_CF0, 8, 0);
            return 1;
        }
    }
    if (p->unk_08) {
        arg1->unk_1B0.v0C(-1, 21, 0, 0);
    }
    if (p->unk_08 && !flag) {
        arg1->unk_1B0.v0C(-1, 22, 0, 0);
    }
    Record *r = (Record *)func_08992A3C(p->unk_14, 7);
    if (r != NULL && r->unk_0C->unk_48) {
        return func_0889F5DC(arg0, arg1, arg2);
    }
    Part_0889EDF0 *q = &arg1->unk_CF0;
    if (func_08899DC0(arg1->unk_390, arg1->unk_3A0->unk_14C0, 3)) {
        f32 y = arg1->unk_CF0.unk_90.unk_04;
        f32 h = D_089FA994[0];
        f32 sign;
        if (h > y) {
            sign = 1.0f;
        } else {
            sign = -1.0f;
        }
        if (sign > 0.0f) {
            f32 x = fabsf(h - y);
            f32 m = D_089FA998[0];
            f32 v = x > m ? m : (x < 0.0f ? 0.0f : x);
            v /= m;
            add.unk_00 = 0.0f;
            add.unk_04 = D_089FA99C[0] * (sign * (v * v));
            add.unk_08 = 0.0f;
            add.unk_0C = 0.0f;
            func_08854CD8(&q->unk_B0, &q->unk_B0, &add);
            q->unk_B0.unk_0C = 0.0f;
        }
    }
    return 0;
}

}
