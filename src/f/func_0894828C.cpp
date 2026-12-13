#include "path_0894828C.h"

extern "C" {

u32 func_08822BC4(char *);
void func_0881F120(void *, void *, u32);
extern s8 D_08A03F88[];

}

inline int Path_0894828C::in(char *p) {
    if (p < data || (char *)(size + (u32)this + 4) <= p) return 0;
    return 1;
}

inline Path_0894828C *Path_0894828C::assign(char *p, u32 len) {
    if (in(p)) {
        return this;
    }
    func_0881F120(data, p, len);
    size = len;
    data[len] = D_08A03F88[0];
    return this;
}

extern "C" Path_0894828C *func_0894828C(Path_0894828C *arg0, char *arg1) {
    return arg0->assign(arg1, func_08822BC4(arg1));
}
