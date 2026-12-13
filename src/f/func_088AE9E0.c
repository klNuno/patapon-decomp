#include "common.h"

s32 func_088265D0(char *, u32, u8 *, void *);
s32 func_088B3120(u16 *, u32, char *);
void func_088AE388(void *, void *, f32, f32, f32 *, u8 *);

static inline s32 inRange(s32 value, s32 limit) {
    s32 inside = 0;
    if (value >= 0 && value < limit) {
        inside = 1;
    }
    return inside;
}

void func_088AE9E0(void *arg0, f32 x, f32 y, f32 *arg3, u8 *format, ...) {
    char buffer[0x200];
    u16 text[0x200];
    u8 result[0x10];
    s32 n = __builtin_args_info(2);
    s32 off;

    if (n >= 8) {
        off = 0;
    } else {
        off = (8 - n) * 4;
    }
    func_088265D0(buffer, 0x1FF, format, (u8 *)__builtin_next_arg(format) - off);
    func_088B3120(text, 0x200, buffer);
    if (inRange((s32)x, 481)) {
        if (inRange((s32)y, 273)) {
            func_088AE388(result, arg0, x, y, arg3, (u8 *)text);
        }
    }
}
