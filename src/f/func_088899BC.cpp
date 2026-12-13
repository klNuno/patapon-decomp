#include "callback_08916DD0.h"
#include "callback_088899BC.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

typedef void (Receiver_088899BC::*Method)(O_08889878 *object);
typedef MethodFirst<Receiver_088899BC, Method> Callback;

// Both slots pass the object. Only 0x08889878 reads it.
extern "C" void func_088899BC(Callback *callback, O_08889878 *object) {
    (callback->receiver->*callback->method)(object);
}
