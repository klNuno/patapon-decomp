#include "save_08914CD0.h"

void *func_0881F120(void *, const void *, u32);
u32 func_08822BC4(const char *);

void func_08915524(void *context, u8 *detail) {
    SaveContext *save = context;
    u32 length;

    length = func_08822BC4((const char *)detail);
    if (length >= 0x400U) {
        length = 0x400;
    }
    func_0881F120(save->saveDetail, detail, length);
    *((u8 *)(length + (u32)save) + 0x91D) = 0;
}
