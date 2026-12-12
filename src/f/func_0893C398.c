#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
} V_088EECE0;

typedef struct {
    f32 unk_00[4];
    u8 pad_10[8];
} S1;

typedef struct {
    u8 pad_00[8];
    char *unk_08;
    u8 pad_0C[4];
    V_088EECE0 unk_10;
} T;

void func_0892DFA0(char *, char *);
void func_0885A870(V_088EECE0 *, const f32 *);

void func_0893C398(T *arg0, s32 arg1, V_088EECE0 *arg2)
{
    V_088EECE0 temp;
    S1 temp1;
    char *temp2 = arg0->unk_08;

    if ((s32)(temp2 == NULL) != 1) {
        f32 temp3;
        f32 temp4;
        f32 temp5;
        f32 temp6;

        temp6 = arg2->unk_04;
        temp5 = arg0->unk_10.unk_04;
        temp6 = temp6 + temp5;
        temp4 = arg2->unk_00;
        temp3 = arg0->unk_10.unk_00;
        temp1.unk_00[3] = 1.0f;
        temp4 = temp4 + temp3;
        temp1.unk_00[1] = temp6;
        temp1.unk_00[2] = 0.0f;
        temp1.unk_00[0] = temp4;
        func_0885A870(&temp, temp1.unk_00);
        func_0892DFA0(temp2, (char *)&temp);
    }
}
