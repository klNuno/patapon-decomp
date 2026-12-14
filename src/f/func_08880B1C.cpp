#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x10];
} E;

typedef struct Node {
    s32 unk_00;
    struct Node *unk_04;
    void *unk_08;

    int eq2(struct Node *o) {
        int r = 0;
        if (unk_08 == o->unk_08 && unk_04 == o->unk_04) {
            r = 1;
        }
        return r;
    }
    int eq(struct Node *o) {
        int r = 0;
        if (eq2(o) && unk_00 == o->unk_00) {
            r = 1;
        }
        return r;
    }
    bool ne(struct Node *o) {
        return !(bool)eq(o);
    }
} Node;

typedef struct {
    Node *unk_00;
} It;

typedef struct {
    u8 pad_00[0x8C];
    u8 unk_8C;
} U;

typedef struct {
    u8 pad_00[0x20];
    Node unk_20;
    u8 pad_2C[0x44];
    U *unk_70;
    u8 pad_74[0xC];
    f32 unk_80;
    f32 unk_84;
    f32 unk_88;
    f32 unk_8C;
} T;

extern E D_089F9AB0[];
extern char D_08AD1D2C[];
void func_0885A4E4(char *, s32, E *);
void func_0885A58C(char *);
void func_0885A610(char *arg0, f32 fparg0, f32 fparg1, f32 fparg2);
void func_088576F8(void);
void func_088832B4(void *);

void func_08880B1C(T *arg0) {
    Node *o;
    It it;

    o = &arg0->unk_20;
    if (*(Node *volatile *)&arg0->unk_20.unk_04 == o || arg0->unk_70->unk_8C == 0) {
        return;
    }
    {
        it.unk_00 = arg0->unk_20.unk_04;
        while (it.unk_00->ne(o)) {
            func_088576F8();
            func_088832B4(it.unk_00->unk_08);
            if (it.unk_00 != NULL) {
                it.unk_00 = it.unk_00->unk_04;
            }
        }
        func_0885A4E4(D_08AD1D2C, 2, D_089F9AB0);
        func_0885A610(D_08AD1D2C, arg0->unk_80, arg0->unk_84, 0.0f);
        func_0885A610(D_08AD1D2C, arg0->unk_88, arg0->unk_84, 0.0f);
        func_0885A610(D_08AD1D2C, arg0->unk_88, arg0->unk_8C, 0.0f);
        func_0885A610(D_08AD1D2C, arg0->unk_80, arg0->unk_8C, 0.0f);
        func_0885A610(D_08AD1D2C, arg0->unk_80, arg0->unk_84, 0.0f);
        func_0885A58C(D_08AD1D2C);
    }
}

}
