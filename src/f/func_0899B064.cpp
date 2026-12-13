#include "common.h"

struct Handler_0899B064 {
    virtual void invoke(s32 choice, f32 weight);
};

extern "C" void func_0899B064(Handler_0899B064 **slot, s32 choice, f32 weight) {
    Handler_0899B064 *handler = *slot;
    if (handler == NULL) {
        return;
    }
    handler->invoke(choice, weight);
}
