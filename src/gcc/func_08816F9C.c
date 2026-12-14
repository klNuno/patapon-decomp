#include "common.h"

typedef struct {
    u8 pad_00[4];
    void (*unk_04)(u16);
} S;

void func_08816F9C(u16 arg0, S *arg1) {
    if (arg1->unk_04 != NULL) {
        arg1->unk_04(arg0);
    }
}
