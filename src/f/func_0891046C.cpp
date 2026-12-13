#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Receiver_0891046C {
    virtual void unk_08();
    virtual void unk_0C();
};

extern "C" void func_0891046C(void *object) {
    static_cast<Receiver_0891046C *>(object)->unk_0C();
}
