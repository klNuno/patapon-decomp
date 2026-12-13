#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_089A54A8;
typedef void (Receiver_089A54A8::*Method)(s32 arg1, f32 arg2);
typedef MethodFirst<Receiver_089A54A8, Method> Callback;

extern "C" void func_089A54A8(Callback *callback, s32 arg1, f32 arg2) {
    (callback->receiver->*callback->method)(arg1, arg2);
}
