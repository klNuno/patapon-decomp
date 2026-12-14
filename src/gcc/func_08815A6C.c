#include "common.h"

typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
} Struct_08815A6C;

extern Struct_08815A6C *D_08A49700;

void func_08815A6C(void) {
    Struct_08815A6C *p = D_08A49700;
    *p->unk_08++ = 0xCB000000;
}
