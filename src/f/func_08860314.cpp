#include "common.h"

struct Handler_08860314 {
    virtual s32 invoke(u8 *path, s32 buffer, s32 size, s32 offset);
};

extern "C" s32 func_08860314(Handler_08860314 **slot, u8 *path, s32 buffer, s32 size, s32 offset) {
    Handler_08860314 *handler = *slot;
    if (handler == NULL) {
        return 0;
    }
    return handler->invoke(path, buffer, size, offset);
}
