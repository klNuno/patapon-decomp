#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {

class T0 {
public:
    u8 pad_00[0x91C];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
};

typedef struct {
    u8 pad_00[0x8538];
    T0 *unk_8538;
} T1;

void func_089B6BCC(T1 *arg0) {
    arg0->unk_8538->unk_18();
}

}
