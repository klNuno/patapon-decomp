#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct View_089093F8 {
    u8 pad_00[8];
    virtual View_089093F8 *v08(s16 release);
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14(void *context);
    virtual s32 v18(void *context);
};

extern "C" s32 func_089093F8(View_089093F8 *view, void *context) {
    return view->v18(context);
}
