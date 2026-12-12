#include "list_088E2D3C.h"
#include "list_088E272C.h"

extern "C" {

class B {
public:
    u8 pad_00[0x28];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18(s32);
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
};

typedef P_088E272C P;

struct N {
    u8 pad_00[0x28];
    B *unk_28;
    u8 pad_2C[4];
};

struct V {
    N *unk_00;
    u32 unk_04;
    u8 pad_08[4];
};

struct O {
    s32 unk_00;
    s32 unk_04;
    V unk_08;
    u8 unk_14[0x28];
    u8 unk_3C[0x28];
};

struct S {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[0x210];
    P *unk_218;
    u32 unk_21C;
    u8 unk_220[0x208];
    SP_088E2D3C *unk_428;
    u32 unk_42C;
    u8 pad_430[0xC];
    u8 *unk_43C;
    u8 pad_440[4];
    s32 unk_444;
};

void *func_08827A50(s32, s32);
struct T_0898F890;
void func_088CE1EC(s32, T_0898F890 *);
struct L;
void func_088E01CC(L *arg0);
s32 func_088E0EF8(u8 *);
s32 func_088E0F00(u8 *);
s32 func_088E2724(void);
void func_088E2E3C(void *, void *);
struct Ptr;
void func_088E2E94(Ptr *arg0, s32 arg1, s32 arg2);
s32 func_088E2F84(s32 *arg0, s32 arg1);
struct S088CE0C0;
S088CE0C0 *func_088E2F9C(S088CE0C0 *arg0);
struct S_088E305C;
struct A_088E305C;
S_088E305C *func_088E305C(S_088E305C *arg0, u32 arg1, A_088E305C **arg2);
s32 *func_088E3114(s32 *arg0, s32 arg1);
void func_088E33F0(void *);
void func_088E47E0(void *, s32);
void *func_088E4894(void *, void *, A_088F9418 *, s32, s32);
u32 func_088E5C74(void *);
void *func_088E5C98(void *, u32);

void func_088E272C(S *arg0, u8 *arg1, s32 arg2) {
    u32 i;
    u32 j;

    arg0->unk_43C = arg1;
    arg0->unk_444 = arg2;
    i = 0;
    if (func_088E5C74(arg0->unk_220) != 0) {
        do {
            s32 v = arg0->unk_00;
            O *o;
            if ((o = (O *)func_08827A50(0x64, v)) != NULL) {
                s32 x, y;
                y = func_088E0F00(arg1);
                x = func_088E0EF8(arg1);
                s32 a;
                A_088F9418 *e = (A_088F9418 *)func_088E5C98(arg0->unk_220, i);
                a = arg0->unk_00;
                o->unk_00 = a;
                func_088E3114(&o->unk_04, a);
                func_088E305C((S_088E305C *)&o->unk_08, e->unk_24, (A_088E305C **)&o->unk_04);
                func_088E2F9C((S088CE0C0 *)o->unk_14);
                func_088E2F9C((S088CE0C0 *)o->unk_3C);
                u32 k = 0;
                if (e->unk_24 != 0) {
                    do {
                        s32 p = func_088E2F84((s32 *)&o->unk_08, k);
                        void *z;
                        if ((z = func_08827A50(0x3E0, a)) != NULL) {
                            z = func_088E4894(z, arg0->unk_220, e, x, y);
                        }
                        func_088E2E94((Ptr *)(p + 0x20), (s32)z, a);
                        func_088E2E3C(o->unk_3C, (void *)p);
                    } while (++k < e->unk_24);
                }
            }

            P holder(o, v);
            volatile P &temp_60 = holder;

            O *p = (O *)temp_60.unk_08;
            V *t = &p->unk_08;
            u32 k = 0;
            if (p->unk_08.unk_04 != 0) {
                u32 off = 0;
                do {
                    N *n = (N *)((u8 *)t->unk_00 + off);
                    n->unk_28->unk_18(arg0->unk_444);
                    ++k;
                    off += sizeof(N);
                } while (k < t->unk_04);
            }

            volatile P *out = &arg0->unk_218[arg0->unk_21C];
            if (out != NULL) {
                s32 v = temp_60.unk_00;
                A_088E272C *a = temp_60.unk_04;
                void *b = temp_60.unk_08;
                out->unk_00 = v;
                out->unk_04 = a;
                out->unk_08 = b;
                out->unk_0C = temp_60.unk_0C;
                if (out->unk_08 != NULL) {
                    ++*out->unk_0C;
                }
            }
            ++arg0->unk_21C;
            temp_60.release(func_088E47E0);
        } while (++i < func_088E5C74(arg0->unk_220));
    }
    P temp_50;
    SP_088E2D3C temp_40;
    j = 0;
    if (func_088E2724() != 0) {
        P **p = &arg0->unk_218;
        do {
            temp_50 = **p;
            if (*(void **)(u32)&temp_50.unk_08 != NULL) {
                ++**(s32 *volatile *)&temp_50.unk_0C;
            }
            func_088E2D3C(&temp_40, (T_088E2D3C *)temp_50.unk_08);
            temp_40.unk_08->unk_2C();
            volatile SP_088E2D3C *out = &arg0->unk_428[arg0->unk_42C];
            if (out != NULL) {
                out->unk_00 = temp_40.unk_00;
                out->unk_04 = temp_40.unk_04;
                out->unk_08 = temp_40.unk_08;
                out->unk_0C = temp_40.unk_0C;
                if (out->unk_08 != NULL) {
                    ++*out->unk_0C;
                }
            }
            ++arg0->unk_42C;
            func_088CE1EC(arg0->unk_04, (T_0898F890 *)temp_40.unk_08);
            temp_40.release();
            temp_50.release(func_088E47E0);
            ++j;
        } while (j < (u32)func_088E2724());
    }
    func_088E01CC((L *)(arg0->unk_43C + 0x13090));
    func_088E33F0(arg0);
}

}
