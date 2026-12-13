#include "common.h"

typedef struct Sub_0880F4EC {
    u8 *unk_00;
    u8 pad_04[8];
    void *unk_0C;
} S;

S *func_08806A1C(S *);
void *func_0880F608(void *, void *);
extern u8 D_08A4475C[];

S *func_0880F5BC(S *arg0, void *arg1) {
    func_08806A1C(arg0);
    arg0->unk_00 = D_08A4475C;
    func_0880F608(&arg0->unk_0C, arg1);
    return arg0;
}
