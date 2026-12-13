#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_08916DD0;
typedef s32 (Receiver_08916DD0::*Method)(u32 ticks);
typedef MethodFirst<Receiver_08916DD0, Method> Callback;

extern "C" s32 func_08916DD0(Callback *callback, u32 ticks) {
    return (callback->receiver->*callback->method)(ticks);
}
