#include "common.h"

struct Handler_0887C258 {
    virtual s32 update(u32 ticks);
};

extern "C" s32 func_0887C258(Handler_0887C258 **slot, u32 ticks) {
    Handler_0887C258 *handler = *slot;
    if (handler == NULL) {
        return 0;
    }
    return handler->update(ticks);
}
