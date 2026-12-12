#include "common.h"

typedef struct {
    u8 pad_00[0x2C];
    s32 unk_2C;
    u8 unk_30[0x130];
    s32 unk_160, unk_164;
} S;

u8 *func_0886095C(void);
u8 func_08864850(void *, s32, s32, s32);
s32 sceMpegQueryStreamOffset(void *, void *, s32 *);
s32 sceMpegQueryStreamSize(void *, s32 *);
s32 func_0895E580(S *, void *);

s32 func_0895E508(S *arg0) {
    u8 header[0x800];

    func_08864850(func_0886095C(), arg0->unk_2C, (s32)header, sizeof(header));
    if (sceMpegQueryStreamOffset(arg0->unk_30, header, &arg0->unk_160) != 0) {
        return 0;
    }
    if (sceMpegQueryStreamSize(header, &arg0->unk_164) != 0) {
        return 0;
    }
    return func_0895E580(arg0, header);
}
