#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_08989748;
typedef void (Receiver_08989748::*Method)(s32 arg1);
typedef MethodFirst<Receiver_08989748, Method> Callback;

extern "C" void func_08989748(Callback *callback, s32 arg1) {
    (callback->receiver->*callback->method)(arg1);
}
