#include "archive_0888B8C4.h"

typedef struct {
    s8 unk_00;
    u8 pad_01;
    s8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
} Node_0888B628;

s32 func_0881AD24(s32);

void func_0888B628(Cursor_0888B8C4 *arg0) {
    u8 *p;
    s8 c;
    s32 v;

    p = (u8 *)arg0->node;
    if (p == NULL || (p != NULL && ((Node_0888B628 *)p)->unk_02 < 0 && arg0->depth != ((Node_0888B628 *)p)->unk_00)) {
        func_0888B1AC(arg0, arg0->archive, arg0->archive->count);
        return;
    }
    if (arg0->depth == ((Node_0888B628 *)p)->unk_00) {
        return;
    }
    v = func_0881AD24(arg0->depth);
    for (;;) {
        p += ((Node_0888B628 *)p)->unk_02;
        c = ((Node_0888B628 *)p)->unk_00;
        if (c > 0 && c > v) {
            continue;
        }
        if (c > 0 && !(v < c)) {
            break;
        }
        if (arg0->depth == c) {
            break;
        }
        if (((Node_0888B628 *)p)->unk_02 < 0) {
            func_0888B1AC(arg0, arg0->archive, arg0->archive->count);
            return;
        }
    }
    func_0888B1AC(arg0, arg0->archive, ((u32)((((u32)p[6] << 0x18) | ((p[5] << 0x10) | (p[3] | (p[4] << 8)))) - 0x28) >> 4));
}
