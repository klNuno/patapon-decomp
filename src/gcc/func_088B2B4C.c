#include "common.h"
extern u16 D_08AD6880;
u32 func_088B2B4C(u8 **arg0) {
    u8 *p = *arg0;
    u32 c = *p++;
    u32 ret;
    if (!(c & 0x80) | ((u8)(c - 0xA0) < 0x40) || c >= 0xFD) {
        ret = c;
    } else {
        s32 plane = 0;
        s32 row = 0;
        s32 cell = 0;
        if ((u8)(c - 0x81) < 0x1F) {
            row = c * 2 - 0x101;
        } else if ((u8)(c - 0xE0) < 0x10) {
            row = c * 2 - 0x181;
        } else if ((u8)(c - 0xF0) < 0xD) {
            s32 c2 = c * 2;
            if (c < 0xF4) {
                row = c2 - 0x1D9;
            } else {
                row = c2 - 0x19B;
            }
            plane = 1;
        }
        if (row != 0) {
            c = *p++;
            if ((u8)(c - 0x40) < 0x3F) {
                cell = c - 0x3F;
            } else if ((u8)(c - 0x80) < 0x1F) {
                cell = c - 0x40;
            } else if ((u8)(c - 0x9F) < 0x5E) {
                cell = c - 0x9E;
                row++;
            }
            if (plane != 0) {
                if (row == 7) {
                    row = 1;
                } else if (row == 0xB) {
                    row = 5;
                } else if (row == 0x4D) {
                    row = 0xF;
                }
            }
        }
        if (row == 0 || cell == 0) {
            ret = D_08AD6880;
        } else {
            ret = (u16)((plane << 15) | ((row + 0x20) << 8) | (cell + 0x20));
        }
    }
    *arg0 = p;
    return ret;
}
