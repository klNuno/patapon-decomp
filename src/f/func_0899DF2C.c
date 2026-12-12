#include "common.h"

s32 func_08998D18(char *);
s32 func_08947BF0(s32, char *);
s32 func_08946070(s32 *, s32);
s32 func_08998080(char *, s32);
u8 func_0899A92C(char *);
s32 func_0899A900(char *);
s32 func_0899A908(char *, s32);
s32 func_0899E184(s32, s32);
s32 func_0893D94C(void *, void *);

s32 func_0899DF2C(void *arg0, char *arg1) {
    char **state = (char **)arg0;
    s32 index;
    s32 remaining;
    u32 i;
    char *group;
    u32 j;
    s32 member;
    s32 found;
    u32 k;

    index = func_08947BF0(func_08998D18(*state), arg1);
    if (index == -1) {
        return 0;
    }
    remaining = func_08946070((s32 *)func_08998D18(*state), index);
    if (remaining <= 0) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        group = (char *)func_08998080(*state, i);
        if (func_0899A92C(group)) {
            continue;
        }
        for (j = 0; j < (u32)func_0899A900(group); j++) {
            member = func_0899A908(group, j);
            found = 0;
            for (k = 0; k < 3; k++) {
                if (func_0893D94C(arg1, (char *)func_0899E184(member, k)) == 0) {
                    found = 1;
                    break;
                }
            }
            /* Multiple matching slots on one member consume one copy. */
            if ((u8)found) {
                remaining--;
            }
        }
    }
    return remaining > 0;
}
