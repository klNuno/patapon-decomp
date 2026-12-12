#include "common.h"

extern "C" {

class Window {
public:
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10(s32);
    virtual void unk_14();
    virtual void unk_18(f32);
};

typedef struct {
    u8 pad_00[0x1500];
    s32 unk_1500;
    u8 pad_1504[0xC];
    u8 unk_1510;
    u8 pad_1511[3];
    u8 unk_1514[0x14C];
    u8 *unk_1660;
    u8 pad_1664[0x1C];
    Window unk_1680;
    u8 pad_1684[0x6EC];
    f32 unk_1D70;
    f32 unk_1D74;
    f32 unk_1D78;
    f32 unk_1D7C;
    u8 pad_1D80[0x34];
    s32 unk_1DB4;
    u8 pad_1DB8[0x1B8];
    f32 unk_1F70;
    f32 unk_1F74;
    u32 selectedRow;
    u32 alignment;
    u32 firstColor;
    u32 secondColor;
} WindowTest;

extern f32 D_08AD7860[];
extern f32 D_08AD7864[];
extern f32 D_08AD7868[];
extern f32 D_08AD786C[];

void func_0887E710(void *, s32);
s32 func_0887E924(s32, s16);
s32 func_0887ED88(char *arg0, s32 arg1);
s32 func_0887ED98(char *arg0, s32 arg1);
void func_08885840(void *, void *);
s32 func_088860C0(char *);
void func_088D3938(WindowTest *);
void func_088D43C8(char *, f32, f32);
void func_088D43FC(void *, u8 *, f32);
void func_088D46FC(char *, f32, f32, f32, f32);
void func_088D4724(char *, s32);

s32 func_088D3B48(WindowTest *arg0, s32 arg1) {
    char temp[0xC4];
    u32 i;

    func_0887E710(temp, arg0->unk_1500);
    if (arg0->unk_1510 != 0) {
        func_08885840(arg0->unk_1514, temp);
        if (func_088860C0((char *)arg0->unk_1514) != 0) {
            arg0->unk_1680.unk_18(0.0f);
            func_088D3938(arg0);
        }
    } else {
        if (func_0887ED88(temp, 0x1000) != 0) {
            arg0->unk_1510 = 1;
            func_0887E924((s32)temp, -1);
            return 0x10000;
        }
        if (func_0887ED88(temp, 0x2000) != 0) {
            i = arg0->firstColor * 4;
            f32 y = D_08AD7864[i];
            f32 z = D_08AD7868[i];
            f32 x = D_08AD7860[i];
            f32 w = D_08AD786C[i];
            func_088D46FC((char *)&arg0->unk_1680, x, y, z, w);

            i = arg0->secondColor * 4;
            f32 x2, y2, z2, w2;
            w2 = ((f32 *)D_08AD786C)[i];
            z2 = ((f32 *)D_08AD7868)[i];
            y2 = ((f32 *)D_08AD7864)[i];
            x2 = ((f32 *)D_08AD7860)[i];
            arg0->unk_1D70 = x2;
            arg0->unk_1D74 = y2;
            arg0->unk_1D78 = z2;
            arg0->unk_1D7C = w2;
            arg0->unk_1DB4 = 1;
            f32 f = *(volatile f32 *)&arg0->unk_1F70;
            u8 *p = arg0->unk_1660;
            func_088D43FC(&arg0->unk_1680, p, f);
        }
        if (func_0887ED88(temp, 0x4000) != 0) {
            arg0->unk_1680.unk_18(arg0->unk_1F70);
        }
        if (func_0887ED88(temp, 0x40) != 0) {
            if (arg0->selectedRow >= 4) {
                arg0->selectedRow = 0;
            } else {
                ++arg0->selectedRow;
            }
        }
        if (func_0887ED88(temp, 0x10) != 0) {
            if (arg0->selectedRow == 0) {
                arg0->selectedRow = 4;
            } else {
                --arg0->selectedRow;
            }
        }
        switch (arg0->selectedRow) {
        case 0:
            if (func_0887ED98(temp, 0x20) != 0) {
                arg0->unk_1F70 += 0.1f;
            }
            if (func_0887ED98(temp, 0x80) != 0) {
                f32 f = arg0->unk_1F70 - 0.1f;
                arg0->unk_1F70 = f;
                if (f < 0.0f) {
                    arg0->unk_1F70 = 0.0f;
                }
            }
            break;
        case 1:
            if (func_0887ED98(temp, 0x20) != 0) {
                f32 f = arg0->unk_1F74;
                f += 0.1f;
                arg0->unk_1F74 = f;
                func_088D43C8((char *)&arg0->unk_1680, f, f);
            }
            if (func_0887ED98(temp, 0x80) != 0) {
                f32 f = arg0->unk_1F74 - 0.1f;
                arg0->unk_1F74 = f;
                if (f < 0.0f) {
                    arg0->unk_1F74 = 0.0f;
                }
                func_088D43C8((char *)&arg0->unk_1680, arg0->unk_1F74, arg0->unk_1F74);
            }
            break;
        case 2:
            if (func_0887ED98(temp, 0x20) != 0) {
                if (++arg0->alignment >= 4) {
                    arg0->alignment = 0;
                }
                func_088D4724((char *)&arg0->unk_1680, arg0->alignment);
            }
            if (func_0887ED98(temp, 0x80) != 0) {
                if (arg0->alignment != 0) {
                    --arg0->alignment;
                } else {
                    arg0->alignment = 3;
                }
                func_088D4724((char *)&arg0->unk_1680, arg0->alignment);
            }
            break;
        case 3:
            if (func_0887ED98(temp, 0x20) != 0 && ++arg0->firstColor >= 5) {
                arg0->firstColor = 0;
            }
            if (func_0887ED98(temp, 0x80) != 0) {
                if (arg0->firstColor != 0) {
                    --arg0->firstColor;
                } else {
                    arg0->firstColor = 4;
                }
            }
            break;
        case 4:
            if (func_0887ED98(temp, 0x20) != 0 && ++arg0->secondColor >= 5) {
                arg0->secondColor = 0;
            }
            if (func_0887ED98(temp, 0x80) != 0) {
                /* The retail code checks alignment even on the second color row. */
                if (arg0->alignment != 0) {
                    --arg0->secondColor;
                } else {
                    arg0->secondColor = 4;
                }
            }
            break;
        }
        arg0->unk_1680.unk_10(arg1);
    }
    func_0887E924((s32)temp, -1);
    return 0x10000;
}

}
