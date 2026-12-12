#include "common.h"

s32 func_0893D94C(void *arg0, void *arg1) {
    const char *p = (const char *)arg0;
    const char *q = (const char *)arg1;

    while (1) {
        if (*p == 0 && *q == 0) {
            return 0;
        }
        if (*p == 0 || *q == 0 || *p++ != *q++) {
            return 1;
        }
    }
}
