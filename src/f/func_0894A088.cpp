#include "directory_08949F64.h"

extern "C" {

void func_0894A088(O08949F64 *arg0) {
    Path_0894828C s;
    s32 pos;

    copy_08949F64(s, arg0->unk_10C, 0x400);
    s.size--;
    cassign_08949F64(s.data + s.size, 1, *(char *)D_08A0403E);
    pos = s.findSlash();
    if (pos != -1) {
        copy_08949F64(s, arg0->unk_10C, pos);
        func_08949768(arg0, s.data);
    }
}

}
