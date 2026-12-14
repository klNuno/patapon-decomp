#include "common.h"

typedef struct {
    u8 pad_00[0x418];
    s32 unk_418[10];
} T0889CF54;

extern const s32 D_089DEE58[];

s32 func_0889CF54(T0889CF54 *arg0, s32 arg1) {
    s32 i;

    if (arg1 == 0) {
        return 0;
    }
    for (i = 0; i < 10; i++) {
        arg0->unk_418[i] = D_089DEE58[i];
    }
    return 1;
}
