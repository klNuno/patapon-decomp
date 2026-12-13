#include "path_0894828C.h"

typedef struct S_08959CB0 S_08959CB0;

typedef struct Base_0894832C {
    u8 pad_00[0x1620];
    u8 unk_1620[0x1DF0];
    char unk_3410[0x1AC80 - 0x3410];
} Obj;

extern char D_08A03F8C[];
void func_089481D4(Path_0894828C *, Path_0894828C *, char *);
s32 func_0894A1E4(char *);
void func_0894A1EC(char *);
s32 func_0894A1F4(s32);
s32 func_08959CB0(S_08959CB0 *, s32);

s32 func_0894832C(Obj *arg0)
{
    Path_0894828C a;
    Path_0894828C b;
    Path_0894828C c;
    char *p;

    p = (char *)func_0894A1F4((s32)arg0->unk_3410);
    a.size = 0;
    func_0894828C(&a, p);
    func_089481D4(&b, &a, D_08A03F8C);
    func_089481D4(&c, &a, (char *)func_0894A1E4(arg0->unk_3410) + 0x58);
    func_08959CB0((S_08959CB0 *)((u32)arg0 + 0x1620U), (s32)a.data);
    func_0894A1EC(arg0->unk_3410);
    return 1;
}
