#include "common.h"

typedef struct {
    u8 pad_00[0x10];
} E_08875304;

typedef struct {
    s32 unk_00;
    void *unk_04;
    u8 pad_08[0x8];
    u8 unk_10[0x1450];
    E_08875304 unk_1460[3];
    s32 unk_1490;
    s32 unk_1494;
    s32 unk_1498;
    s32 unk_149C;
    s32 unk_14A0;
    s32 unk_14A4;
    u8 unk_14A8[0xFB8];
    u8 unk_2460[0x1C];
    s32 unk_247C;
    u8 unk_2480[0x20];
    u8 unk_24A0;
    u8 unk_24A1;
    u8 unk_24A2;
    u8 pad_24A3;
    s32 unk_24A4;
} T_08875304;

typedef struct {
    u8 pad_00[0x10];
} H_08875304;

extern u8 D_08A45140[];
extern u8 D_08A45134[];

s32 func_08858BCC(void);
void func_0885B788(void *, s32);
void func_0880406C(void *, void *, void *, s32, s32);
void func_088755E8(void);
void func_0887552C(H_08875304 *, s32);
void func_0896B838(void *);
void func_089A89F8(void *, s32);
void func_088774A8(void *);
void *func_08827A50(s32, s32);
void *func_0899EA7C(void *);
void func_088754C8(H_08875304 *, void *, s32);
void func_08875484(H_08875304 *, E_08875304 *);

T_08875304 *func_08875304(T_08875304 *arg0, s32 arg1) {
    H_08875304 tmp;
    u32 i;
    u32 j;
    void *p;

    arg0->unk_04 = D_08A45140;
    arg0->unk_00 = arg1;
    arg0->unk_04 = D_08A45134;
    func_0885B788(arg0->unk_10, func_08858BCC());
    func_0880406C(arg0->unk_1460, func_088755E8, func_0887552C, 0x10, 3);
    arg0->unk_1490 = 0;
    arg0->unk_1494 = 0;
    arg0->unk_1498 = 0;
    arg0->unk_149C = 0;
    arg0->unk_14A0 = 0;
    arg0->unk_14A4 = 0;
    func_0896B838(arg0->unk_14A8);
    func_089A89F8(arg0->unk_2460, arg1);
    arg0->unk_247C = 0xE;
    func_088774A8(arg0->unk_2480);
    arg0->unk_24A0 = 0;
    arg0->unk_24A1 = 0;
    arg0->unk_24A2 = 0;
    arg0->unk_24A4 = 0;
    i = 0;
    j = 0;
    do {
        p = func_08827A50(0x2F8, arg1);
        if (p != NULL) {
            p = func_0899EA7C(p);
        }
        func_088754C8(&tmp, p, arg1);
        {
            u32 o = (u32)arg0;
            o += j;
            func_08875484(&tmp, (E_08875304 *)(o + 0x1460));
        }
        func_0887552C(&tmp, -1);
        i++;
        j += 16;
    } while (i < 3);
    return arg0;
}
