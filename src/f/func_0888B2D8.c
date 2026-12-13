#include "archive_0888B8C4.h"

void func_0888B2D8(Cursor_0888B8C4 *arg0, s32 arg1) {
    u8 *temp;
    u32 count = arg0->archive->count;
    u32 i = arg0->index + 1U;

    if (i < count) {
        temp = (u8 *)arg0->archive + (i << 4);
        do {
            if (((Entry_0888B8C4 *)(temp + 0x28))->sizeFlags != 0) {
                if (--arg1 == 0) {
                    break;
                }
                i++;
            } else {
                i++;
            }
            temp += 0x10;
        } while (i < count);
    }
    func_0888B1AC(arg0, *(Archive_0888B8C4 *volatile *)&arg0->archive, i);
}
