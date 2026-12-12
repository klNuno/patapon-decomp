#include "common.h"

s32 sceNetInit(s32, s32, s32, s32, s32);
s32 sceNetInetInit(void);
s32 sceNetResolverInit(void);
s32 sceNetApctlInit(s32, s32);
void func_08820C24(char *, ...);
s32 func_089A8ED4(void);
void func_089A92FC(void);

extern char D_08A07B58[];
extern char D_08A07B7C[];
extern char D_08A07BA4[];
extern char D_08A079A4[];

s32 func_089A91E0(void) {
    s32 ret;

    ret = sceNetInit(0x20000, 42, 0, 42, 0);
    if (ret < 0) {
        func_08820C24(D_08A07B58, ret);
        return ret;
    }
    ret = sceNetInetInit();
    if (ret < 0) {
        func_08820C24(D_08A07B7C, ret);
        func_089A92FC();
        return ret;
    }
    ret = sceNetResolverInit();
    if (ret < 0) {
        func_08820C24(D_08A07BA4, ret);
        func_089A92FC();
        return ret;
    }
    ret = sceNetApctlInit(0x5400, 48);
    if (ret < 0) {
        func_08820C24(D_08A079A4, ret);
    }
    if (ret < 0) {
        func_089A92FC();
        return ret;
    }
    ret = func_089A8ED4();
    if (ret < 0) {
        func_089A92FC();
        return ret;
    }
    return ret;
}
