#include "viewer_089A9410.h"

extern char D_08ADBAE8[];
extern char D_08A07C48[];
extern char D_08A07C54[];
extern char D_08A07C68[];
extern char D_08A07C84[];

u32 sceKernelMaxFreeMemSize(void);
s32 sceUtilityHtmlViewerInitStart(ViewerParams *);
void func_08820C24(char *, ...);
char *func_08822B3C(char *, const char *);
void *func_0881F5C0(void *, s32, u32);

s32 func_089A9410(void *arg0, s32 arg1, const char *arg2) {
    s32 ret;

    func_08820C24(D_08A07C48, sceKernelMaxFreeMemSize());
    if (arg0 == NULL) {
        func_08820C24(D_08A07C54);
        return -1;
    }
    if (arg2 == NULL) {
        func_08822B3C(D_08ADBAE8, D_08A07C68);
    } else {
        func_08822B3C(D_08ADBAE8, arg2);
    }
    func_0881F5C0(&D_08ADBA3C, 0, sizeof(ViewerParams));
    D_08ADBA3C.size = sizeof(ViewerParams);
    D_08ADBA3C.language = 0;
    D_08ADBA3C.button = 0;
    D_08ADBA3C.unk_18 = 16;
    D_08ADBA3C.unk_0C = 17;
    D_08ADBA3C.unk_14 = 18;
    D_08ADBA3C.unk_10 = 19;
    D_08ADBA3C.memorySize = arg1;
    D_08ADBA3C.memory = arg0;
    D_08ADBA3C.address = D_08ADBAE8;
    D_08ADBA3C.unk_44 = 2;
    D_08ADBA3C.unk_48 = 1;
    D_08ADBA3C.unk_4C = 0;
    D_08ADBA3C.unk_60 = 3;
    D_08ADBA3C.unk_68 = D_08ADBAE8;
    D_08ADBA3C.unk_78 = 0;
    ret = sceUtilityHtmlViewerInitStart(&D_08ADBA3C);
    if (ret < 0) {
        func_08820C24(D_08A07C84, ret);
        return ret;
    }
    func_08820C24(D_08A07C48, sceKernelMaxFreeMemSize());
    return ret;
}
