#include "common.h"

s32 *func_08868FEC(char *arg0, s32 arg1) {
    if (arg1 < 0) {
        return NULL;
    }
    return (s32 *)(arg0 + (arg1 * 0x1C) + 0x2A020);
}
