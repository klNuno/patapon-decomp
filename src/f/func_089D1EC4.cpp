#include "callback_08916DD0.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct M_089D1670;
class C_089D1670;
typedef s32 (C_089D1670::*Method)(M_089D1670 *event);
typedef MethodFirst<C_089D1670, Method> Callback;

extern "C" s32 func_089D1EC4(Callback *callback, M_089D1670 *event) {
    return (callback->receiver->*callback->method)(event);
}
