#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct View_089D17AC {
    f32 x;
    f32 y;
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual s32 unk_18(void *context);
};

extern "C" s32 func_089D17AC(View_089D17AC *view, void *context) {
    return view->unk_18(context);
}
