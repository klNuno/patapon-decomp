#include "common.h"

f32 func_0887B188(void *, u8 *);

u32 func_0887B024(char *arg0) {
    u8 firstHalf;
    u32 index;

    index = *(u32 *)(arg0 + 0x14) >> 1;
    firstHalf = 0;
    func_0887B188(arg0, &firstHalf);
    if (firstHalf == 0) {
        index += 1;
    }
    return index;
}
