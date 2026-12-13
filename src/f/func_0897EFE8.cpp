#include "common.h"

struct Handler_0897EFE8 {
    virtual void invoke(s32 value);
};

extern "C" void func_0897EFE8(Handler_0897EFE8 **slot, s32 value) {
    Handler_0897EFE8 *handler = *slot;
    if (handler == NULL) {
        return;
    }
    handler->invoke(value);
}
