#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_0899B340;
typedef void (Receiver_0899B340::*Method)(s32 choice);
typedef MethodFirst<Receiver_0899B340, Method> Callback;

extern "C" void func_0899B340(Callback *callback, s32 choice) {
    (callback->receiver->*callback->method)(choice);
}
