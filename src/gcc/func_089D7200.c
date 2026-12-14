#include "common.h"

s32 func_089D7040(const u8 *, void **, void **, void **, u16 *, u32 *);

void *func_089D7200(const u8 *arg0)
{
    void *temp;
    return func_089D7040(arg0, NULL, &temp, NULL, NULL, NULL) < 0 ? NULL : temp;
}
