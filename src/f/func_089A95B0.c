#include "viewer_089A9410.h"

s32 sceUtilityHtmlViewerGetStatus(void);
s32 sceUtilityHtmlViewerUpdate(s32);
s32 sceUtilityHtmlViewerShutdownStart(void);
void func_08820C24(char *, ...);

extern char D_08A07CB8[];
extern char D_08A07CEC[];
extern char D_08A07D24[];

s32 func_089A95B0(s32 *arg0, s32 *arg1) {
    s32 ret = 0;

    switch (sceUtilityHtmlViewerGetStatus()) {
    case 1:
        break;
    case 2:
        ret = sceUtilityHtmlViewerUpdate(1);
        if (ret < 0) {
            func_08820C24(D_08A07CB8, ret);
        }
        break;
    case 3:
        ret = sceUtilityHtmlViewerShutdownStart();
        if (ret < 0) {
            func_08820C24(D_08A07CEC, ret);
        }
        break;
    case 4:
        break;
    case 0:
        if (D_08ADBA3C.memory != NULL) {
            D_08ADBA3C.memory = NULL;
        }
        if (D_08ADBA3C.result == 0) {
            *arg0 = 1;
        } else {
            *arg0 = -1;
            if (D_08ADBA3C.result < 0) {
                func_08820C24(D_08A07D24, D_08ADBA3C.result);
                *arg1 = D_08ADBA3C.result;
            }
        }
        ret = -1;
        break;
    }
    return ret;
}
