#include "common.h"

typedef struct {
    u8 pad_00[0x1440];
    s32 unk_1440;
} T;

void *func_08827A50(s32, s32);
void *func_0885B788(void *, s32);

void *func_088CD9FC(T *arg0) {
    void *temp;

    temp = func_08827A50(0x1450, arg0->unk_1440);
    if (temp != NULL) {
        temp = func_0885B788(temp, arg0->unk_1440);
    }
    return temp;
}
