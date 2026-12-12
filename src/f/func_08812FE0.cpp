#include "common.h"

extern "C" {

extern s32 func_08804338(s32);

s32 func_08812FE0(s32 arg0, u32 arg1, s32 arg2) {
    return func_08804338(arg1 * 0x10);
}

}
