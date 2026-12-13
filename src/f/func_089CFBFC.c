#include "common.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
    u32 unk_0C;
} T;

typedef struct {
    T unk_00;
    s32 unk_10;
} B;

typedef struct {
    u8 pad_00[0x1490];
    B *unk_1490;
} A1;

typedef struct {
    u8 pad_00[0x42820];
    A1 *unk_42820;
} G;

typedef struct {
    u8 pad_00[0x1155C];
    B *unk_1155C;
    u8 pad_11560[0x28];
    s32 unk_11588;
    T unk_1158C;
    u8 unk_1159C;
} S;

extern G *D_08AD1E28[];
s32 func_0881F08C(const void *, const void *, u32);

s32 func_089CFBFC(S *arg0, s32 arg1) {
    T time;
    B *file;
    B *current;
    s32 count;
    s32 stored;
    s32 same;

    file = arg0->unk_1155C;
    if (file == NULL) {
        return 0;
    }
    current = (D_08AD1E28[0] != NULL ? D_08AD1E28[0] : NULL)->unk_42820->unk_1490;
    stored = file->unk_10;
    count = current->unk_10;
    time = current->unk_00;
    if (arg1) {
        same = 1;
        if (func_0881F08C(&file->unk_00, &time, sizeof(T)) != 0) {
            same = 0;
        }
        if (same && count != 0 && count != stored) {
            if (arg0->unk_1159C != 0) {
                arg0->unk_1159C = 0;
                stored = count;
            } else {
                arg0->unk_1159C = 1;
            }
        }
        if (!same) {
            stored = arg0->unk_11588;
            time.unk_00 = arg0->unk_1158C.unk_00;
            time.unk_02 = arg0->unk_1158C.unk_02;
            time.unk_04 = arg0->unk_1158C.unk_04;
            time.unk_06 = arg0->unk_1158C.unk_06;
            time.unk_08 = arg0->unk_1158C.unk_08;
            time.unk_0A = arg0->unk_1158C.unk_0A;
            time.unk_0C = arg0->unk_1158C.unk_0C;
        }
    } else {
        arg0->unk_1159C = 0;
    }
    arg0->unk_11588 = count;
    arg0->unk_1158C.unk_00 = file->unk_00.unk_00;
    arg0->unk_1158C.unk_02 = file->unk_00.unk_02;
    arg0->unk_1158C.unk_04 = file->unk_00.unk_04;
    arg0->unk_1158C.unk_06 = file->unk_00.unk_06;
    arg0->unk_1158C.unk_08 = file->unk_00.unk_08;
    arg0->unk_1158C.unk_0A = file->unk_00.unk_0A;
    arg0->unk_1158C.unk_0C = file->unk_00.unk_0C;
    if (func_0881F08C(&file->unk_00, &time, sizeof(T)) != 0) {
        return 3;
    }
    if (count != 0 && count != stored) {
        if (!arg1 && !arg0->unk_1159C) {
            arg0->unk_1159C = 1;
        }
        return 2;
    }
    return 1;
}
