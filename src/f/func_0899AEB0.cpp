#include "common.h"

struct Handler_0899AEB0 {
    virtual void invoke(s32 choice);
};

extern "C" void func_0899AEB0(Handler_0899AEB0 **slot, s32 choice) {
    Handler_0899AEB0 *handler = *slot;
    if (handler == NULL) {
        return;
    }
    handler->invoke(choice);
}
