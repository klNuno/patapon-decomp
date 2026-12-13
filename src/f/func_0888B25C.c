#include "archive_0888B8C4.h"

void func_0888B25C(Cursor_0888B8C4 *arg0, Archive_0888B8C4 *arg1, u32 arg2, s32 arg3) {
    s8 *temp;
    s32 temp1;

    func_0888B1AC(arg0, arg1, arg2);
    arg0->depth = -1;
    temp = arg0->node;
    if (temp != NULL) {
        if (arg3 < 0 && (temp1 = *temp) < 0) {
            arg0->depth = temp1;
        } else {
            arg0->depth = arg3 < 0 ? arg3 - *temp : *temp + arg3;
        }
    }
}
