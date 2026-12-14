#include "common.h"

extern "C" {

class A {
public:
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14(s32, s32);
};

typedef struct { f32 unk_00, unk_04; u8 pad_08[8]; } V;
typedef struct { u8 pad_00[0xC]; u32 unk_0C; } E;
typedef struct { f32 unk_00, unk_04, unk_08, unk_0C; } R;
typedef struct { u8 pad_00[0x30]; R unk_30; } M;
typedef struct {
    u8 pad_00[0x890];
    f32 unk_890, unk_894;
    u8 unk_898[0xD4];
    A unk_96C;
} S;

s32 func_08814C0C(s32);
void func_088157E8(s32, s32);
void func_08855354(char *);
void func_088564A4(E *, u32);
void func_0885A4E4(char *, s32, E *);
void func_0885A58C(char *);
void func_0885A644(char *, f32, f32);
void func_088651A4(void *, M *, void *, s32, s32);
void func_0886575C(s32, s32, s32);
extern s32 func_08865870(void);
void func_08865BA0(u32, f32, f32, f32, f32);
void func_088F1938(S *, void *, V *);
extern char D_08AD1D2C[];
extern u8 D_08A05948[];
extern u8 D_08A05968[];

static inline void func_0897DDB0_in(u32 c, const f32 &x, const f32 &y, V *t) {
    func_08865BA0(c, x + 7.0f, 1.0f + y, t->unk_00 - 14.0f, 6.0f);
    func_08865BA0(c, 1.0f + x, y + 7.0f, t->unk_00 - 2.0f, t->unk_04);
}

void func_0897DDB0(S *arg0, V *arg1, u32 arg2) {
    V temp;
    E temp1, temp2;
    M temp3;
    f32 temp4, temp5, temp6;
    f32 temp7;

    temp5 = arg1->unk_04 + arg0->unk_894;
    temp4 = arg1->unk_00 + arg0->unk_890;
    func_088F1938(arg0, arg0->unk_898, &temp);
    temp7 = temp.unk_00;
    temp7 += 14.0f;
    temp.unk_04 = 13.0f;
    temp.unk_00 = temp7;
    func_0897DDB0_in(arg2, temp4, temp5, &temp);

    func_088564A4(&temp1, 0x4C000000);
    func_0886575C(0, 1, 0);
    func_08814C0C(9);
    func_0885A4E4(D_08AD1D2C, 1, &temp1);
    func_0885A644(D_08AD1D2C, 7.0f + temp4, temp5);
    func_0885A644(D_08AD1D2C, (temp4 + temp.unk_00) - 7.0f, temp5);
    temp6 = 7.0f + temp5;
    func_0885A644(D_08AD1D2C, temp4, temp6);
    func_0885A644(D_08AD1D2C, temp4, (temp.unk_04 + temp6) - 3.0f);
    func_0885A644(D_08AD1D2C, (temp4 + temp.unk_00) - 1.0f, temp6);
    func_0885A644(D_08AD1D2C, (temp4 + temp.unk_00) - 1.0f, temp6 + (temp.unk_04 - 7.0f));
    func_0885A58C(D_08AD1D2C);
    func_088564A4(&temp2, arg2);
    arg0->unk_96C.unk_14(0, 0);
    func_088157E8(4, 0);
    func_08855354((char *)&temp3);
    {
        f32 *p = &temp3.unk_30.unk_00;
        p[0] = temp4;
        p[1] = temp5;
        p[2] = 0.0f;
        p[3] = 1.0f;
    }
    func_088651A4(D_08A05948, &temp3, &temp2, 0, 1);
    func_088651A4(D_08A05968, &temp3, &temp1, 0, 1);
    {
        f32 *p = &temp3.unk_30.unk_00;
        p[0] = (temp4 + temp.unk_00) - 7.0f;
        p[1] = temp5;
        p[2] = 0.0f;
        p[3] = 1.0f;
    }
    func_088651A4(D_08A05948, &temp3, &temp2, 4, 1);
    func_088651A4(D_08A05968, &temp3, &temp1, 4, 1);
    func_08865870();
    func_088157E8(7, 1);
}

}
