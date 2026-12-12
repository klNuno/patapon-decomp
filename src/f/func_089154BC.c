#include "save_08914CD0.h"

void *func_0881F120(void *, const void *, u32);
u32 func_08822BC4(const char *);

void func_089154BC(void *context, u8 *title) {
    SaveContext *save = context;
    u32 length;

    length = func_08822BC4((const char *)title);
    if (length >= 0x80U) {
        length = 0x80;
    }
    func_0881F120(save->saveTitle, title, length);
    *((u8 *)(length + (u32)save) + 0x89D) = 0;
}
