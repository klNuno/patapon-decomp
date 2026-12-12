#include "table_088CB068.h"

f32 func_088CB068(Table_088CB068 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return 0.0f;
    }
    if (arg1 < 0 || arg1 >= arg0->unk_14) {
        return 0.0f;
    }
    return arg0->unk_10[arg1].unk_08;
}
