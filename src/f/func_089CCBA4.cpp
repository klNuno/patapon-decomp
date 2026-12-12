#include "common.h"

extern "C" {
struct Unk28;
struct Unk110 {
    u8 pad_00[0x28];
    s32 unk_28;
};

struct UnkNode {
    UnkNode *unk_00;
    UnkNode *unk_04;
    u8 pad_08[4];
    Unk28 *unk_0C;
};

void *func_08827A50(s32, s32);
void *func_089457D8(void *);
void *func_08945E64(void *);
s32 func_089CC4F8(s32, void *, s32);
s32 func_089CCB94(s32);
void func_089CD004(Unk28 *);
Unk28 *func_089CD0FC(Unk28 *);
void func_089CDEF4(s32, s32);
extern u8 D_08A48E6C[];

struct UnkV {
    virtual s32 *func_08(s32, s32);
    virtual void func_0C(s32, s32 *, s32);
};
UnkV *func_08827AD4(void);
inline void *operator new(unsigned int, void *p) { return p; }

struct Unk10 {
    s32 unk_00;
    UnkV *unk_04;
    s32 unk_08;
    s32 *unk_0C;

    void func_0C(s32 a)
    {
        unk_04 = func_08827AD4();
        unk_08 = a;
        s32 *p = unk_04->func_08(a, *(volatile s32 *)&unk_00);
        *p = 1;
        unk_0C = p;
    }
    Unk10() {}
    Unk10(const Unk10 &arg0)
    {
        s32 a = *(const volatile s32 *)&arg0.unk_00;
        UnkV *b = *(UnkV *const volatile *)&arg0.unk_04;
        s32 c = *(const volatile s32 *)&arg0.unk_08;
        unk_00 = a;
        unk_04 = b;
        unk_08 = c;
        unk_0C = arg0.unk_0C;
        if (*(volatile s32 *)&unk_08 != 0) ++*unk_0C;
    }
    s32 func_00(s32 *p)
    {
        if (p != NULL) return *p;
        return 0;
    }
    void func_04()
    {
        if (unk_08 != 0) {
            s32 *p = *(s32 *volatile *)&unk_0C;
            s32 *q = *(s32 *volatile *)&unk_0C;
            --*p;
            if (func_00(q) == 0) {
                unk_04->func_0C(unk_08, q, unk_00);
                func_089CDEF4(unk_08, unk_00);
            }
        }
    }
};

struct Unk28 {
    UnkNode *unk_00;
    UnkNode *unk_04;
    u8 pad_08[0x18];
    s32 unk_20;
    u8 *unk_24;

    s32 func_04(UnkNode *p)
    {
        if (unk_00 != (UnkNode *)this) {
            p->unk_00 = unk_00;
            (*(UnkNode *volatile *)&unk_00)->unk_04 = p;
            unk_00 = p;
            return 1;
        } else {
            unk_00 = p;
            unk_04 = p;
            p->unk_00 = (UnkNode *)this;
            return 1;
        }
    }
    void func_08(UnkNode *p)
    {
        if ((UnkNode *)this != p) {
            s32 ok = func_04(p);
            p->unk_04 = (UnkNode *)this;
            if (ok) {
                p->unk_0C = this;
                ++unk_20;
            }
        }
    }
};

struct UnkE4 {
    void *unk_00;
    u8 unk_04[8];
    u8 unk_0C[0xC];
    u8 unk_18[0x24];
    Unk10 *unk_3C;
    s32 unk_40;
    Unk28 unk_44;
    Unk28 unk_6C;
    Unk110 *unk_94;
    s32 unk_98;
    s32 unk_9C;
    u8 unk_A0;
    u8 pad_A1[3];
    u8 unk_A4[0x34];
    void *unk_D8;
    s32 unk_DC;
    void *unk_E0;
};

UnkE4 *func_089CCBA4(UnkE4 *arg0, Unk110 *arg1, void *arg2, void *arg3) {
    s32 n;
    u32 i;
    s32 p;

    arg0->unk_00 = arg2;
    func_089457D8(arg0->unk_04);
    func_08945E64(arg0->unk_0C);
    arg0->unk_3C = (Unk10 *)(((u32)arg0->unk_18 & 1) + (u32)arg0 + 0x18);
    Unk28 *list = &arg0->unk_44;
    arg0->unk_40 = 0;
    list->unk_24 = D_08A48E6C;
    func_089CD0FC(list);
    list->unk_04 = (UnkNode *)list;
    list->unk_00 = (UnkNode *)list;
    func_089CD004(list);
    list = &arg0->unk_6C;
    list->unk_24 = D_08A48E6C;
    func_089CD0FC(list);
    list->unk_04 = (UnkNode *)list;
    list->unk_00 = (UnkNode *)list;
    func_089CD004(list);
    arg0->unk_94 = arg1;
    arg0->unk_98 = 0;
    arg0->unk_9C = -1;
    arg0->unk_A0 = 0;
    arg0->unk_D8 = (void *)(((u32)arg0->unk_A4 & 3) + (u32)arg0 + 0xA4);
    arg0->unk_DC = 0;
    arg0->unk_E0 = arg3;
    n = arg0->unk_94->unk_28;
    i = 0;
    do {
        Unk10 temp;
        p = (s32)func_08827A50(0xF0, n);
        if (p != 0) {
            p = func_089CC4F8(p, arg0->unk_94, (s32)arg2);
            temp.unk_00 = n;
        } else {
            temp.unk_00 = n;
        }
        temp.func_0C(p);
        new (&arg0->unk_3C[arg0->unk_40]) Unk10(temp);
        ++arg0->unk_40;
        arg0->unk_44.func_08((UnkNode *)func_089CCB94(temp.unk_08));
        temp.func_04();
    } while (++i < 2U);
    return arg0;
}
}
