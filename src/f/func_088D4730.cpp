#include "common.h"

extern "C" {
struct V {
    f32 unk_00;
    f32 unk_04;
    V() {}
};
class T1 {
public:
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C(f32, V *, V *);
};
class T2 {
public:
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual V unk_1C(s32);
};
class T0 : public T2 {
public:
    u8 pad_04[0x10];
    s32 unk_14;
    u8 pad_18[0x6C8];
    T1 *unk_6E0;
    u8 pad_6E4[0x2C];
    u32 unk_710;
    u32 unk_714;
    s32 unk_718;
    u8 pad_71C[0x18];
    s32 unk_734;
    u8 pad_738[0x161];
    u8 unk_899;
    u8 pad_89A[0x2E];
    f32 unk_8C8;
    f32 unk_8CC;
};

extern s32 func_088D5794(s32, s32, s32);
extern f32 D_089E0CF0[];

static inline f32 func_088D4730_02(T0 *arg0) {
    u32 temp = arg0->unk_714;
    if (temp == 0) {
        return 0.0f;
    }
    return (f32)arg0->unk_710 / (f32)temp;
}

static inline f32 func_088D4730_00(T0 *arg0, s32 arg1) {
    f32 temp;
    switch (arg1) {
    case 0:
    case 1:
        temp = 0.0f;
        break;
    case 2:
    case 3:
        temp = func_088D4730_02(arg0);
        break;
    case 4:
        temp = 1.0f;
        break;
    case 5:
        temp = 1.0f - func_088D4730_02(arg0);
        break;
    default:
        temp = 0.0f;
        break;
    }
    return temp;
}

static inline f32 func_088D4730_01(f32 arg0, f32 &temp4) {
    f32 temp0;
    f32 *temp1;
    temp0 = D_089E0CF0[0];
    temp1 = D_089E0CF0;
    if (*(volatile f32 *)D_089E0CF0 >= 0.0f) {
        do {
            if (temp0 <= arg0 && temp1[2] >= arg0) {
                f32 temp2 = temp1[2] - temp0;
                f32 temp3 = temp1[3] - temp1[1];
                temp4 = temp2;
                u32 *temp5 = (u32 *)&temp4;
                *(u32 *)&temp4 = (*(u32 *)&temp4 << 1) >> 1;
                f32 temp6 = 0.0f;
                if (*(f32 *&)temp5 > 0.0001f) {
                    temp6 = (arg0 - temp1[0]) / temp2;
                }
                return temp1[1] + temp3 * temp6;
            }
            temp1 += 2;
            temp0 = temp1[0];
        } while (temp0 >= 0.0f);
    }
    return temp1[3];
}

void func_088D4730(T0 *arg0) {
    struct { u8 pad_00[4]; f32 unk_04; } temp;
    if (arg0->unk_899 != 0) {
        if (arg0->unk_734 == 0 || arg0->unk_718 == 4) {
            V temp0;
            V temp1;
            V temp2;
            V temp3;
            V temp4;
            V temp5;
            f32 temp7;
            f32 temp6;
            switch (arg0->unk_14) {
            case 1:
                func_088D5794((s32)&temp0, (s32)arg0, 1);
                temp7 = *(volatile f32 *)&temp0.unk_04;
                temp6 = *(volatile f32 *)&temp0.unk_00;
                break;
            case 0:
                func_088D5794((s32)&temp1, (s32)arg0, 3);
                temp7 = *(volatile f32 *)&temp1.unk_04;
                temp6 = *(volatile f32 *)&temp1.unk_00;
                break;
            case 3:
                func_088D5794((s32)&temp2, (s32)arg0, 2);
                temp7 = *(volatile f32 *)&temp2.unk_04;
                temp6 = *(volatile f32 *)&temp2.unk_00;
                break;
            case 2:
            default:
                func_088D5794((s32)&temp3, (s32)arg0, 5);
                temp6 = *(volatile f32 *)&temp3.unk_00;
                temp7 = *(volatile f32 *)&temp3.unk_04;
                break;
            }
            temp5.unk_00 = 1.0f;
            temp5.unk_04 = 1.0f;
            f32 temp9;
            f32 temp8;
            temp8 = *(volatile f32 *)&arg0->unk_8CC;
            temp9 = *(volatile f32 *)&arg0->unk_8C8;
            temp7 += temp8;
            temp6 += temp9;
            temp4.unk_04 = temp7;
            temp4.unk_00 = temp6;
            arg0->unk_6E0->unk_1C(1.0f, &temp4, &temp5);
        } else {
            s32 temp0 = arg0->unk_718;
            if (temp0 == 2 || temp0 == 3U) {
                f32 temp3 = func_088D4730_00(arg0, temp0);
                f32 temp4 = func_088D4730_01(temp3, temp.unk_04);
                f32 temp6;
                f32 temp5;
                switch (arg0->unk_14) {
                case 1: {
                    const V &temp7 = arg0->unk_1C(1);
                    temp6 = *(volatile const f32 *)&temp7.unk_04;
                    temp5 = *(volatile const f32 *)&temp7.unk_00;
                    break;
                }
                case 0: {
                    const V &temp7 = arg0->unk_1C(3);
                    temp6 = *(volatile const f32 *)&temp7.unk_04;
                    temp5 = *(volatile const f32 *)&temp7.unk_00;
                    break;
                }
                case 3: {
                    const V &temp7 = arg0->unk_1C(2);
                    temp6 = *(volatile const f32 *)&temp7.unk_04;
                    temp5 = *(volatile const f32 *)&temp7.unk_00;
                    break;
                }
                case 2:
                default: {
                    const V &temp7 = arg0->unk_1C(5);
                    temp5 = *(volatile const f32 *)&temp7.unk_00;
                    temp6 = *(volatile const f32 *)&temp7.unk_04;
                    break;
                }
                }
                f32 temp7 = 1.0f + 0.2f * temp4;
                const V &temp1 = V();
                const V &temp2 = V();
                ((V &)temp2).unk_00 = temp7;
                ((V &)temp2).unk_04 = temp7;
                f32 temp9;
                f32 temp8;
                temp8 = *(volatile f32 *)&arg0->unk_8CC;
                temp9 = *(volatile f32 *)&arg0->unk_8C8;
                temp6 += temp8;
                temp5 += temp9;
                ((V &)temp1).unk_04 = temp6;
                ((V &)temp1).unk_00 = temp5;
                arg0->unk_6E0->unk_1C(temp3, (V *)&temp1, (V *)&temp2);
            } else if (temp0 == 5) {
                f32 temp3 = func_088D4730_00(arg0, temp0);
                f32 temp5;
                f32 temp4;
                switch (arg0->unk_14) {
                case 1: {
                    const V &temp6 = arg0->unk_1C(1);
                    temp5 = *(volatile const f32 *)&temp6.unk_04;
                    temp4 = *(volatile const f32 *)&temp6.unk_00;
                    break;
                }
                case 0: {
                    const V &temp6 = arg0->unk_1C(3);
                    temp5 = *(volatile const f32 *)&temp6.unk_04;
                    temp4 = *(volatile const f32 *)&temp6.unk_00;
                    break;
                }
                case 3: {
                    const V &temp6 = arg0->unk_1C(2);
                    temp5 = *(volatile const f32 *)&temp6.unk_04;
                    temp4 = *(volatile const f32 *)&temp6.unk_00;
                    break;
                }
                case 2:
                default: {
                    const V &temp6 = arg0->unk_1C(5);
                    temp4 = *(volatile const f32 *)&temp6.unk_00;
                    temp5 = *(volatile const f32 *)&temp6.unk_04;
                    break;
                }
                }
                const V &temp1 = V();
                const V &temp2 = V();
                ((V &)temp2).unk_00 = 1.0f;
                ((V &)temp2).unk_04 = 1.0f;
                f32 temp9;
                f32 temp8;
                temp8 = *(volatile f32 *)&arg0->unk_8CC;
                temp9 = *(volatile f32 *)&arg0->unk_8C8;
                temp5 += temp8;
                temp4 += temp9;
                ((V &)temp1).unk_04 = temp5;
                ((V &)temp1).unk_00 = temp4;
                arg0->unk_6E0->unk_1C(temp3, (V *)&temp1, (V *)&temp2);
            }
        }
    }
}
}
