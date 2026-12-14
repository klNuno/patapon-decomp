#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

extern "C" {

struct A_08827A50 {
    virtual void *v08(s32, u32);
};

void *func_08827A50(s32 arg0, s32 arg1) {
    return ((A_08827A50 *)arg1)->v08(arg0, 0x20);
}

}
