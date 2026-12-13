#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_0887C5D0;
typedef s32 (Receiver_0887C5D0::*Method)();
typedef MethodFirst<Receiver_0887C5D0, Method> Callback;

// The default handler at 0x0887C310 ignores the update interval.
extern "C" s32 func_0887C5D0(Callback *callback, u32) {
    return (callback->receiver->*callback->method)();
}
