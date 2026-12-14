#include "common.h"

s32 sceIoRename(const char *, const char *);

s32 func_08813788(const char *arg0, const char *arg1) {
    return sceIoRename(arg0, arg1);
}
