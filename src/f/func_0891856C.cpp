#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_0891856C;
typedef void (Receiver_0891856C::*Method)(s32 operation, s32 result);
typedef ReceiverFirst<Receiver_0891856C, Method> Callback;

extern "C" void func_0891856C(Callback *callback, s32 operation, s32 result) {
    (callback->receiver->*callback->method)(operation, result);
}
