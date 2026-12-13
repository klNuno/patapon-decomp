#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_0887C5C4;
typedef s32 (Receiver_0887C5C4::*Method)(u32 ticks);
typedef MethodFirst<Receiver_0887C5C4, Method> Callback;

extern "C" s32 func_0887C5C4(Callback *callback, u32 ticks) {
    return (callback->receiver->*callback->method)(ticks);
}
