#include "common.h"

typedef struct {
    f32 unk_00[2];
} V;

extern V D_089F8C18[];
extern V D_089F8C20[];
extern V D_089F8C28[];
extern V D_089F8C30[];
extern V D_089F8C38[];
extern V D_089F8C40[];
extern s32 D_089F8C50[];

void func_08814C0C(s32);
void func_08814E2C(s32, u32, s32, char *, u8 *);
void func_088159A8(s32, s32, s32, s32, void *);
void func_08815A6C(void);
void func_0881F120(void *, void *, s32);
u32 func_08859B14(u32);

void func_088658B8(s32 arg0, s32 arg1) {
    V a[6];
    V *p;
    s32 i;

    a[0] = D_089F8C18[0];
    a[1] = D_089F8C20[0];
    a[2] = D_089F8C28[0];
    a[3] = D_089F8C30[0];
    a[4] = D_089F8C38[0];
    a[5] = D_089F8C40[0];
    *(s32 *)&a[1].unk_00[1] = arg0;
    *(s32 *)&a[4].unk_00[1] = arg0;
    *(s32 *)&a[0].unk_00[0] = arg1;
    *(s32 *)&a[3].unk_00[0] = arg1;
    p = (V *)func_08859B14(0x30);
    if (p != NULL) {
        func_08814C0C(9);
        i = 0;
        do {
            func_088159A8(i, 1, 1, 8, D_089F8C50);
            i++;
        } while (i < 8);
        func_08815A6C();
        func_0881F120(p, a, 0x30);
        func_08814E2C(4, 0x80011C, 4, NULL, (u8 *)p);
    }
}
