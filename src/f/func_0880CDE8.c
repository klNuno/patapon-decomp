#include "common.h"

typedef struct {
    u8 pad_00[0x24];
    s32 unk_24;
    u8 *unk_28;
    u8 *unk_2C;
    u8 *unk_30;
    u8 *unk_34;
    s32 unk_38;
    u8 pad_3C[8];
    s32 unk_44;
    u8 unk_48;
    u8 unk_49;
    u8 unk_4A;
} S_0880CDE8;

u8 *func_0880977C(S_0880CDE8 *);
u8 *func_0880D078(S_0880CDE8 *);
s32 func_0880D68C(S_0880CDE8 *);
s32 func_0880A948(s32, s32 *, u8 *, u8 *, u8 **, u8 *, u8 *, u8 **);
s32 func_0880D048(s32, s32 *, u8 *, u8 *, u8 **);
void func_0880BF94(S_0880CDE8 *);
void func_08809BB4(S_0880CDE8 *);

s32 func_0880CDE8(S_0880CDE8 *arg0) {
    u8 *from_next;
    u8 *p;
    u8 *end;
    s32 r;

    if (arg0->unk_49 != 0) {
        arg0->unk_30 = func_0880977C(arg0);
        if (func_0880D68C(arg0) == -1) {
            return -1;
        }
    } else {
        p = func_0880D078(arg0);
        while (p < func_0880977C(arg0)) {
            end = func_0880977C(arg0);
            switch (func_0880A948(arg0->unk_44, &arg0->unk_38, p, end, &from_next, arg0->unk_2C, func_0880977C(arg0) - 1, &arg0->unk_30)) {
            case 2:
                return -1;
            case 3:
                arg0->unk_2C = p;
                arg0->unk_30 = func_0880977C(arg0);
                from_next = func_0880977C(arg0);
            case 0:
                if (arg0->unk_48 != 0 && arg0->unk_30 < arg0->unk_34) {
                    switch (func_0880D048(arg0->unk_44, &arg0->unk_38, arg0->unk_30, arg0->unk_34, &arg0->unk_30)) {
                    case 2:
                        return -1;
                    case 3:
                    case 0:
                        arg0->unk_48 = 0;
                        break;
                    case 1:
                        break;
                    }
                }
            case 1:
                if (func_0880D68C(arg0) == -1) {
                    return -1;
                }
                arg0->unk_2C = arg0->unk_30 = arg0->unk_28;
                break;
            }
            p = from_next;
        }
        if (arg0->unk_48 != 0) {
            do {
                r = func_0880D048(arg0->unk_44, &arg0->unk_38, arg0->unk_2C, arg0->unk_34, &arg0->unk_30);
                switch (r) {
                case 2:
                    return -1;
                case 3:
                    break;
                case 0:
                case 1:
                    if (func_0880D68C(arg0) == -1) {
                        return -1;
                    }
                    break;
                }
            } while (r == 1);
            arg0->unk_48 = 0;
        }
    }
    if (arg0->unk_4A != 0) {
        func_0880BF94(arg0);
        return 0;
    }
    func_08809BB4(arg0);
    return 0;
}
