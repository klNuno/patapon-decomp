#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_0898B810;
typedef void (Receiver_0898B810::*Method)();
typedef MethodFirst<Receiver_0898B810, Method> Callback;

extern "C" void func_0898B810(Callback *callback) {
    (callback->receiver->*callback->method)();
}
