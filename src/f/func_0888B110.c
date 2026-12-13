#include "archive_0888B8C4.h"

void func_0888B110(Cursor_0888B8C4 *cursor, Archive_0888B8C4 **archive) {
    u8 *p = (u8 *)*archive + (*archive)->nodeOffset;

    func_0888B1AC(cursor, *archive, (((u32)p[6] << 24 | (p[5] << 16 | (p[3] | p[4] << 8))) - 0x28) >> 4);
    cursor->depth = 0;
}
