#include "save_08914CD0.h"

extern u8 D_08A48D40[];

SaveOperation *func_089C6998(SaveOperation *op, s32 arg1, SaveContext *context) {
    func_08913D00(op, arg1, context);
    op->unk_0C = D_08A48D40;
    return op;
}
