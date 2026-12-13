#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_0887C5F4;
typedef void (Receiver_0887C5F4::*Method)();
typedef MethodFirst<Receiver_0887C5F4, Method> Callback;

extern "C" void func_0887C5F4(Callback *callback) {
    (callback->receiver->*callback->method)();
}
