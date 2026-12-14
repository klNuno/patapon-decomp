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
} S_0880D0F0;

s32 *func_0880A110(S_0880D0F0 *);
s32 *func_0880D380(S_0880D0F0 *);
s32 func_0880D614(S_0880D0F0 *);
s32 func_0880AEF0(s32, s32 *, s32 *, s32 *, s32 **, u8 *, u8 *, u8 **);
s32 func_0880D350(s32, s32 *, u8 *, u8 *, u8 **);
void func_0880B728(S_0880D0F0 *);
void func_0880A530(S_0880D0F0 *);

s32 func_0880D0F0(S_0880D0F0 *arg0) {
    s32 *from_next;
    s32 *p;
    s32 *end;
    s32 r;

    if (arg0->unk_49 != 0) {
        arg0->unk_30 = (u8 *)func_0880A110(arg0);
        if (func_0880D614(arg0) == -1) {
            return -1;
        }
    } else {
        p = func_0880D380(arg0);
        while (p < func_0880A110(arg0)) {
            end = func_0880A110(arg0);
            switch (func_0880AEF0(arg0->unk_44, &arg0->unk_38, p, end, &from_next, arg0->unk_2C, (u8 *)(func_0880A110(arg0) - 1), &arg0->unk_30)) {
            case 2:
                return -1;
            case 3:
                arg0->unk_2C = (u8 *)p;
                arg0->unk_30 = (u8 *)func_0880A110(arg0);
                from_next = func_0880A110(arg0);
            case 0:
                if (arg0->unk_48 != 0 && arg0->unk_30 < arg0->unk_34) {
                    switch (func_0880D350(arg0->unk_44, &arg0->unk_38, arg0->unk_30, arg0->unk_34, &arg0->unk_30)) {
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
                if (func_0880D614(arg0) == -1) {
                    return -1;
                }
                arg0->unk_2C = arg0->unk_30 = arg0->unk_28;
                break;
            }
            p = from_next;
        }
        if (arg0->unk_48 != 0) {
            do {
                r = func_0880D350(arg0->unk_44, &arg0->unk_38, arg0->unk_2C, arg0->unk_34, &arg0->unk_30);
                switch (r) {
                case 2:
                    return -1;
                case 3:
                    break;
                case 0:
                case 1:
                    if (func_0880D614(arg0) == -1) {
                        return -1;
                    }
                    break;
                }
            } while (r == 1);
            arg0->unk_48 = 0;
        }
    }
    if (arg0->unk_4A != 0) {
        func_0880B728(arg0);
        return 0;
    }
    func_0880A530(arg0);
    return 0;
}
