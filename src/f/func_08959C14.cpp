#include "path_0894828C.h"

extern "C" {

void func_0881F120(void *, void *, u32);
extern s8 D_08A04C30[];

inline const u32 &min_08959C14(const u32 &a, const u32 &b) {
    return (b < a) ? b : a;
}

void func_08959C14(Path_0894828C *arg0, Path_0894828C *arg1, u32 arg2, u32 arg3) {
    u32 n;
    u32 m;

    n = min_08959C14(arg3, arg1->size - arg2);
    arg0->size = 0;
    m = arg1->size - arg2;
    if (n < m) {
        m = n;
    }
    if (arg0 != arg1) {
        func_0881F120(arg0->data, (char *)(arg2 + (u32)arg1) + 4, m);
        arg0->size = m;
        arg0->data[m] = D_08A04C30[0];
    }
}

}
