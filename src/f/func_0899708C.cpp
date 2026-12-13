#include "file_manager_0886095C.h"

extern "C" {
struct Unk50 {
    u8 pad_00[0x50];
    virtual void func_08();
    virtual void func_0C();
    virtual void func_10();
    virtual void func_14();
    virtual void func_18();
    virtual void func_1C();
    virtual void func_20();
    virtual void func_24();
    virtual void func_28();
    virtual void func_2C();
    virtual void func_30();
    virtual void func_34();
    virtual void func_38();
    virtual void func_3C(s32);
};
struct UnkV {
    virtual s32 *func_08(s32, s32);
    virtual void func_0C(s32, s32 *, s32);
};
UnkV *func_08827AD4(void);
struct Unk10 {
    s32 unk_00;
    UnkV *unk_04;
    s32 unk_08;
    s32 *unk_0C;

    void func_08() {
        if (*(volatile s32 *)&unk_08 != 0) {
            s32 *temp = *(s32 *volatile *)&unk_0C;
            s32 *temp_count = *(s32 *volatile *)&unk_0C;
            --*temp;
            s32 n;
            if (temp_count != NULL) {
                n = *temp_count;
            } else {
                n = 0;
            }
            if (n == 0) {
                unk_04->func_0C(unk_08, temp_count, unk_00);
                func_0C(unk_08, unk_00);
            }
        }
    }
    static void func_0C(s32, s32);

    Unk10(s32 t, s32 a)
        : unk_00(a), unk_04(func_08827AD4()), unk_08(t), unk_0C(unk_04->func_08(t, *(volatile s32 *)&unk_00)) {
        *unk_0C = 1;
    }
    Unk10(const Unk10 &arg0) {
        s32 temp_00 = *(const volatile s32 *)&arg0.unk_00;
        UnkV *temp_04 = *(UnkV *const volatile *)&arg0.unk_04;
        s32 temp_08 = *(const volatile s32 *)&arg0.unk_08;
        unk_00 = temp_00;
        unk_04 = temp_04;
        unk_08 = temp_08;
        unk_0C = arg0.unk_0C;
        if (*(volatile s32 *)&unk_08 != 0) {
            ++*unk_0C;
        }
    }
};
struct UnkObj {
    Unk50 *unk_00;
    u8 pad_04[4];
    s32 unk_08;
    u8 pad_0C[4];
    u8 unk_10;
    u8 pad_11[3];
    s32 unk_14;
    u8 pad_18[0x21C8];
    u8 unk_21E0[0x483D4];
    Unk10 *unk_4A5B4;
    s32 unk_4A5B8;
    u8 unk_4A5BC[0x1794];
    u8 unk_4BD50;
    u8 unk_4BD51;
    u8 pad_4BD52[0x1E];
    u8 unk_4BD70[0x10A60];
    u8 unk_5C7D0[1];
};
extern u8 *D_08AD1F14[];
void *func_08827A50(s32, s32);
s32 func_08858BA8(void);
void func_088648E4(char *, s32);
s32 func_08877434(s32, u32);
extern void func_0896B980(char *);
void func_08994FF0(void *);
void func_089994B8(s32, s32);
s32 func_08999504(s32, s32, s32, void *);
void func_0899ECC4(s32, s32);
void func_089C5610(void *);
void func_089C66E8(void *);
s32 scePowerSetClockFrequency350(s32, s32, s32);

inline void Unk10::func_0C(s32 arg0, s32 arg1) {
    func_089994B8(arg0, arg1);
}
inline void *operator new(unsigned int, void *p) { return p; }

inline u8 *func_00() {
    u8 *temp = D_08AD1F14[0];
    return temp != NULL ? temp : NULL;
}

void func_0899708C(UnkObj *arg0) {
    u32 temp_00;
    func_088648E4((char *)func_0886095C(), 1);
    s32 temp = 0x14D;
    scePowerSetClockFrequency350(temp, temp, 0xA6);
    arg0->unk_00->func_3C(0);
    u32 i = 0;
    do {
        s32 a = func_08877434((s32)func_00(), i);
        func_0899ECC4(a, func_08858BA8());
    } while (++i < 3);
    temp_00 = 0;
    do {
        s32 temp_08 = arg0->unk_08;
        s32 p;
        if ((p = (s32)func_08827A50(0x10D0, temp_08)) != 0) {
            s32 a = func_08877434((s32)func_00(), temp_00);
            p = func_08999504(p, arg0->unk_08, a, arg0);
        }
        Unk10 temp_10(p, temp_08);
        new (&arg0->unk_4A5B4[arg0->unk_4A5B8]) Unk10(temp_10);
        ++arg0->unk_4A5B8;
        temp_10.func_08();
    } while (++temp_00 < 3);
    func_08994FF0(arg0->unk_21E0);
    func_089C5610(arg0->unk_4A5BC);
    arg0->unk_14 = 0;
    arg0->unk_10 = 0;
    arg0->unk_4BD50 = 0;
    arg0->unk_4BD51 = 0;
    func_089C66E8(arg0->unk_4BD70);
    func_089C66E8(arg0->unk_5C7D0);
    func_0896B980((char *)func_00() + 0x14A8);
}
}
