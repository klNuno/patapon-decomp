#ifndef MODEL_089598BC_H
#define MODEL_089598BC_H

#include "buffer_0885DD94.h"

extern "C" {

void *func_08858BCC(void);
extern u8 D_08A44AD8[];

struct Entry_089598BC : Buffer_0885DD94 {
    s32 unk_14;
    u8 *unk_18;

    void init() {
        s32 temp = (s32)func_08858BCC();
        unk_18 = D_08A44AD8;
        unk_14 = 0;
        unk_00 = 0;
        unk_04 = 0;
        unk_08 = 0;
        unk_10 = 0;
        unk_0C = temp;
    }
};

struct Loader_089598BC {
    u8 pad_00[0x10];
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32, s32, void *, s32);
};

struct Base_089598BC {
    u8 pad_00[0x80];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(s32, s32);
};

class ModelChannel_089598BC {
public:
    virtual void func_00();
    virtual void func_04();
    virtual void func_08();
    virtual void func_0C();
    virtual void func_10();
    virtual void func_14();
    virtual void func_18();
    virtual void func_1C();
    virtual void func_20();
    virtual void func_24();
    virtual void func_28();
    virtual void func_2C();
    virtual void func_30();
    virtual void func_34(s32, s32, s32);
};

struct ModelData_089598BC : ModelChannel_089598BC {
    u8 unk_04[0xD84];
    u8 *unk_D88;
    s32 unk_D8C;
};

struct Model_089598BC : Base_089598BC {
    u8 pad_84[0xC];
    Loader_089598BC *unk_90;
    ModelData_089598BC unk_94;
    u8 unk_E24[0x710];
    Entry_089598BC *unk_1534;
    u32 unk_1538;
    u8 pad_153C[0x1DC0 - 0x153C];
};

void func_0895A30C(Model_089598BC *, char *);

}

#endif
