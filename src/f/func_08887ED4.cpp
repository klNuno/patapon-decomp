#include "common.h"

extern "C" {

typedef struct { f32 unk_00; f32 unk_04; } T0;
typedef struct T2 T2;
typedef struct {
    u8 pad_00[0x28];
    T0 *unk_28;
    u8 pad_2C[0x18];
    void (*unk_44)(void);
    T2 *unk_48;
    u8 pad_4C[8];
    s32 unk_54;
    s32 unk_58;
} T3;

class Unk00 {
public:
    virtual void unk_08();
    virtual void unk_0C(s32, s32 *, s32);
};

void func_08889A2C(s32, s32);

struct Unk01 {
    s32 unk_00;
    Unk00 *unk_04;
    s32 unk_08;
    s32 *unk_0C;

    s32 unk_10() { return unk_0C != NULL ? *unk_0C : 0; }

    void unk_14() {
        s32 &p = unk_08;
        if (p != 0) {
            s32 *&c = unk_0C;
            *unk_0C -= 1;
            if (unk_10() == 0) {
                unk_04->unk_0C(p, c, unk_00);
                func_08889A2C(p, unk_00);
            }
        }
    }
};

struct Unk02 {
    Unk02 *unk_00;
    void *unk_04;
    u8 pad_08[4];
};

class Unk03 {
public:
    u8 pad_00[8];
    virtual Unk02 *unk_08();
    virtual u32 unk_0C();
};

struct Unk04 {
    Unk02 *unk_00;
    Unk02 *unk_04;
    u8 *unk_08;
    u8 unk_0C[0x64];
    void *unk_70;
    void *unk_74;
    void *unk_78;
    void *unk_7C;
    s32 unk_80;
};

struct Unk05 {
    u8 pad_00[0x20];
    T0 unk_20;
    s32 unk_28;
    u8 unk_2C[1];
};

struct Unk06 {
    u8 pad_00[0xAC];
    s32 unk_AC;
    u8 pad_B0[8];
    T0 unk_B8;
    T0 unk_C0;
    u8 unk_C8[1];
};

struct Unk07 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
};

class Unk08 {
public:
    u8 pad_00[0x24];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual T0 *unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
    virtual void unk_30();
    virtual void unk_34();
    virtual void unk_38();
    virtual void unk_3C();
    virtual void unk_40();
    virtual void unk_44();
    virtual void unk_48();
    virtual void unk_4C();
    virtual void unk_50();
    virtual void unk_54();
    virtual void unk_58();
    virtual void unk_5C();
    virtual void unk_60();
    virtual void unk_64(T0 *);
};

struct T2 {
    u8 pad_00[0x10];
    T3 *unk_10;
    u8 pad_14[0x10];
    u8 *unk_24;
    u8 unk_28[0xC0];
    u8 *unk_E8;
    u8 pad_EC[4];
    u8 unk_F0[4];
    u8 *unk_F4;
    u8 unk_F8[0x524];
    u8 *unk_61C;
    u8 unk_620[0x18];
    s32 unk_638;
    s32 unk_63C;
    T2 *unk_640;
    s32 unk_644;
    u8 pad_648[0xC];
    u8 *unk_654;
    Unk06 *unk_658;
    Unk05 *unk_65C;
    char *unk_660;
    u8 pad_664[0xC];
    u8 unk_670[0x80];
    s32 unk_6F0;
    T2 *unk_6F4;
    Unk07 unk_6F8;
    u8 unk_704;
    u8 pad_705[3];
    s32 unk_708;
    s32 unk_70C;
    T2 *unk_710;
    Unk07 unk_714;
    u8 unk_720;
    u8 pad_721[3];
    s32 unk_724;
    s32 unk_728;
    u8 unk_72C[0x1F8];
    Unk04 unk_924;
    u8 unk_9A8[0x44];
    u8 *unk_9EC;
    s32 unk_9F0;
    s32 unk_9F4;
    u8 unk_9F8;
    u8 unk_9F9;
};

extern s32 func_0888A8D8(char *);
extern void func_0888A8E0(char *, char *);
extern s32 func_0888A92C(char *);
extern T2 *func_088D1A98(T2 *, s32, s32, void *, s32, s32);
extern void func_088B4EA8(void *, T0 *, Unk01 *);
extern void *func_088B4948(void *, void *);
extern void *func_0893523C(void *);
extern char *func_0893C33C(char *, s32);
extern void *func_088B5AE4(void *);
void *func_088F5864(void *);
extern void func_088F5990(void *, void *);
void func_088A03B4(void *);
extern void func_08882F6C(T3 *, u8);
extern void func_088830C8(T3 *, T0 *, T0 *);
extern void func_08887ECC(void);

extern u8 D_08A44B14[];
extern u8 D_08A4535C[];
extern u8 D_08A45400[];
extern u8 D_08A4541C[];
extern u8 D_08A45444[];
extern u8 D_08A45450[];
extern u8 D_08A45484[];
extern f32 D_089FA228[];
extern f32 D_089FA230[];
extern f32 D_089FA234[];
extern f32 D_089FA238[];
extern f32 D_089FA240[];

