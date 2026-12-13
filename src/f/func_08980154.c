#include "view_08980154.h"

extern u8 D_08A480F0[];
void func_0880416C(void *);
extern s32 func_089801AC(s32);

typedef struct {
    u8 pad_00[8];
    u8 *unk_08;
} T;

void *func_08980154(void *arg0, s16 release) {
    if (arg0 != NULL) {
        ((T *)arg0)->unk_08 = D_08A480F0;
        func_089801AC((s32)arg0);
        if (release > 0) {
            func_0880416C(arg0);
        }
    }
    return arg0;
}
