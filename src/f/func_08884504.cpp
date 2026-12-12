#include "common.h"

extern "C" {

typedef struct {
    s32 unk_00;
    void *unk_04;
    s32 unk_08;
} B;

struct Field {
    s8 bytes[0x80];

    void copy(const Field &other) volatile {
        const volatile s8 *src;
        volatile s8 *dst;
        s32 count;
        src = other.bytes;
        dst = bytes;
        count = 0x40;
        do {
            s8 a = src[0];
            s8 b = src[1];
            --count;
            dst[0] = a;
            dst[1] = b;
            src += 2;
            dst += 2;
        } while (count > 0);
    }
};

typedef struct {
    s32 unk_00;
    Field unk_04;
    Field unk_84;
    B unk_104;
} A;

typedef struct {
    u8 pad_00[0xD8];
    u8 unk_D8[0x10];
    s32 unk_E8;
    u8 pad_EC[0x14];
    u8 unk_100;
} O_0888390C;

typedef struct {
    void *unk_00;
    u8 unk_04[0xD84];
    u8 *unk_D88;
    s32 unk_D8C;
} S_0888390C;

class Q_0888390C {
public:
    u8 pad_00[0x14];
    virtual void v08();
    virtual s32 v0C();
};

typedef struct {
    s32 unk_00;
    u32 unk_04;
    u8 pad_08[4];
    s32 unk_0C;
} UnkObj;

typedef struct {
    char *unk_00;
    void (*unk_04)(char *, UnkObj *, s32, s32);
    s32 unk_08;
    u8 pad_0C[4];
} Unk10;

void *func_08827A50(s32, s32);
O_0888390C *func_0896CFE0(void *, char *, s32);
s32 func_08858BD8(void);
Q_0888390C *func_08883AEC(s32, s32);
void func_08869408(void *, s32, s32);
void func_0888ACC8(UnkObj **arg0, Unk10 *arg1, u32 arg2, s32 arg3, Unk10 *arg4);
extern s32 D_089F9BB8[];
extern s32 D_089F9BC8[];
extern u8 D_08A44C14[];
extern u8 D_08A44C60[];
extern u8 D_08A44CAC[];
extern f32 D_089F9C10[];
extern f32 D_089F9C18[];
extern f32 D_089F9C20[];
extern f32 D_089F9C28[];
extern f32 D_089F9C30[];
extern f32 D_089F9C40[];
extern f32 D_089F9C48[];
extern f32 D_089F9C50[];
extern f32 D_089F9C58[];
extern f32 D_089F9C60[];
extern f32 D_089F9C68[];
extern f32 D_089F9C70[];

void func_08884504(s32 arg0, UnkObj *arg1, s32 arg2, A *arg3) {
    UnkObj *temp_3AC;
    volatile A temp_29C;
    volatile A temp_18C;
    A temp_7C;
    union Slot { f32 f; volatile A *data; };
    volatile Slot temp_5C[8];
    volatile Slot temp_2C[12];
    O_0888390C *temp2;
    s32 n;
    O_0888390C *temp;
    u8 *p;
    S_0888390C *s;
    Q_0888390C *q;

    n = arg3->unk_104.unk_00;
    temp = func_0896CFE0(arg3->unk_104.unk_04, (char *)arg0, arg3->unk_00);
    temp_3AC = arg1;
    temp_29C.unk_00 = arg3->unk_00;
    temp_29C.unk_04.copy(arg3->unk_04);
    temp_29C.unk_84.copy(arg3->unk_84);
    temp_29C.unk_104.unk_00 = arg3->unk_104.unk_00;
    temp_29C.unk_104.unk_04 = temp;
    temp_29C.unk_104.unk_08 = 0;
    temp_18C.unk_00 = arg3->unk_00;
    temp_18C.unk_04.copy(arg3->unk_04);
    temp_18C.unk_84.copy(arg3->unk_84);
    temp_18C.unk_104.unk_00 = arg3->unk_104.unk_00;
    temp_18C.unk_104.unk_04 = arg3->unk_104.unk_04;
    temp_18C.unk_104.unk_08 = arg3->unk_104.unk_08;
    temp_18C.unk_104.unk_04 = temp;
    temp_18C.unk_104.unk_00 = func_08858BD8();
    temp_7C.unk_00 = arg3->unk_00;
    temp_7C.unk_04.copy(arg3->unk_04);
    temp_7C.unk_84.copy(arg3->unk_84);
    s32 temp_180 = arg3->unk_104.unk_00;
    s32 *p184 = D_089F9BB8;
    temp_7C.unk_104.unk_08 = 1;
    temp_7C.unk_104.unk_00 = temp_180;
    temp_7C.unk_104.unk_04 = temp;
    temp2 = func_0896CFE0(temp, (char *)*p184, arg3->unk_00);
    p = temp2->unk_D8;
    s = (S_0888390C *)func_08827A50(0xD90, n);
    if (s != NULL) {
        s->unk_00 = D_08A44C14;
        s->unk_00 = D_08A44C60;
        s->unk_D88 = (u8 *)(((u32)s->unk_04 & 3) + (u32)s + 0x04);
        s->unk_D8C = 0;
        s->unk_00 = D_08A44CAC;
    }
    q = func_08883AEC((s32)s, n);
    func_08869408(p, (s32)q, n);
    *(s32 *)(p + 0x10) = q->v0C();
    temp2->unk_100 = 1;
    Unk10 *temp_5C_ptr = (Unk10 *)temp_5C;
    ((volatile Slot *)temp_5C_ptr)[0].f = D_089F9C10[1];
    temp_5C[1].f = D_089F9C18[0];
    temp_5C[2].f = D_089F9C18[1];
    temp_5C[3].f = D_089F9C20[0];
    temp_5C[4].f = D_089F9C20[1];
    temp_5C[5].f = D_089F9C28[0];
    temp_5C[6].f = D_089F9C28[1];
    temp_5C[7].f = D_089F9C30[0];
    temp_5C[2].data = &temp_18C;
    temp_5C[6].data = &temp_29C;
    func_0888ACC8(&temp_3AC, temp_5C_ptr, 2, 1, NULL);
    func_0896CFE0(temp, (char *)D_089F9BC8[0], arg3->unk_00);
    Unk10 *temp_2C_ptr = (Unk10 *)temp_2C;
    ((volatile Slot *)temp_2C_ptr)[0].f = D_089F9C40[1];
    temp_2C[1].f = D_089F9C48[0];
    temp_2C[2].f = D_089F9C48[1];
    temp_2C[3].f = D_089F9C50[0];
    temp_2C[4].f = D_089F9C50[1];
    temp_2C[5].f = D_089F9C58[0];
    temp_2C[6].f = D_089F9C58[1];
    temp_2C[7].f = D_089F9C60[0];
    temp_2C[8].f = D_089F9C60[1];
    temp_2C[9].f = D_089F9C68[0];
    temp_2C[10].f = D_089F9C68[1];
    temp_2C[11].f = D_089F9C70[0];
    temp_2C[2].data = &temp_7C;
    temp_2C[6].data = &temp_29C;
    temp_2C[10].data = &temp_29C;
    func_0888ACC8(&temp_3AC, temp_2C_ptr, 3, 1, NULL);
}

}
