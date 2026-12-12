#include "common.h"

extern "C" {

typedef struct N {
    struct N *unk_00;
} N;

struct I {
    N *unk_00;
};

void func_0886B108(I *, void *);
void func_0886B110(I *, void *);
void func_0886B33C(void *, s32, s32);
s32 func_0886B36C(I *);
typedef void (*F)(void *);
F func_0886B374(I, I, F);
s32 func_0886B3F0(I, I);
void func_0886B3E8(void *);
I *func_0886B42C(I *, I *);
s32 func_0886B43C(I *, I *);

struct L {
    N *unk_00;
    s32 unk_04;
    void *unk_08;
    s32 unk_0C;

    I begin() { I r; r.unk_00 = unk_00; return r; }
    I end() { I r; r.unk_00 = (N *)this; return r; }
};

inline void erase(I *r, L *l, I first, I last) {
    I x;
    I y;
    s32 a;

    if (func_0886B43C(&first, &last)) {
        func_0886B42C(r, &last);
        return;
    }
    func_0886B110(&x, l);
    func_0886B108(&y, l);
    l->unk_0C -= func_0886B3F0(x, y);
    func_0886B374(first, last, func_0886B3E8);
    a = func_0886B36C(&first);
    func_0886B33C(l->unk_08, a, func_0886B36C(&last));
    func_0886B42C(r, &last);
}

void func_0886B260(L *arg0) {
    I r;

    erase(&r, arg0, arg0->begin(), arg0->end());
}

}
