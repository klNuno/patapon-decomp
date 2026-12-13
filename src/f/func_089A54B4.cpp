#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_089A54B4;
typedef void (Receiver_089A54B4::*Method)(s32 arg1);
typedef MethodFirst<Receiver_089A54B4, Method> Callback;

extern "C" void func_089A54B4(Callback *callback, s32 arg1) {
    (callback->receiver->*callback->method)(arg1);
}
