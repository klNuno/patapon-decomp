#include "viewer_089A9410.h"

void func_089A9F6C(Viewer *);
void func_089A9FB8(Viewer *);
s32 func_089AA020(Viewer *);

s32 func_089A8E74(ViewerScene *arg0) {
    func_089A9F6C(&arg0->viewer);
    if (func_089AA020(&arg0->viewer) != 0) {
        func_089A9FB8(&arg0->viewer);
        return 0x10001;
    }
    return 0x10000;
}
