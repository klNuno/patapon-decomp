#include "common.h"

extern "C" {

class C0889DCC4 {
public:
    u8 pad_00[0x10];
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
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual s32 v48(s32);
};

typedef struct {
    u8 pad_00[0x24];
    s32 unk_24;
} D0889DCC4;

typedef struct {
    u8 pad_00[0x3B8];
    D0889DCC4 *unk_3B8;
} B0889DCC4;

typedef struct {
    s32 unk_00;
    u8 pad_04[0xC];
} E0889DCC4;

typedef struct {
    u8 pad_00[0x9C];
    E0889DCC4 unk_9C[6];
} A0889DCC4;

typedef struct {
    u8 pad_00[0x40];
    C0889DCC4 *unk_40;
    u8 pad_44[0x3B4];
    B0889DCC4 *unk_3F8;
    u8 pad_3FC[0x150];
    E0889DCC4 unk_54C[7];
    u8 pad_5BC[4];
    f32 unk_5C0;
    s32 unk_5C4;
} T0889DCC4;

extern s32 D_089DEE04[];

void func_0889DCC4(T0889DCC4 *arg0, A0889DCC4 *arg1) {
    s32 r;
    s32 found;
    s32 i;

    arg0->unk_5C0 = 1.0f;
    arg0->unk_5C4 = -1;
    if (arg0->unk_3F8 == NULL) {
        return;
    }
    if (arg0->unk_3F8->unk_3B8->unk_24 != 3) {
        return;
    }
    r = arg0->unk_40->v48(D_089DEE04[0]);
    if (r < 0) {
        return;
    }
    {
        s32 index;
        found = -1;
        index = 0;
        do {
            if (r == arg1->unk_9C[(u32)index].unk_00) {
                found = index;
                break;
            }
            ++index;
        } while (index < 6);
    }
    for (i = 0; i < 7; i++) {
        if (found == arg0->unk_54C[i].unk_00) {
            arg0->unk_5C4 = i;
            break;
        }
    }
}

}
