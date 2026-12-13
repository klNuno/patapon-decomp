#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_08916DDC;
typedef void (Receiver_08916DDC::*Method)();
typedef MethodFirst<Receiver_08916DDC, Method> Callback;

extern "C" void func_08916DDC(Callback *callback) {
    (callback->receiver->*callback->method)();
}
