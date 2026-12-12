#include "common.h"

extern "C" {

class B {
public:
    u8 pad_00[0x91C];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
};

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[0x28];
    char unk_30[0x50];
    u8 unk_80[0x290];
    u8 unk_310[0x2E0B0];
    u8 unk_2E3C0[0x733A8];
    u8 unk_A1768[0x10A48];
    u8 unk_B21B0;
    u8 pad_B21B1[0x7760B];
    B *unk_1297BC;
    u8 pad_1297C0[0x9DD70];
    u8 unk_1C7530[1];
} A;

void func_088DE2E4(A *);
void func_088DE1A0(char *);
void func_088DE56C(A *);
void func_088DE63C(A *);
void func_088DE73C(A *);
void func_0895686C(void *);
extern void func_089137D0(char *);
void func_088DDDFC(A *);
void func_08939B98(void *);
f32 *func_089D1D40(void *);
void func_089D1CA4(void *, f32 *);
void func_089D1C60(void *);
void func_089C68DC(void *);
void func_088DF200(A *);
void func_08915070(void *);

void func_088DDC8C(A *arg0) {
    switch (arg0->unk_04) {
    case 0:
        func_088DE2E4(arg0);
        break;
    case 1:
        func_088DE1A0((char *)arg0);
        break;
    case 2:
        func_088DE56C(arg0);
        break;
    case 3:
        func_088DE63C(arg0);
        break;
    case 4:
        func_088DE73C(arg0);
        break;
    case -1:
    default:
        break;
    }
    arg0->unk_1297BC->unk_18();
    func_0895686C(arg0->unk_2E3C0);
    func_089137D0(arg0->unk_30);
    func_088DDDFC(arg0);
    func_08939B98(arg0->unk_80);
    f32 temp[2];
    temp[0] = *func_089D1D40(arg0->unk_1C7530);
    f32 x = 240.0f - 0.5f * temp[0];
    temp[1] = 72.0f;
    temp[0] = x;
    func_089D1CA4(arg0->unk_1C7530, temp);
    func_089D1C60(arg0->unk_1C7530);
    if (arg0->unk_B21B0 != 0) {
        func_089C68DC(arg0->unk_A1768);
    }
    func_088DF200(arg0);
    func_08915070(arg0->unk_310);
}

}
