#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_08999330;
typedef void (Receiver_08999330::*Method)(s32 choice);
typedef ReceiverFirst<Receiver_08999330, Method> Callback;

extern "C" void func_08999330(Callback *callback, s32 choice) {
    (callback->receiver->*callback->method)(choice);
}
