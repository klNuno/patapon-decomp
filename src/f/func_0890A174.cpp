#include "common.h"

extern "C" {

struct T {
    u8 pad_00[0x28];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual s32 unk_14();
};

typedef struct {
    u8 pad_00[0x100];
    T *unk_100;
} S;

s32 func_0890A174(S *arg0) {
    T *temp = arg0->unk_100;
    if (temp == NULL) {
        return 1;
    }
    return temp->unk_14();
}

}
