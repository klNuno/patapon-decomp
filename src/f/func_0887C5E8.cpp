#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_0887C5E8;
typedef void (Receiver_0887C5E8::*Method)();
typedef MethodFirst<Receiver_0887C5E8, Method> Callback;

extern "C" void func_0887C5E8(Callback *callback) {
    (callback->receiver->*callback->method)();
}
