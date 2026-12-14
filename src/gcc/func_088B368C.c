#include "common.h"
extern u16 *D_08AD688C;
u32 func_088B368C(u16 arg0, u32 arg1) { u32 c = D_08AD688C[arg0]; if (c == 0) c = arg1; return c; }
