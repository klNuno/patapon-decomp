#ifndef CALLBACK_08916DD0_H
#define CALLBACK_08916DD0_H

#include "common.h"

// The PSP member pointer takes three words. The two wrappers put the
// receiver on opposite sides of it.
template <class Receiver, class Method>
struct MethodFirst {
    void *vtable;
    Method method;
    Receiver *receiver;
};

template <class Receiver, class Method>
struct ReceiverFirst {
    void *vtable;
    Receiver *receiver;
    Method method;
};

#endif
