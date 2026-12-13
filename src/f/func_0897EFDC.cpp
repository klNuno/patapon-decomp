#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_0897EFDC;
typedef void (Receiver_0897EFDC::*Method)(s32 value);
typedef MethodFirst<Receiver_0897EFDC, Method> Callback;

extern "C" void func_0897EFDC(Callback *callback, s32 value) {
    (callback->receiver->*callback->method)(value);
}
