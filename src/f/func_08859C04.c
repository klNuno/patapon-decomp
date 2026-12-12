#include "common.h"

typedef struct S S;
typedef struct Unk Unk;

extern s8 D_08A872F8[];
extern S D_08A872FC;
extern char D_08A87308[];
Unk *func_08859CC0(Unk *, s16);
char *func_08859C64(char *);
s32 func_08804690(s32, s32, S *);

char *func_08859C04(void) {
    if (D_08A872F8[0] == 0) {
        func_08859C64(D_08A87308);
        func_08804690((s32)D_08A87308, (s32)func_08859CC0, &D_08A872FC);
        D_08A872F8[0] = 1;
    }
    return D_08A87308;
}
