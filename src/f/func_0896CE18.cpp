#include "common.h"

extern "C" {

typedef struct T_0896CE18 T_0896CE18;

typedef struct N_0896CE18 {
    struct N_0896CE18 *unk_00;
    struct N_0896CE18 *unk_04;
    T_0896CE18 *unk_08;
} N_0896CE18;

struct T_0896CE18 {
    u8 pad_00[0x24];
    N_0896CE18 unk_24;
    u8 pad_30[0x20];
    char unk_50[0x80];
    s32 unk_D0;
};

typedef struct {
    u8 pad_00[0x10];
    char unk_10[0x80];
    s32 unk_90;
    u8 *unk_94;
} B_0896CE18;

s32 func_08822AD0(char *, char *);
void func_08822B3C(char *, char *);
u32 func_08822BC4(char *);
void func_08822D5C(char *, char *, s32);
s32 func_0888AFAC(char *);
void func_0893D718(char *, char *);
void func_0896D1F8(T_0896CE18 *, s32, s32);

extern char D_089DD078[];
extern u8 D_08A44CF8[];

struct I_0896CE18 {
    N_0896CE18 *unk_00;
    I_0896CE18(N_0896CE18 *n) : unk_00(n) {}
    T_0896CE18 *operator*() const { return unk_00->unk_08; }
    I_0896CE18 &operator++() {
        if (unk_00 != NULL) {
            unk_00 = unk_00->unk_04;
        }
        return *this;
    }
};

inline bool operator!=(const I_0896CE18 &pa, const I_0896CE18 &pb) {
    N_0896CE18 *a = pa.unk_00;
    N_0896CE18 *b = pb.unk_00;
    s32 r2 = 0;
    s32 r1 = 0;
    if (a->unk_08 == b->unk_08 && a->unk_04 == b->unk_04) {
        r1 = 1;
    }
    if (r1 != 0) {
        if (a->unk_00 == b->unk_00) {
            r2 = 1;
        }
    }
    return !(bool)r2;
}

inline s32 match_0896CE18(B_0896CE18 *arg0, T_0896CE18 *arg1) {
    char *temp = arg1->unk_50;
    s32 result;
    if (arg0->unk_90 == arg1->unk_D0) {
        func_08822AD0(arg0->unk_10, temp);
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

T_0896CE18 *func_0896CE18(T_0896CE18 *arg0, char *arg1, s32 arg2, s32 arg3) {
    B_0896CE18 s;
    T_0896CE18 *c;

    s.unk_94 = D_08A44CF8;
    if (arg1 == NULL) {
        func_08822B3C(s.unk_10, D_089DD078);
    } else {
        func_08822BC4(arg1);
        func_08822D5C(s.unk_10, arg1, 0x7F);
        s.unk_10[0x7F] = 0;
    }
    func_0893D718(s.unk_10, s.unk_10);
    s.unk_90 = func_0888AFAC(s.unk_10);
    for (I_0896CE18 it(arg0->unk_24.unk_04); it != I_0896CE18(&arg0->unk_24); ++it) {
        c = *it;
        if (match_0896CE18(&s, c)) {
            s.unk_94 = D_08A44CF8;
            return c;
        }
        if (arg2 != 0) {
            T_0896CE18 *r = func_0896CE18(c, arg1, arg2, arg3);
            if (r != NULL) {
                s.unk_94 = D_08A44CF8;
                return r;
            }
        }
    }
    if (arg3 != 0) {
        func_0896D1F8(arg0, 0, 0);
        s.unk_94 = D_08A44CF8;
        return NULL;
    }
    s.unk_94 = D_08A44CF8;
    return NULL;
}

}
