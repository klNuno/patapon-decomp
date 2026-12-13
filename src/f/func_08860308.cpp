#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

class Receiver_08860308;
typedef s32 (Receiver_08860308::*Method)(u8 *path, s32 buffer, s32 size, s32 offset);
typedef MethodFirst<Receiver_08860308, Method> Callback;

// 0x088602E0 forwards four arguments to the function stored in the request.
extern "C" s32 func_08860308(Callback *callback, u8 *path, s32 buffer, s32 size, s32 offset) {
    return (callback->receiver->*callback->method)(path, buffer, size, offset);
}
