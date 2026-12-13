#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_088DF4A0;
typedef s32 (Receiver_088DF4A0::*Method)(void *event);
typedef MethodFirst<Receiver_088DF4A0, Method> Callback;

// 0x0886E3FC passes the event to the stored function and forwards its result.
extern "C" s32 func_088DF4A0(Callback *callback, void *event) {
    return (callback->receiver->*callback->method)(event);
}
