#include "common.h"

typedef struct {
    u8 pad_00[0x40];
    s32 unk_40;
    u8 pad_44[4];
    u8 unk_48;
} Stream;

s32 func_08809734(s32);
s32 func_0880975C(s32);
s32 func_0880C3F0(Stream *);
s32 func_0880CDE8(Stream *);

s32 func_08809784(s32 arg0) {
    Stream *stream = (Stream *)arg0;

    if (func_0880975C(arg0)) {
        stream->unk_48 = stream->unk_40 < 0;
        if (func_0880CDE8(stream) < 0) {
            return -1;
        }
    } else if (func_08809734(arg0) && func_0880C3F0(stream) < 0) {
        return -1;
    }
    return 0;
}
