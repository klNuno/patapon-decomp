#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_089D6528;
typedef void (Receiver_089D6528::*Method)(s32 operation, s32 result);
typedef ReceiverFirst<Receiver_089D6528, Method> Callback;

extern "C" void func_089D6528(Callback *callback, s32 operation, s32 result) {
    (callback->receiver->*callback->method)(operation, result);
}
