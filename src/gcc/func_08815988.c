#include "common.h"

typedef struct {
    u8 pad_00[0x8];
    u32 *unk_08;
} Struct_08815988;

extern Struct_08815988 *D_08A49700;

void func_08815988(void) {
    Struct_08815988 *p = D_08A49700;
    *p->unk_08++ = 0xCC000000;
}
