#include "save_08914CD0.h"

extern u8 D_08A469E0[];

SaveOperation *func_08913D00(SaveOperation *op, s32 arg1, SaveContext *context) {
    op->unk_0C = D_08A469E0;
    op->unk_00 = 1;
    op->context = context;
    op->unk_08 = 0;
    return op;
}
