#include "file_request_08862AD4.h"

extern "C" {

extern int sceKernelWaitSemaCB(s32, s32, s32);
extern int sceKernelSignalSema(s32, s32);
extern int sceKernelSetEventFlag(s32, s32);

void func_08862AD4(Obj_088626A4 *arg0) {
    W08862AD4 *w;

    sceKernelWaitSemaCB(arg0->unk_38, 1, 0);
    w = arg0->unk_28;
    if (w != NULL) {
        V08862AD4 c;
        s32 *p;

        c.init();
        arg0->unk_E8 = &c;
        w->unk_148.v08(w->unk_AC, w->unk_124, w->unk_12C, w->unk_134);
        arg0->unk_28 = NULL;
        func_088626A4(arg0);
        sceKernelSetEventFlag(arg0->unk_20, 1);
        {
            s32 *base = c.unk_84;
            p = *(s32 *volatile *)&c.unk_84;
            if (p != base + c.unk_88) {
                s32 *end = base + *(volatile s32 *)&c.unk_88;
                do {
                    p++;
                } while (p != end);
            }
        }
        c.unk_88 = 0;
    }
    sceKernelSignalSema(arg0->unk_38, 1);
}

}
