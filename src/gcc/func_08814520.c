#include "common.h"
typedef struct {
    u8 pad_00[8];
    u32 *unk_08;
} D_08A49700_t;
extern D_08A49700_t *D_08A49700;
static inline void inline_send(s32 cmd, s32 arg) {
    D_08A49700_t *p = D_08A49700;
    *(p->unk_08++) = (cmd << 24) | arg;
}
void func_08814520(u32 arg0, u32 arg1) {
    inline_send(0x36, (arg1 << 8) | arg0);
}
