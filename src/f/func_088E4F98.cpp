#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x90];
} C_088E4F98;

typedef struct {
    u8 pad_00[0x124];
    f32 unk_124;
} E_088E4F98;

class S_088E4F98 {
public:
    u8 pad_00[0x28];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    f32 unk_2C;
    u8 pad_30[0xC0];
    C_088E4F98 unk_F0[3];
    E_088E4F98 *unk_2A0[3];
    s32 unk_2AC;
    s32 unk_2B0;
    u8 pad_2B4[0xC];
    u8 unk_2C0[0xC];

    void reset() {
        unk_2B0 = -1;
        s32 old = unk_2B0;
        unk_2B0 = 0;
        s32 n = unk_2B0;
        if (n >= 0 && old != n) {
            v34();
        }
    }
};

void func_0890AA84(void *, C_088E4F98 *);

void func_088E4F98(S_088E4F98 *arg0, s32 arg1) {
    s32 old = arg0->unk_2AC;

    arg0->unk_2AC = arg1;
    arg0->unk_2C = arg0->unk_2A0[arg1]->unk_124;
    func_0890AA84(arg0->unk_2C0, &arg0->unk_F0[arg0->unk_2AC]);
    if (old != arg0->unk_2AC) {
        arg0->reset();
    }
}

}
