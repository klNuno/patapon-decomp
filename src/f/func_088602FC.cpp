#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_088602FC;
typedef s32 (Receiver_088602FC::*Method)();
typedef MethodFirst<Receiver_088602FC, Method> Callback;

// The default method at 0x088602B8 ignores all four request arguments.
extern "C" s32 func_088602FC(Callback *callback, u8 *, s32, s32, s32) {
    return (callback->receiver->*callback->method)();
}
