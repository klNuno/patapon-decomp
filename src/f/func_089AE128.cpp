#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {

class Unk {
public:
    u8 pad_00[0x58];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
};

typedef struct {
    u8 pad_00[0xDD4];
    Unk unk_DD4;
} Unk2;

void func_089AE128(Unk2 *arg0)
{
    arg0->unk_DD4.unk_18();
}

}
