#include "controller_0887C240.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif

struct Slot_0887C240 {
    u8 pad_00[0x1C];
    virtual s32 update(u32 ticks);
};

struct Controller_0887C240 {
    u8 pad_00[0x5C34];
    Slot_0887C240 slot;
};

extern "C" s32 func_0887C240(void *controller, u32 ticks) {
    return static_cast<Controller_0887C240 *>(controller)->slot.update(ticks);
}
