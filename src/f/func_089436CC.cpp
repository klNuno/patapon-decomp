#include "list_08860820.h"
#include "object_089436B4.h"

extern "C" {
extern void *D_08A8812C[];
extern s32 D_08AD9858[];

void func_089436CC(T_089434E0 *object) {
    func_0886F2FC(object);
    if (func_08860820(D_08A8812C[0] != NULL ? D_08A8812C[0] : NULL, 0) == 0) {
        if (object->unk_0C == NULL) {
            D_08AD9858[0] = D_08AD9858[0] % 60 + 1;
        }
        object->unk_16E0.unk_3C();
    }
}
}
