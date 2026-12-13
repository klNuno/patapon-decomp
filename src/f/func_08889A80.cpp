#include "callback_088899BC.h"

struct Handler_08889A80 {
    virtual void invoke(O_08889878 *object);
};

extern "C" void func_08889A80(Handler_08889A80 **slot, O_08889878 *object) {
    Handler_08889A80 *handler = *slot;
    if (handler == NULL) {
        return;
    }
    handler->invoke(object);
}
