#include "common.h"

typedef struct {
    s32 unk_00;
    f32 unk_04;
    f32 unk_08;
    s32 unk_0C;
} E_088CDCF4;

typedef struct {
    u8 pad_00[8];
    E_088CDCF4 *unk_08;
} T_088CDCF4;

E_088CDCF4 *func_088CDCF4(void *arg0, s32 arg1) {
    T_088CDCF4 *obj = (T_088CDCF4 *)arg0;
    return &obj->unk_08[arg1];
}
