#include "path_0894828C.h"

typedef struct T_08959D94 T_08959D94;
typedef struct S_08959D94 S_08959D94;

typedef struct Base_089483A8 {
    u8 pad_00[0x1620];
    u8 unk_1620[0x1DC0];
    T_08959D94 *unk_33E0;
    u8 pad_33E4[0x2C];
    char unk_3410[0x1AC78 - 0x3410];
} S;

extern u8 D_08A03F8C[];
s32 func_0894A1F4(s32);
void func_089481D4(Path_0894828C *, Path_0894828C *, const void *);
s32 func_0894A1E4(char *);
T_08959D94 *func_08959D94(S_08959D94 *, char *);
void func_0894A1EC(char *);

s32 func_089483A8(S *arg0) {
    Path_0894828C temp;
    Path_0894828C temp2;
    Path_0894828C temp3;
    s32 temp4 = func_0894A1F4((s32)arg0->unk_3410);

    temp.size = 0;
    func_0894828C(&temp, (char *)temp4);
    func_089481D4(&temp2, &temp, D_08A03F8C);
    func_089481D4(&temp3, &temp, (u8 *)func_0894A1E4(arg0->unk_3410) + 0x58);
    arg0->unk_33E0 = func_08959D94((S_08959D94 *)arg0->unk_1620, temp.data);
    func_0894A1EC(arg0->unk_3410);
    return 1;
}
