#include "common.h"

extern "C" {

struct T {
    u8 pad_00[0x15C];
    virtual void unk_08();
    virtual s32 unk_0C();
};

typedef struct {
    u8 pad_00[0x20];
    T *unk_20;
} S;

s32 func_08989F90(S *arg0) {
    T *temp = arg0->unk_20;
    if (temp == NULL) {
        return 0;
    }
    return temp->unk_0C();
}

}
