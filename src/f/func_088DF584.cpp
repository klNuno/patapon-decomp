#include "common.h"

struct Handler_088DF584 {
    virtual s32 invoke(void *event);
};

extern "C" s32 func_088DF584(Handler_088DF584 **slot, void *event) {
    Handler_088DF584 *handler = *slot;
    if (handler == NULL) {
        return 0;
    }
    return handler->invoke(event);
}
