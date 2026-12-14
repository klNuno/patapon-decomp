#include "common.h"

extern "C" {

class A {
public:
    virtual void unk_08();
    virtual void unk_0C(u32);
};

typedef struct {
    u8 pad_00[0x28];
    A **unk_28;
    u32 unk_2C;
    u8 pad_30[0xC];
    u32 unk_3C, unk_40;
    u8 pad_44[0x10];
    u8 unk_54;
    u8 pad_55[3];
    u32 unk_58;
    u8 pad_5C[8];
    u32 unk_64;
    u8 pad_68[4];
    u32 unk_6C;
    u8 pad_70[4];
    u32 unk_74, unk_78;
    u8 pad_7C[0xC];
    u32 unk_88;
    u8 pad_8C[0x10];
    u8 unk_9C, unk_9D;
} T;

void func_0889BACC(T *);
void func_0889BE68(T *, u8);

static inline const u32 &min_u32(const u32 &a, const u32 &b) {
    return (b < a) ? b : a;
}

void func_0889B834(T *arg0, u32 arg1) {
    u32 temp = arg0->unk_6C;
    u32 temp4;
    f32 temp6;
    u32 temp9;
    A **temp8;
    u32 temp10, temp5, temp12;

    arg0->unk_9C = 0;
    if (arg0->unk_54 != 0) return;
    if (arg1 == 0) return;
    if (arg0->unk_40 == 0 || arg0->unk_3C == 0) return;
    {
    u32 &temp1 = arg0->unk_2C;
    A **&temp2 = arg0->unk_28;
    arg0->unk_88++;
    while (arg0->unk_54 == 0 && arg1 != 0) {
        temp4 = min_u32(arg0->unk_78, arg1);
        temp12 = arg0->unk_58;
        if (temp12 != 0) {
            if (temp12 <= temp4) {
                arg0->unk_64 += temp12;
                arg0->unk_58 = 0;
                func_0889BE68(arg0, arg0->unk_9D);
                return;
            }
            arg0->unk_58 = temp12 - temp4;
        }
        arg0->unk_64 += temp4;
        temp10 = arg1;
        temp5 = arg0->unk_78;
        if (temp10 < temp5) {
            arg0->unk_78 = temp5 - temp10;
            arg1 = 0;
        } else {
            arg1 = temp10 - temp5;
            arg0->unk_78 = 0;
            func_0889BACC(arg0);
        }
        temp6 = (f32)arg0->unk_6C / (f32)temp;
        if (1.0f != temp6) {
            arg1 = (u32)((f32)arg1 * temp6);
            temp8 = arg0->unk_28;
            temp9 = arg0->unk_74;
            if ((u32)temp8 != (u32)(temp2 + temp1)) {
                do {
                    (*temp8)->unk_0C(temp9);
                    temp8++;
                } while (temp8 != temp2 + temp1);
            }
        }
    }
    }
}

}
