#include "common.h"
extern void *D_08A49688[];
void *func_08814828(s32 arg0, void *arg1) {
    void *r = 0;
    switch (arg0) {
    case 1:
        r = D_08A49688[0];
        D_08A49688[0] = arg1;
        break;
    case 4:
        r = D_08A49688[1];
        D_08A49688[1] = arg1;
        break;
    }
    return r;
}
