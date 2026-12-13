#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_08909408;
typedef void (Receiver_08909408::*Method)(s32 operation, s32 result);
typedef ReceiverFirst<Receiver_08909408, Method> Callback;

extern "C" void func_08909408(Callback *callback, s32 operation, s32 result) {
    (callback->receiver->*callback->method)(operation, result);
}
