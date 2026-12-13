#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class C_08980214;
typedef s32 (C_08980214::*Method)(u32 *event);
typedef MethodFirst<C_08980214, Method> Callback;

extern "C" s32 func_08909424(Callback *callback, u32 *event) {
    return (callback->receiver->*callback->method)(event);
}