T2 *func_08887ED4(T2 *arg0, s32 arg1, Unk06 *arg2, Unk05 *arg3, s32 arg4, char *arg5)
{
    Unk01 a;
    Unk07 bStorage;
    volatile Unk07 &b = bStorage;
    Unk07 cStorage;
    volatile Unk07 &c = cStorage;
    T0 d;
    T0 e;
    T0 f;
    T0 g;
    T3 *h;
    Unk06 *j;
    Unk04 *p;
    Unk02 *q;
    Unk02 *r;
    u32 i;
    s32 t;
    f32 x;
    f32 y;
    f32 z;

    t = func_0888A8D8(arg5);
    func_088D1A98(arg0, arg1, 2, arg3->unk_2C, t, arg4);
    func_0888A8E0((char *)&a, arg5);
    y = arg3->unk_20.unk_04;
    x = arg3->unk_20.unk_00;
    d.unk_00 = x;
    d.unk_04 = y;
    func_088B4EA8(arg0->unk_28, &d, &a);
    a.unk_14();

    func_088B4948(arg0->unk_F0, arg0->unk_670);
    func_0893523C(arg0->unk_F8);
    func_0893C33C((char *)arg0->unk_620, func_0888A92C(arg5));
    arg0->unk_24 = D_08A45400;
    arg0->unk_E8 = D_08A4541C;
    arg0->unk_F4 = D_08A45444;
    arg0->unk_61C = D_08A45450;
    arg0->unk_654 = D_08A4535C;
    arg0->unk_638 = 0;
    arg0->unk_63C = 0;
    arg0->unk_640 = NULL;
    arg0->unk_644 = 0;
    arg0->unk_658 = arg2;
    arg0->unk_65C = arg3;
    arg0->unk_660 = arg5;
    func_088B5AE4(arg0->unk_670);

    arg0->unk_6F0 = arg3->unk_28;
    const Unk07 *ptr = &bStorage;
    const Unk07 *&ref = ptr;
    b.unk_00 = D_089FA228[1];
    b.unk_04 = D_089FA230[0];
    b.unk_08 = D_089FA234[0];
    arg0->unk_6F4 = arg0;
    arg0->unk_6F8 = *ref;
    arg0->unk_704 = 0;
    arg0->unk_708 = 0;
    arg0->unk_70C = 0;
    ptr = &cStorage;
    c.unk_00 = D_089FA238[0];
    c.unk_04 = D_089FA238[1];
    c.unk_08 = D_089FA240[0];
    arg0->unk_710 = arg0;
    arg0->unk_714 = *ref;
    arg0->unk_720 = 0;
    arg0->unk_724 = 0;
    arg0->unk_728 = 0;
    func_088F5864(arg0->unk_72C);

    arg0->unk_924.unk_08 = D_08A44B14;
    p = &arg0->unk_924;
    arg0->unk_924.unk_08 = D_08A45484;
    p->unk_70 = (void *)(((u32)p->unk_0C + 3) & ~3);
    q = ((Unk03 *)p)->unk_08();
    p->unk_00 = q;
    p->unk_04 = q + (((Unk03 *)p)->unk_0C() - 1);
    q->unk_04 = p;
    p->unk_04->unk_00 = (Unk02 *)p;
    for (i = 1; i < ((Unk03 *)p)->unk_0C(); i++) {
        r = q;
        q++;
        r->unk_00 = q;
        q->unk_04 = r;
    }
    p->unk_7C = p;
    p->unk_80 = 0;
    p->unk_74 = &p->unk_74;
    p->unk_78 = &p->unk_74;
    func_088A03B4(p);

    arg0->unk_9EC = (u8 *)(((u32)arg0->unk_9A8 & 3) + (u32)arg0 + 0x9A8);
    arg0->unk_9F0 = 0;
    arg0->unk_9F4 = 0;
    arg0->unk_9F8 = 1;
    arg0->unk_9F9 = 1;
    y = arg3->unk_20.unk_04;
    x = arg3->unk_20.unk_00;
    e.unk_00 = x;
    e.unk_04 = y;
    ((Unk08 *)arg0)->unk_64(&e);
    arg0->unk_640 = arg0;
    func_088F5990(arg0->unk_72C, arg2->unk_C8);
    if (arg0->unk_658->unk_AC == 1) {
        h = arg0->unk_10;
        h->unk_44 = func_08887ECC;
        h->unk_54 = 7;
        h->unk_58 = 0;
        h->unk_48 = arg0;
        func_08882F6C(arg0->unk_10, arg0->unk_658->unk_AC != 0);
        j = arg0->unk_658;
        z = 0.5f;
        y = z * *(volatile f32 *)&j->unk_C0.unk_04;
        x = z * *(volatile f32 *)&j->unk_C0.unk_00;
        g.unk_04 = y;
        g.unk_00 = x;
        y = j->unk_B8.unk_04;
        x = j->unk_B8.unk_00;
        f.unk_00 = x;
        f.unk_04 = y;
        func_088830C8(arg0->unk_10, &f, &g);
        arg0->unk_10->unk_28 = ((Unk08 *)arg0)->unk_18();
    }
    return arg0;
}

}
