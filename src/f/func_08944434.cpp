#include "common.h"

#ifdef __MWERKS__
#pragma exceptions off
#endif
extern "C" {
class T {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

void func_08944434(T **arg0) {
    (*arg0)->v2();
}
}
