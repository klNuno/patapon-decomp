#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct View_0890938C {
    u8 pad_00[8];
    virtual View_0890938C *v08(s16 release);
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14(void *context);
    virtual s32 v18(void *context);
};

extern "C" s32 func_0890938C(View_0890938C *view, void *context) {
    return view->v18(context);
}
