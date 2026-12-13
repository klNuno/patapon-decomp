#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_089A549C;
typedef void (Receiver_089A549C::*Method)(s32 choice);
typedef ReceiverFirst<Receiver_089A549C, Method> Callback;

extern "C" void func_089A549C(Callback *callback, s32 choice) {
    (callback->receiver->*callback->method)(choice);
}
