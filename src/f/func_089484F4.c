#include "common.h"

void func_08949388(void *, s32);
s32 func_0894A1E4(char *);
struct Base_08948158;
s32 func_08948158(struct Base_08948158 *);

typedef struct {
    u8 pad_00[0x1500];
    s32 unk_1500;
    u8 pad_1504[0x1F0C];
    char unk_3410[0x1AC80 - 0x3410];
    s32 unk_1AC80;
} T;

void func_089484F4(T *arg0, s32 arg1) {
    func_08949388(arg0->unk_3410, arg0->unk_1500);
    if (func_0894A1E4(arg0->unk_3410) != 0) {
        func_08948158((struct Base_08948158 *)arg0);
        arg0->unk_1AC80 = 1;
    }
}
