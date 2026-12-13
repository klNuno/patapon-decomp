#include "callback_08916DD0.h"
#include "callback_088899BC.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_088899B0;
typedef void (Receiver_088899B0::*Method)(O_08889878 *object);
typedef MethodFirst<Receiver_088899B0, Method> Callback;

extern "C" void func_088899B0(Callback *callback, O_08889878 *object) {
    (callback->receiver->*callback->method)(object);
}
