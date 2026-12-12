#include "common.h"

typedef struct {
    u8 pad_00[0x1064];
    char *unk_1064;
    u8 pad_1068[4];
    s32 unk_106C;
    u8 pad_1070[0x3E10];
    char unk_4E80[1];
} T;

s32 func_089A05BC(char *);
s32 func_08998080(char *, s32);
s32 func_0899B0A4(char *);

s32 func_089A53F8(T *arg0) {
    return func_089A05BC(arg0->unk_4E80) != 0 ||
           func_0899B0A4((char *)func_08998080(arg0->unk_1064, arg0->unk_106C)) != 0;
}
