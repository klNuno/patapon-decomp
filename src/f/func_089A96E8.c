#include "common.h"

s32 sceUtilityLoadModule(s32);
void func_08820C24(char *, ...);
s32 func_089A9824(void);

extern char D_08A07D4C[];
extern char D_08A07D94[];
extern char D_08A07DDC[];
extern char D_08A07E28[];
extern char D_08A07E74[];
extern char D_08A07EBC[];

s32 func_089A96E8(void) {
    s32 ret;

    ret = sceUtilityLoadModule(0x100);
    if (ret < 0) {
        func_08820C24(D_08A07D4C, ret);
        goto fail;
    }
    ret = sceUtilityLoadModule(0x102);
    if (ret < 0) {
        func_08820C24(D_08A07D94, ret);
        goto fail;
    }
    ret = sceUtilityLoadModule(0x103);
    if (ret < 0) {
        func_08820C24(D_08A07DDC, ret);
        goto fail;
    }
    ret = sceUtilityLoadModule(0x104);
    if (ret < 0) {
        func_08820C24(D_08A07E28, ret);
        goto fail;
    }
    ret = sceUtilityLoadModule(0x105);
    if (ret < 0) {
        func_08820C24(D_08A07E74, ret);
        goto fail;
    }
    ret = sceUtilityLoadModule(0x106);
    if (ret < 0) {
        func_08820C24(D_08A07EBC, ret);
        goto fail;
    }
    return ret;

fail:
    func_089A9824();
    return ret;
}
