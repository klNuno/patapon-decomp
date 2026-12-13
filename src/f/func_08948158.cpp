#include "path_0894828C.h"

extern "C" {

struct Model_089598BC;
void func_089481D4(Path_0894828C *, Path_0894828C *, const void *);
s32 func_0894A1E4(char *);
void func_0894A1EC(char *);
s32 func_0894A1F4(s32);
s32 func_089598BC(Model_089598BC *, s32);
extern char D_08A03F8C[];

struct Base_08948158 {
    u8 pad_00[0x1620];
    u8 unk_1620[0x1DF0];
    char unk_3410[0x1AC80 - 0x3410];
};

s32 func_08948158(Base_08948158 *arg0) {
    Path_0894828C temp;
    Path_0894828C temp2;
    Path_0894828C temp3;
    s32 result = func_0894A1F4((s32)arg0->unk_3410);
    temp.size = 0;
    func_0894828C(&temp, (char *)result);
    func_089481D4(&temp2, &temp, D_08A03F8C);
    func_089481D4(&temp3, &temp, (void *)(func_0894A1E4(arg0->unk_3410) + 0x58));
    {
        Model_089598BC *temp4 = (Model_089598BC *)((u32)arg0 + 0x1620);
        func_089598BC(temp4, (s32)temp.data);
    }
    func_0894A1EC(arg0->unk_3410);
    return 1;
}
}
