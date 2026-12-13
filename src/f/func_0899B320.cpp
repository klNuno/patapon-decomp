#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_0899B320;
typedef void (Receiver_0899B320::*Method)(s32 choice, f32 weight);
typedef MethodFirst<Receiver_0899B320, Method> Callback;

extern "C" void func_0899B320(Callback *callback, s32 choice, f32 weight) {
    (callback->receiver->*callback->method)(choice, weight);
}
